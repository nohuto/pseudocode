/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002C370
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C0E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C0E0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800944D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1800944D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // r10
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  int IsEqualGUID; // eax
  const GUID *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r10
  unsigned int v16; // r11d
  _DWORD *v17; // r9
  __int64 result; // rax

  if ( InlineIsEqualGUID(a2, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
    || InlineIsEqualGUID(v2, &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533)
    || InlineIsEqualGUID(v5, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
    || InlineIsEqualGUID(v6, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84)
    || InlineIsEqualGUID(v7, &GUID_6a5e657d_223a_4875_838b_c311ed73523b)
    || InlineIsEqualGUID(v8, &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07)
    || InlineIsEqualGUID(v9, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f)
    || InlineIsEqualGUID(v10, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e) )
  {
    *v4 = v3;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v11, &GUID_b7755914_4278_46b6_afe2_5e137a99ae65);
    v16 = -2147467262;
    if ( IsEqualGUID || InlineIsEqualGUID(v13, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb) )
    {
      result = 0LL;
      *v15 = v14;
      if ( !v16 )
        return 0LL;
    }
    else
    {
      if ( *v17 == -2030348378
        && v17[1] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
        && v17[2] == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
        && v17[3] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
      {
        *v15 = v14 + 8;
        result = 0LL;
      }
      else
      {
        result = v16;
      }
      if ( (_DWORD)result == v16 )
        return v16;
    }
  }
  return result;
}
