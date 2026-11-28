/*
 * XREFs of ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180072DFC
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800282F0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180028370 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??0ATManager@@QEAA@H@Z @ 0x18022102C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802210B4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1802217E4 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18022433C (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 ColorFilteringSettingsChanged(void)
{
  struct Accommodation *v0; // rax
  int v1; // r9d
  _BYTE v3[312]; // [rsp+30h] [rbp-138h] BYREF

  ATManager::ATManager((ATManager *)v3, 1);
  v0 = Accommodation::Open(L"ColorFiltering");
  StartList::Start((StartList *)v3, v0, 0, v1);
  ATManager::~ATManager((ATManager *)v3);
  return 0LL;
}
