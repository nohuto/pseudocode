/*
 * XREFs of ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013C328 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
    *a2 = 1;
  return 0LL;
}
