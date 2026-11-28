/*
 * XREFs of ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ @ 0x18004ACB4
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x18004C68D (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$3 @ 0x18004E632 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$3.c)
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$0 @ 0x18013A2F5 (_CTimeZoneLogicSingleton--_InsertTimeZone_--_1_--dtor$0.c)
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$1 @ 0x18013A301 (_CTimeZoneLogicSingleton--_InsertTimeZone_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
