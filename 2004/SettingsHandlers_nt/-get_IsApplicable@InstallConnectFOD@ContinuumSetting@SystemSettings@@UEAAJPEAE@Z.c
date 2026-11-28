/*
 * XREFs of ?get_IsApplicable@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x18018A0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::get_IsApplicable(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        unsigned __int8 *a2)
{
  bool v2; // cl
  unsigned __int8 v3; // al

  *a2 = 0;
  v2 = (unsigned int)(dword_180396948 - 2) <= 1;
  *a2 = v2;
  v3 = v2;
  if ( ((dword_18039694C - 2) & 0xFFFFFFFD) != 0 )
    v3 = 0;
  *a2 = v3;
  return 0LL;
}
