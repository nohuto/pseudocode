/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180081414
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800811C0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180081614 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x18008175C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800817EC (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18022EB68 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802309C8 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  HDPA *v4; // r12
  int Error; // ebx
  DWORD i; // r15d
  __int64 v7; // rcx
  struct _ACE_HEADER *v8; // rbp
  CAce *v9; // rsi
  CAce *v10; // rax
  CAce *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edi
  int v16; // ebx
  CAce *Ptr; // rbp
  unsigned int v18; // edx
  int appended; // eax
  LPVOID pAce; // [rsp+20h] [rbp-58h] BYREF
  __int64 pAclInformation; // [rsp+28h] [rbp-50h] BYREF
  int v23; // [rsp+30h] [rbp-48h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (v4 = this + 1,
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 1))
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v23 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        if ( GetAce(a2, i, &pAce) )
          break;
        Error = ResultFromKnownLastError(v7);
LABEL_27:
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v8 = (struct _ACE_HEADER *)pAce;
      v9 = 0LL;
      Error = -2147024882;
      v10 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        *(_WORD *)v10 = 0;
        *((_WORD *)v10 + 1) = 8;
        *((_DWORD *)v10 + 1) = 0;
        *((_QWORD *)v10 + 1) = 0LL;
        *((_QWORD *)v10 + 2) = 0LL;
        *((_QWORD *)v10 + 3) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        Error = CAce::InitFromAce(v11, v8);
        if ( Error < 0 )
          CAce::`scalar deleting destructor'(v11, 0);
        else
          v9 = v11;
      }
      if ( Error < 0 )
        goto LABEL_27;
      v12 = *((_DWORD *)v9 + 7);
      v13 = v12 & 0x20;
      if ( (v12 & 0x20) != 0 )
      {
        v14 = v12 & 1;
      }
      else
      {
        v14 = v12 & 1;
        if ( !v14 )
        {
          appended = CAceList::_AddExplicitAceToDpa(v13, this, v9);
          goto LABEL_37;
        }
      }
      if ( !(_DWORD)v13 && v14 )
      {
        if ( *v4 )
          v15 = *(_DWORD *)*v4;
        else
          v15 = 0;
        v16 = 0;
        if ( v15 <= 0 )
          goto LABEL_23;
        while ( 1 )
        {
          Ptr = (CAce *)g_pfn_DPA_GetPtr(*v4, v16);
          if ( CAce::EqualAce(Ptr, v9) )
            break;
          if ( ++v16 >= v15 )
            goto LABEL_23;
        }
        if ( Ptr )
        {
          Error = 1;
          *((_DWORD *)Ptr + 1) |= *((_DWORD *)v9 + 1);
        }
        else
        {
LABEL_23:
          Error = -2147024882;
          if ( DPA_InsertPtr(*v4, 0x7FFFFFFF, v9) != -1 )
            Error = 0;
        }
        goto LABEL_25;
      }
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                   this + 2,
                   v9);
LABEL_37:
      Error = appended;
LABEL_25:
      if ( Error )
        CAce::`scalar deleting destructor'(v9, v18);
      goto LABEL_27;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
