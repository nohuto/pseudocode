/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18004F8B0
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18004F668 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x18004FBB0 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?_Init@CAceList@@AEAAJXZ @ 0x18004FC40 (-_Init@CAceList@@AEAAJXZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18022A678 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18022C538 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18022D024 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  ACL *v2; // rdi
  int Error; // ebx
  DWORD v5; // r15d
  __int64 v6; // rcx
  char *v7; // r14
  ACCESS_MASK *v8; // rax
  unsigned int v9; // edx
  ACCESS_MASK *v10; // rdi
  unsigned __int8 v11; // r15
  char *v12; // rsi
  __int16 v13; // r12
  SIZE_T v14; // r14
  HLOCAL v15; // rax
  void *v16; // rbp
  __int64 v17; // rcx
  unsigned int v18; // eax
  const struct CAce *v19; // rsi
  int v20; // eax
  __int64 v21; // rcx
  int *v22; // rax
  int v23; // ebp
  int v24; // ebx
  CAce *Ptr; // rdi
  unsigned int v26; // edx
  DWORD LengthSid; // eax
  int appended; // eax
  char v30; // [rsp+40h] [rbp-78h]
  DWORD v31; // [rsp+44h] [rbp-74h]
  ACCESS_MASK v32; // [rsp+48h] [rbp-70h]
  LPVOID pAce; // [rsp+58h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+60h] [rbp-58h] BYREF
  int v36; // [rsp+68h] [rbp-50h]

  v2 = a2;
  Error = CAceList::_Init((CAceList *)this);
  if ( Error >= 0 && v2 )
  {
    pAclInformation = 0LL;
    v36 = 0;
    GetAclInformation(v2, &pAclInformation, 0xCu, AclSizeInformation);
    v5 = 0;
    v31 = 0;
    do
    {
      if ( v5 >= (unsigned int)pAclInformation )
        return (unsigned int)Error;
      if ( !GetAce(v2, v5, &pAce) )
      {
        Error = ResultFromKnownLastError(v6);
        goto LABEL_39;
      }
      v7 = (char *)pAce;
      Error = -2147024882;
      v8 = (ACCESS_MASK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v8;
      if ( v8 )
      {
        *(_WORD *)v8 = 0;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_WORD *)v8 + 1) = 8;
        v8[1] = 0;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_QWORD *)v8 + 2) = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v10 )
        goto LABEL_38;
      if ( !v7 )
      {
        Error = -2147024809;
        goto LABEL_23;
      }
      v11 = *v7;
      v12 = v7 + 8;
      if ( *v7 == 9 )
      {
        LengthSid = GetLengthSid(v7 + 8);
        Error = CAce::_Init((CAce *)v10, v7 + 8, *((_DWORD *)v7 + 1), v7[1], *v7, *((_WORD *)v7 + 1), &v12[LengthSid]);
      }
      else
      {
        Error = -2147024809;
        v13 = *((_WORD *)v7 + 1);
        v30 = v7[1];
        v32 = *((_DWORD *)v7 + 1);
        if ( v7 != (char *)-8LL )
        {
          *((_QWORD *)v10 + 1) = 0LL;
          if ( IsValidSid(v7 + 8) )
          {
            v14 = GetLengthSid(v7 + 8);
            Error = -2147024882;
            v15 = LocalAlloc(0x40u, v14);
            v16 = v15;
            if ( v15 )
            {
              if ( CopySid(v14, v15, v12) )
              {
                Error = 0;
                goto LABEL_16;
              }
              Error = ResultFromKnownLastError(v17);
              if ( Error >= 0 )
LABEL_16:
                *((_QWORD *)v10 + 1) = v16;
              else
                LocalFree(v16);
              if ( Error >= 0 )
              {
                *((_BYTE *)v10 + 1) = v30;
                v10[1] = v32;
                *(_BYTE *)v10 = v11;
                *((_WORD *)v10 + 1) = v13;
                RtlMapGenericMask(v10 + 1, (PGENERIC_MAPPING)&GenericMapping);
                v10[7] = 0x80000000;
                if ( !*(_BYTE *)v10 || (v18 = 0x80000000, *(_BYTE *)v10 == 9) )
                {
                  v10[7] = -2147483647;
                  v18 = -2147483647;
                }
                if ( (*((_BYTE *)v10 + 1) & 0x10) != 0 )
                  v10[7] = v18 | 0x20;
              }
            }
          }
        }
      }
      v5 = v31;
LABEL_23:
      v19 = (const struct CAce *)v10;
      if ( Error >= 0 )
      {
        v20 = v10[7] & 1;
        v21 = v10[7] & 0x20;
        if ( (v10[7] & 0x20) != 0 || v20 )
        {
          if ( !(_DWORD)v21 && v20 )
          {
            v22 = (int *)this[1];
            if ( v22 )
              v23 = *v22;
            else
              v23 = 0;
            v24 = 0;
            if ( v23 <= 0 )
              goto LABEL_34;
            while ( 1 )
            {
              Ptr = (CAce *)g_pfn_DPA_GetPtr(this[1], v24);
              if ( CAce::EqualAce(Ptr, v19) )
                break;
              if ( ++v24 >= v23 )
                goto LABEL_34;
            }
            if ( Ptr )
            {
              Error = 1;
              *((_DWORD *)Ptr + 1) |= *((_DWORD *)v19 + 1);
            }
            else
            {
LABEL_34:
              Error = -2147024882;
              if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v19) != -1 )
                Error = 0;
            }
            goto LABEL_36;
          }
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       this + 2,
                       v10);
        }
        else
        {
          appended = CAceList::_AddExplicitAceToDpa(v21, this, v10);
        }
        Error = appended;
LABEL_36:
        if ( Error )
          CAce::`scalar deleting destructor'(v19, v26);
        goto LABEL_38;
      }
      CAce::`scalar deleting destructor'((CAce *)v10, v9);
LABEL_38:
      v2 = a2;
LABEL_39:
      v31 = ++v5;
    }
    while ( Error >= 0 );
  }
  return (unsigned int)Error;
}
