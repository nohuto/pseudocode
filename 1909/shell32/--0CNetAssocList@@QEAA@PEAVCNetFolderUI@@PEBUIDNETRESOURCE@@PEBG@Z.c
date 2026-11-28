/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x180433EA0
 * Callers:
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18043554C (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x180434D28 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x1804353EC (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 */

CNetAssocList *__fastcall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolderUI *a2,
        const struct IDNETRESOURCE *a3,
        char *a4)
{
  CNetFolderUI *v6; // rdx
  const WCHAR *i; // rcx
  PWSTR v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 76) = *((_BYTE *)a3 + 2) & 0xF;
  *((_DWORD *)this + 20) = CNetFolderUI::IsPrintShare(a3);
  *((_DWORD *)this + 215) = CNetFolderUI::GetResourceDisplayType(v6);
  *((_WORD *)this + 170) = 0;
  if ( a4 && *(_WORD *)a4 )
  {
    StringCchCopyW((char *)this + 340, 260LL, a4);
    if ( !(unsigned int)WNetGetProviderTypeW((char *)this + 340, &v10) )
      StringCchPrintfW((unsigned __int16 *)this + 42, 128LL, L"Network\\Type\\%d", HIWORD(v10));
    for ( i = (const WCHAR *)((char *)this + 340); ; i = v8 + 1 )
    {
      v8 = StrChrW(i, 0x20u);
      if ( !v8 )
        break;
      *v8 = 95;
    }
  }
  return this;
}
