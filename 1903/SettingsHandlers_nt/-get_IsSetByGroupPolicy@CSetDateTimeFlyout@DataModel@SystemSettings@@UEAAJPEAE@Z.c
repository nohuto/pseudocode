/*
 * XREFs of ?get_IsSetByGroupPolicy@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C610
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013C248 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( SystemSettings::DataModel::CSetDateTimeFlyout::Initialize(this) )
    *a2 = IsOS(0x1Cu);
  return 0LL;
}
