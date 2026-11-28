/*
 * XREFs of ?get_IsApplicable@DisableTextWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801BC090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DisableTextWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::DisableTextWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  *a2 = 0;
  v2 = *a2;
  if ( dword_18036B0B8 == 1 )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
