/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002C8D0
 * Callers:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180029910 (-QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C230 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C230.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CBA0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002D1B0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // r10d
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  _DWORD *v11; // r9
  int v12; // r10d
  __int64 v13; // r11

  Data1 = a2->Data1;
  if ( a2->Data1 == 2088386165
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4[4]
    || (a1 += 8LL, Data1 == -428157847)
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (a1 += 8LL, Data1 == 1296834148)
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(a2, &GUID_46d9e705_09a9_4418_8493_92f9f7ded1c0)
         || InlineIsEqualGUID(v5, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
         || InlineIsEqualGUID(v8, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
  {
    *v6 = v7;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v9, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84) )
  {
    *v10 = v13;
    return 0LL;
  }
  else if ( v12 == -1390158341
         && v11[1] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data2
         && v11[2] == *(_DWORD *)GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4
         && v11[3] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4[4] )
  {
    *v10 = v13 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
