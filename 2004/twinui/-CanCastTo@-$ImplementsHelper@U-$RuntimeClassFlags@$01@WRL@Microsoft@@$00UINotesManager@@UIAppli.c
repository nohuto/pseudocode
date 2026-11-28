/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002A54C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A430 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002A430.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B1D8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Impleme_ea_1802B1D8C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::CanCastTo(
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
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  _DWORD *v11; // r9
  _QWORD *v12; // r10
  __int64 v13; // r11

  if ( *(_DWORD *)a2 == 2091019955
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -363000348
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0);
      v8 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v5, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
        || InlineIsEqualGUID(v9, &GUID_6a5e657d_223a_4875_838b_c311ed73523b)
        || (v7 += 8LL, *v11 == -1219107104)
        && v11[1] == *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data2
        && v11[2] == *(_DWORD *)GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4
        && v11[3] == *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4[4] )
      {
        *v6 = v7;
      }
      else if ( InlineIsEqualGUID(v10, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
      {
        *v12 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
