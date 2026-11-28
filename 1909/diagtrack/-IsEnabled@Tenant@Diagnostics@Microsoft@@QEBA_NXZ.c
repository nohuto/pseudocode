/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8
 * Callers:
 *     _lambda_0c4113d048aa1166bfd851ce3f9f47dd_::operator() @ 0x180026C6C (_lambda_0c4113d048aa1166bfd851ce3f9f47dd_--operator().c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_c280756e83a82d41e4ec0d3a8569ad65_::operator() @ 0x1800BD534 (_lambda_c280756e83a82d41e4ec0d3a8569ad65_--operator().c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EA4D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DFCB0 (-NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DFF80 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180233760 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C64 (--0-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180041DF8 (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  Microsoft::Diagnostics::Tenant *v1; // rbx
  struct _Mtx_internal_imp_t *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  std::lock_guard<std::recursive_mutex>::lock_guard<std::recursive_mutex>(
    &v3,
    (Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  LOBYTE(v1) = *((_BYTE *)v1 + 88);
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v3);
  return (char)v1;
}
