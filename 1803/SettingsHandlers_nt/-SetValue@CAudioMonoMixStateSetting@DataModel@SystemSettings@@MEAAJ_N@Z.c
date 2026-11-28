/*
 * XREFs of ?SetValue@CAudioMonoMixStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800B3260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$AudioMonoMixStateSetting@AEA_NAEAJ@AccessibilitySettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800ADCD8 (--$AudioMonoMixStateSetting@AEA_NAEAJ@AccessibilitySettingsTelemetry@@SAXAEA_NAEAJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAudioMonoMixStateSetting::SetValue(
        SystemSettings::DataModel::CAudioMonoMixStateSetting *this,
        unsigned __int8 a2)
{
  HRESULT v2; // ebx
  unsigned __int8 v4; // [rsp+58h] [rbp+10h] BYREF
  HRESULT v5; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  ppv = 0LL;
  v2 = CoCreateInstance(
         &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
         0LL,
         0x17u,
         &GUID_b61b8d33_3fb5_46e8_ad0c_4753a8d148a5,
         &ppv);
  v5 = v2;
  if ( v2 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 184LL))(ppv, v4);
    AccessibilitySettingsTelemetry::AudioMonoMixStateSetting<bool &,long &>((__int64)&v4, (__int64)&v5);
    v2 = v5;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v2;
}
