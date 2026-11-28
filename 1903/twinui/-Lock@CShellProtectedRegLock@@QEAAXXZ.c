/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011D2DC
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18011DF64 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

void __fastcall CShellProtectedRegLock::Lock(CShellProtectedRegLock *this)
{
  unsigned int AclBytesInUse; // ebx
  DWORD AclRevision; // r14d
  void *v4; // rcx
  DWORD LengthSid; // r15d
  DWORD nAceListLength; // esi
  __int64 v7; // rbx
  _ACE_HEADER *pDacl; // rbp
  unsigned __int8 *v9; // rbx
  int v10; // esi
  DWORD v11; // ebx
  _ACL_REVISION_INFORMATION ari; // [rsp+40h] [rbp-48h] BYREF
  _ACE_HEADER *pah; // [rsp+48h] [rbp-40h] BYREF
  _ACL_SIZE_INFORMATION asi; // [rsp+50h] [rbp-38h] BYREF

  if ( this->_pDacl
    && !EqualSid(&c_sidLocalSystem, this->_pToken->User.Sid)
    && GetAclInformation(this->_pDacl, &asi, 0xCu, AclSizeInformation) )
  {
    AclBytesInUse = asi.AclBytesInUse;
    AclRevision = 2;
    if ( GetAclInformation(this->_pDacl, &ari, 4u, AclRevisionInformation) )
      AclRevision = ari.AclRevision;
    LengthSid = GetLengthSid(this->_pToken->User.Sid);
    nAceListLength = LengthSid + 8;
    v7 = LengthSid + 8 + AclBytesInUse;
    if ( LengthSid + 8 <= 0xFFFF
      && (unsigned int)v7 <= 0xFFFF
      && (int)CTLocalAllocPolicy::Alloc(v4, 64, nAceListLength + (unsigned int)v7, (void **)&pah) >= 0 )
    {
      pDacl = pah;
      InitializeAcl((PACL)pah, v7, AclRevision);
      v9 = &pDacl->AceType + v7;
      *v9 = 1;
      *((_WORD *)v9 + 1) = LengthSid + 8;
      *((_DWORD *)v9 + 1) = 2;
      memcpy_0(v9 + 8, this->_pToken->User.Sid, LengthSid);
      if ( AddAce((PACL)pDacl, AclRevision, 0xFFFFFFFF, v9, nAceListLength) )
      {
        v10 = 0;
        v11 = 0;
        if ( !asi.AceCount )
          goto LABEL_16;
        do
        {
          if ( GetAce(this->_pDacl, v11, (LPVOID *)&pah) )
          {
            if ( !AddAce((PACL)pDacl, AclRevision, 0xFFFFFFFF, pah, pah->AceSize) )
              v10 = 1;
          }
          ++v11;
        }
        while ( v11 < asi.AceCount );
        if ( !v10 )
LABEL_16:
          SetSecurityInfo(this->_hkeySecurity, SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, (PACL)pDacl, 0LL);
      }
      LocalFree(pDacl);
    }
  }
}
