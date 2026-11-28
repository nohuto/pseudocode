/*
 * XREFs of ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ @ 0x1801136C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU?$atomic@_N@std@@@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAU?$atomic@_N@std@@@Z @ 0x180115F6C (--$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU-$atomic@_N@std@@@ThemeSettingsTelemetry@@.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::DoGenericAsyncWork(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this)
{
  unsigned __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ett
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedExchange((volatile __int32 *)this + 63, 0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  _m_prefetchw((char *)this + 248);
  v2 = *((_DWORD *)this + 62);
  do
  {
    v3 = v2;
    v4 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 62, v2, v2);
  }
  while ( v4 != v2 );
  LOBYTE(v3) = v2 != 0;
  v8 = (*((__int64 (__fastcall **)(__int64))this + 27))(v3);
  v6 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v7,
                    (struct _GUID *)this + 1,
                    v5);
  ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,std::atomic<bool> &>(
    &v8,
    &v6,
    (char *)this + 248);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
  _InterlockedExchange((volatile __int32 *)this + 63, 1);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
}
