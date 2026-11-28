/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180027B68
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800630B0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x180027924 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x180027B08 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x180027D30 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18014E6FC (--_GCAce@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  int Error; // ebx
  DWORD v5; // esi
  CAce *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  HDPA *v9; // rdx
  int appended; // eax
  unsigned int v11; // edx
  CAce *v13; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-50h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 1)
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v16 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      v5 = 0;
      do
      {
        if ( v5 >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        if ( GetAce(a2, v5, &pAce) )
        {
          v13 = 0LL;
          Error = CAce::CreateInstance((struct _ACE_HEADER *)pAce, &v13);
          if ( Error >= 0 )
          {
            v6 = v13;
            v7 = *((_DWORD *)v13 + 7) & 1;
            v8 = *((_DWORD *)v13 + 7) & 0x20;
            if ( (*((_DWORD *)v13 + 7) & 0x20) != 0 || v7 )
            {
              if ( !(_DWORD)v8 && v7 )
              {
                v9 = this + 1;
                goto LABEL_14;
              }
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           this + 2,
                           v13);
            }
            else
            {
              v9 = this;
LABEL_14:
              appended = CAceList::_AddExplicitAceToDpa(v8, v9, v13);
            }
            Error = appended;
            if ( appended )
              CAce::`scalar deleting destructor'(v6, v11);
          }
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        ++v5;
      }
      while ( Error >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
