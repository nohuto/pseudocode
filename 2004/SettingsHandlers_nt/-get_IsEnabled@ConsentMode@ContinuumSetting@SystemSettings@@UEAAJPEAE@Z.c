/*
 * XREFs of ?get_IsEnabled@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x180188870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        unsigned __int8 *a2)
{
  bool v2; // cl
  unsigned __int8 v3; // al

  *a2 = 0;
  v2 = (unsigned int)(dword_180396948 - 2) <= 1;
  *a2 = v2;
  v3 = v2;
  if ( dword_18039694C != 3 )
    v3 = 0;
  *a2 = v3;
  return 0LL;
}
