/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeController@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800713E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073BC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180073BC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> *v4; // rcx
  int IsEqualGUID; // eax
  const _GUID *v6; // rcx
  _QWORD *v7; // r10
  __int64 v8; // r11
  unsigned int v9; // r8d
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  _DWORD *v12; // r9

  if ( riid->Data1 == 1339717642
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>;
    if ( riid->Data1 == 947119857
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> *)v4;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0);
      v9 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v6, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
        || InlineIsEqualGUID(v10, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
        || (v8 += 8LL, *v12 == -1796592748)
        && v12[1] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && v12[2] == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && v12[3] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
        || InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v7 = v8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v9;
  }
}
