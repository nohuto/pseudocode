/*
 * XREFs of ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15
 * Callers:
 *     ?Create@CNetAssocList@@SGJPAVCNetFolderUI@@PBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C23EAD (-Create@CNetAssocList@@SGJPAVCNetFolderUI@@PBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CAssocListBase@@QAE@XZ @ 0x69ABF97A (--0CAssocListBase@@QAE@XZ.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1 (-GetResourceDisplayType@CNetFolderUI@@QAEIXZ.c)
 *     ?IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z @ 0x69C24E7D (-IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z.c)
 */

CNetAssocList *__thiscall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolderUI *a2,
        const struct IDNETRESOURCE *a3,
        unsigned __int16 *a4)
{
  CNetFolderUI *v5; // edx
  PWSTR i; // eax
  const struct IDNETRESOURCE *v8; // [esp+0h] [ebp-28h]
  unsigned int v9; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-24h]
  _DWORD v11[5]; // [esp+14h] [ebp-14h] BYREF

  v11[0] = this;
  CAssocListBase::CAssocListBase(this);
  v11[4] = 0;
  *(_DWORD *)this = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CNetAssocList::`vftable'{for `IAssociationList'};
  *((_BYTE *)this + 44) = *((_BYTE *)a3 + 2) & 0xF;
  *((_DWORD *)this + 12) = CNetFolderUI::IsPrintShare(v8);
  *((_DWORD *)this + 207) = CNetFolderUI::GetResourceDisplayType(v5);
  *((_WORD *)this + 154) = 0;
  if ( a4 && *a4 )
  {
    StringCchCopyW(260, (char *)this + 308, a4, v9, v10);
    if ( !WNetGetProviderTypeW((char *)this + 308, v11) )
      StringCchPrintfW((va_list)this + 308, (unsigned __int16 *)this + 26, 128, L"Network\\Type\\%d", HIWORD(v11[0]));
    for ( i = StrChrW((PCWSTR)this + 154, 0x20u); i; i = StrChrW(i + 1, 0x20u) )
      *i = 95;
  }
  return this;
}
