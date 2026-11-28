/*
 * XREFs of ??0CDelegateFolderBaseNoUI@@QAE@XZ @ 0x69CBA3D6
 * Callers:
 *     _CExplorerBrowserResultsFolder_CreateInstance@12 @ 0x69AB21A0 (_CExplorerBrowserResultsFolder_CreateInstance@12.c)
 *     _CUniversalDelegateFolder_CreateInstance@12 @ 0x69B92DE0 (_CUniversalDelegateFolder_CreateInstance@12.c)
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IAE@XZ @ 0x69CBA3BE (--0-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IAE@XZ.c)
 *     ??0CObjectWithBackReferences@@QAE@XZ @ 0x69CBA419 (--0CObjectWithBackReferences@@QAE@XZ.c)
 */

CDelegateFolderBaseNoUI *__thiscall CDelegateFolderBaseNoUI::CDelegateFolderBaseNoUI(CDelegateFolderBaseNoUI *this)
{
  CDelegateFolderBaseNoUI *result; // eax

  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBaseNoUI *)((char *)this + 8));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>((IDispatch *)this + 3);
  *((_DWORD *)this + 6) = 0;
  result = this;
  *(_DWORD *)this = &CDelegateFolderBaseNoUI::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 1) = &CDelegateFolderBaseNoUI::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 2) = &CDelegateFolderBaseNoUI::`vftable'{for `CObjectWithBackReferences'};
  *((_DWORD *)this + 3) = &CDelegateFolderBaseNoUI::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
