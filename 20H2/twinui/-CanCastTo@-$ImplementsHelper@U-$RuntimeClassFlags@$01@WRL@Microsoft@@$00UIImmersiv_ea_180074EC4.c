/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180074EC4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F9B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d

  if ( *(_DWORD *)a2 != 1260763374
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == 2081480495
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data4[4]
      || (v3 += 8LL, *(_DWORD *)a2 == -1211751484)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
    {
      *a3 = v3;
    }
    else
    {
      if ( *(_DWORD *)a2 != 1571951244
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90);
        v8 = 0;
        if ( IsEqualGUID || InlineIsEqualGUID(v5, &GUID_00000003_0000_0000_c000_000000000046) )
          *v6 = v7;
        else
          return (unsigned int)-2147467262;
        return v8;
      }
      *a3 = v3 + 8;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}
