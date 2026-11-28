/*
 * XREFs of ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801E4818
 * Callers:
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18004F300 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18004F380 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??0ATManager@@QEAA@H@Z @ 0x1801E54FC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801E5544 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E57F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E67CC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 ColorFilteringSettingsChanged(void)
{
  struct Accommodation *v0; // rax
  void *v1; // r8
  _BYTE v3[360]; // [rsp+40h] [rbp-168h] BYREF

  ATManager::ATManager((ATManager *)v3, 1);
  v0 = Accommodation::Open(L"ColorFiltering");
  StartList::Start((StartList *)v3, v0, v1, 0, 0);
  ATManager::~ATManager((ATManager *)v3);
  return 0LL;
}
