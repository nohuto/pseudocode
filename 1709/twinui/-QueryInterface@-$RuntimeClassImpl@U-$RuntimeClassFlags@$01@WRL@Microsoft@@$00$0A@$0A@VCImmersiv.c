/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F770
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F6F0 (-CreateInstance@-$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CA0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CB0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CC0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CE0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CF0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101D00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101D00.c)
 * Callees:
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001F8A4 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UICompactO.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  void **v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // eax
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v6 = (void *)v8;
    goto LABEL_15;
  }
  if ( *(_DWORD *)v7 == -428157847
    && *(_DWORD *)(v7 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v6 = (void *)(v8 + 24);
  }
  else
  {
    if ( *(_DWORD *)v7 != 1834041537
      || *(_DWORD *)(v7 + 4) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      || *(_DWORD *)(v7 + 8) != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      || *(_DWORD *)(v7 + 12) != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      v9 = -2147467262;
      goto LABEL_6;
    }
    *v6 = (void *)(v8 + 32);
  }
  v9 = 0;
LABEL_6:
  if ( v9 >= 0 )
  {
LABEL_15:
    CanCastTo = 0;
    goto LABEL_16;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::CanCastToHelper<0>(
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification> *)(v8 + 88),
                (const _GUID *)v7,
                v6,
                (bool *)v7);
  if ( CanCastTo >= 0 )
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
  return (unsigned int)CanCastTo;
}
