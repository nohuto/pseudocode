/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800B9034
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B8DE0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x1800B9234 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800B937C (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800B940C (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18022F5D8 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x180231438 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  HDPA *v4; // r12
  signed int Error; // ebx
  DWORD i; // r15d
  struct _ACE_HEADER *v7; // rbp
  CAce *v8; // rsi
  CAce *v9; // rax
  CAce *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edi
  int v15; // ebx
  CAce *Ptr; // rbp
  unsigned int v17; // edx
  signed int appended; // eax
  LPVOID pAce; // [rsp+20h] [rbp-58h] BYREF
  __int64 pAclInformation; // [rsp+28h] [rbp-50h] BYREF
  int v22; // [rsp+30h] [rbp-48h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (v4 = this + 1,
        (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 1))
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v22 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        if ( GetAce(a2, i, &pAce) )
          break;
        Error = ResultFromKnownLastError();
LABEL_27:
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v7 = (struct _ACE_HEADER *)pAce;
      v8 = 0LL;
      Error = -2147024882;
      v9 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        *(_WORD *)v9 = 0;
        *((_WORD *)v9 + 1) = 8;
        *((_DWORD *)v9 + 1) = 0;
        *((_QWORD *)v9 + 1) = 0LL;
        *((_QWORD *)v9 + 2) = 0LL;
        *((_QWORD *)v9 + 3) = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        Error = CAce::InitFromAce(v10, v7);
        if ( Error < 0 )
          CAce::`scalar deleting destructor'(v10, 0);
        else
          v8 = v10;
      }
      if ( Error < 0 )
        goto LABEL_27;
      v11 = *((_DWORD *)v8 + 7);
      v12 = v11 & 0x20;
      if ( (v11 & 0x20) != 0 )
      {
        v13 = v11 & 1;
      }
      else
      {
        v13 = v11 & 1;
        if ( !v13 )
        {
          appended = CAceList::_AddExplicitAceToDpa(v12, this, v8);
          goto LABEL_37;
        }
      }
      if ( !(_DWORD)v12 && v13 )
      {
        if ( *v4 )
          v14 = *(_DWORD *)*v4;
        else
          v14 = 0;
        v15 = 0;
        if ( v14 <= 0 )
          goto LABEL_23;
        while ( 1 )
        {
          Ptr = (CAce *)g_pfn_DPA_GetPtr(*v4, v15);
          if ( CAce::EqualAce(Ptr, v8) )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_23;
        }
        if ( Ptr )
        {
          Error = 1;
          *((_DWORD *)Ptr + 1) |= *((_DWORD *)v8 + 1);
        }
        else
        {
LABEL_23:
          Error = -2147024882;
          if ( DPA_InsertPtr(*v4, 0x7FFFFFFF, v8) != -1 )
            Error = 0;
        }
        goto LABEL_25;
      }
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                   this + 2,
                   v8);
LABEL_37:
      Error = appended;
LABEL_25:
      if ( Error )
        CAce::`scalar deleting destructor'(v8, v17);
      goto LABEL_27;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
