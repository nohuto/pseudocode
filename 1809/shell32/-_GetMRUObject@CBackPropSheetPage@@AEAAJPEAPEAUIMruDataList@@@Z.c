/*
 * XREFs of ?_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z @ 0x1804C0710
 * Callers:
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x1804C001C (-_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetMRUObject(CBackPropSheetPage *this, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_MruLongList, 0LL, 1u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 500LL,
                 1LL,
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper\\MRU",
                 0LL);
    if ( Instance < 0 )
      SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
