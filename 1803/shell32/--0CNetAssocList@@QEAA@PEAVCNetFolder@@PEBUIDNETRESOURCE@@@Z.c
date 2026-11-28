/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x18031E3D4
 * Callers:
 *     ?_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180321234 (-_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180323078 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 */

CNetAssocList *__fastcall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolder *a2,
        const struct IDNETRESOURCE *a3)
{
  __int64 v4; // rdx
  const struct IDNETRESOURCE *v5; // rcx
  CNetFolder *v6; // r9
  const WCHAR *i; // rcx
  PWSTR v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *(_QWORD *)this = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 76) = *((_BYTE *)a3 + 2) & 0xF;
  *((_DWORD *)this + 20) = CNetFolder::_IsPrintShare(a3);
  *((_DWORD *)this + 215) = *(_DWORD *)(v4 + 184);
  if ( CNetFolder::_GetProvider(v6, v5, (unsigned __int16 *)this + 170, (unsigned int)v6) )
  {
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
