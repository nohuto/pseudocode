/*
 * XREFs of ?GetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAA_NXZ @ 0x180189340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::ContinuumSetting::PowerMode::GetValue(
        SystemSettings::ContinuumSetting::PowerMode *this)
{
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  bool result; // al
  int v5; // [rsp+50h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\MiracastReceiver",
             L"EnabledOnACOnly",
             0x10u,
             0LL,
             &v5,
             &v6);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  result = 1;
  if ( v3 >= 0 )
    result = v5 == 1;
  *((_BYTE *)this + 240) = result;
  return result;
}
