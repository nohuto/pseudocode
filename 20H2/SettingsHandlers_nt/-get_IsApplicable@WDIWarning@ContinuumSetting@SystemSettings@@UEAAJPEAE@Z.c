/*
 * XREFs of ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x18018BC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::WDIWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  LSTATUS ValueW; // eax
  signed int v5; // ecx
  int v6; // eax
  int v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  v3 = 1;
  if ( dword_18039BB08 != 1 )
  {
    v8 = 0;
    v9 = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\PlayToReceiver",
               L"AutoEnabled",
               0x10u,
               0LL,
               &v8,
               &v9);
    v5 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v5 = ValueW;
    v6 = v8;
    if ( v5 < 0 )
      v6 = 0;
    if ( !v6 || dword_18039BB08 == 3 || !dword_18039BB08 )
      v3 = 0;
    *a2 = v3;
  }
  return 0LL;
}
