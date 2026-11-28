/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002B7CC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CB30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002CB30.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@U?$ChainInterfaces@UIInternalImmersiveLayout@@UIImmersiveLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveLayoutSyncRegistration@@UIImmersiveShellComponent@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028CCB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@U-$C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -940630728
    || a2[1] != *(_DWORD *)&GUID_c7ef1d38_accd_4329_b224_e6197faadd28.Data2
    || a2[2] != *(_DWORD *)GUID_c7ef1d38_accd_4329_b224_e6197faadd28.Data4
    || a2[3] != *(_DWORD *)&GUID_c7ef1d38_accd_4329_b224_e6197faadd28.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -428157847
      || a2[1] != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      || a2[2] != *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      || a2[3] != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      a1 += 8LL;
      if ( (*a2 != 25812637
         || a2[1] != *(_DWORD *)&GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data2
         || a2[2] != *(_DWORD *)GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data4
         || a2[3] != *(_DWORD *)&GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data4[4])
        && (*a2 != -1811144131
         || a2[1] != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
         || a2[2] != *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
         || a2[3] != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]) )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
