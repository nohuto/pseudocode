/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180081250
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800810D0 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x18003D48C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800811C0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x18008175C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x180081820 (--1CAceList@@QEAA@XZ.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800818C4 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  __int64 v4; // rcx
  HDPA *v5; // rbp
  int *v6; // rax
  int v7; // ecx
  int *v8; // rax
  int v9; // edx
  int v10; // edx
  int *v11; // rax
  int v12; // edx
  INT_PTR v13; // r14
  INT_PTR v14; // rsi
  void **Ptr; // r13
  __int64 v16; // rcx
  PSID *Ace; // rax
  CAceList *v19; // [rsp+30h] [rbp-58h] BYREF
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
        || (Instance = ResultFromKnownLastError(v4), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v19);
        if ( Instance >= 0 )
        {
          v5 = (HDPA *)v19;
          v6 = (int *)*((_QWORD *)v19 + 1);
          if ( v6 )
            v7 = *v6;
          else
            v7 = 0;
          v8 = (int *)*((_QWORD *)v3 + 1);
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          if ( v9 != v7
            || (!*(_QWORD *)v3 ? (v10 = 0) : (v10 = **(_DWORD **)v3),
                v10 || ((v11 = (int *)*((_QWORD *)v3 + 2)) == 0LL ? (v12 = 0) : (v12 = *v11), v12)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v13 = v7;
            v14 = 0LL;
            do
            {
              if ( v14 >= v13 )
                break;
              Instance = 1;
              Ptr = (void **)g_pfn_DPA_GetPtr(v5[1], v14);
              Ace = CAceList::s_FindAce(v16, (HDPA *)v3 + 1, Ptr[1], 255, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce((CAce *)Ptr, (const struct CAce *)Ace);
              ++v14;
            }
            while ( !Instance );
          }
          CAceList::~CAceList((CAceList *)v5);
          operator delete(v5, 0x20uLL);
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
