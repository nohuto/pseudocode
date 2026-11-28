/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180062F20
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x18006313C (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x180027A4C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x180027C98 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180027D58 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180062E3C (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800630B0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  struct _DPA **v3; // rdi
  struct _DPA **v4; // rbp
  int *v5; // rax
  int v6; // eax
  struct _DPA *v7; // rcx
  int v8; // edx
  int v9; // edx
  struct _DPA *v10; // rcx
  int v11; // edx
  INT_PTR v12; // r14
  INT_PTR v13; // rsi
  void **Ptr; // r13
  __int64 v15; // rcx
  CAce *Ace; // rax
  CAceList *v18; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(struct _DPA ***)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v18);
        if ( Instance >= 0 )
        {
          v4 = (struct _DPA **)v18;
          v5 = (int *)*((_QWORD *)v18 + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = v3[1];
          if ( v7 )
            v8 = *(_DWORD *)v7;
          else
            v8 = 0;
          if ( v8 != v6
            || (!*v3 ? (v9 = 0) : (v9 = *(_DWORD *)*v3),
                v9 || ((v10 = v3[2]) == 0LL ? (v11 = 0) : (v11 = *(_DWORD *)v10), v11)) )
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
              Ace = CAceList::s_FindAce(v15, v3 + 1, Ptr[1], 255, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce((CAce *)Ptr, Ace);
              ++v13;
            }
            while ( !Instance );
          }
          CAceList::`scalar deleting destructor'(v4);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
      CAceList::`scalar deleting destructor'(v3);
  }
  return (unsigned int)Instance;
}
