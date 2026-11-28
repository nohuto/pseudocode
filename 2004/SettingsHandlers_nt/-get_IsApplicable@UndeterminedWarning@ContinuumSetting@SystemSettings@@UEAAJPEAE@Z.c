/*
 * XREFs of ?get_IsApplicable@UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x180189900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  *a2 = 0;
  v2 = *a2;
  if ( !dword_180396948 )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
