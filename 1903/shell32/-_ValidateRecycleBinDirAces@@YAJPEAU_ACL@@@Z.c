/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800B8E70
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800B8CF0 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x18009754C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B8DE0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800B937C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x1800B9440 (--1CAceList@@QEAA@XZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B94E4 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  HDPA *v4; // rbp
  int *v5; // rax
  int v6; // ecx
  int *v7; // rax
  int v8; // edx
  int v9; // edx
  int *v10; // rax
  int v11; // edx
  INT_PTR v12; // r14
  INT_PTR v13; // rsi
  void **Ptr; // r13
  __int64 v15; // rcx
  PSID *Ace; // rax
  CAceList *v18; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(CAceList **)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v18);
        if ( Instance >= 0 )
        {
          v4 = (HDPA *)v18;
          v5 = (int *)*((_QWORD *)v18 + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = (int *)*((_QWORD *)v3 + 1);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != v6
            || (!*(_QWORD *)v3 ? (v9 = 0) : (v9 = **(_DWORD **)v3),
                v9 || ((v10 = (int *)*((_QWORD *)v3 + 2)) == 0LL ? (v11 = 0) : (v11 = *v10), v11)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v12 = v6;
            v13 = 0LL;
            do
            {
              if ( v13 >= v12 )
                break;
              Instance = 1;
              Ptr = (void **)g_pfn_DPA_GetPtr(v4[1], v13);
              Ace = CAceList::s_FindAce(v15, (HDPA *)v3 + 1, Ptr[1], 255, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce((CAce *)Ptr, (const struct CAce *)Ace);
              ++v13;
            }
            while ( !Instance );
          }
          CAceList::~CAceList((CAceList *)v4);
          operator delete(v4, 0x20uLL);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      CAceList::~CAceList(v3);
      operator delete(v3, 0x20uLL);
    }
  }
  return (unsigned int)Instance;
}
