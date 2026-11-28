/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011E6E4
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18011DF64 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CShellProtectedRegLock::Unlock(CShellProtectedRegLock *this)
{
  _ACL **p_pDacl; // rdi
  signed int i; // ebx
  _ACCESS_DENIED_ACE *pada; // [rsp+40h] [rbp-28h] BYREF
  _ACL_SIZE_INFORMATION asi; // [rsp+48h] [rbp-20h] BYREF

  p_pDacl = &this->_pDacl;
  if ( !GetSecurityInfo(this->_hkeySecurity, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &this->_pDacl, 0LL, &this->_psd) )
  {
    if ( *p_pDacl )
    {
      if ( GetAclInformation(*p_pDacl, &asi, 0xCu, AclSizeInformation) )
      {
        for ( i = asi.AceCount - 1; i >= 0; --i )
        {
          if ( GetAce(*p_pDacl, i, (LPVOID *)&pada) && pada->Header.AceType == 1 && pada->Mask == 2 )
          {
            if ( DeleteAce(*p_pDacl, i) )
              SetSecurityInfo(this->_hkeySecurity, SE_REGISTRY_KEY, 4u, 0LL, 0LL, *p_pDacl, 0LL);
          }
        }
      }
    }
  }
}
