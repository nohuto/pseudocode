/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800778B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077490 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180077490.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > **ppv,
        bool *a4)
{
  unsigned int Data1; // r10d
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r11
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  _DWORD *v12; // r9
  int v13; // r10d
  __int64 v14; // r11

  Data1 = riid->Data1;
  if ( riid->Data1 == 2088386165
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)((char *)this + 8),
        Data1 == -428157847)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)((char *)this + 8),
        Data1 == 1296834148)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(riid, &GUID_46d9e705_09a9_4418_8493_92f9f7ded1c0)
         || InlineIsEqualGUID(v6, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
         || InlineIsEqualGUID(v9, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
  {
    *v7 = v8;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v10, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84) )
  {
    *v11 = v14;
    return 0LL;
  }
  else if ( v13 == -1390158341
         && v12[1] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data2
         && v12[2] == *(_DWORD *)GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4
         && v12[3] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4[4] )
  {
    *v11 = v14 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
