/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076180
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF970.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF980 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF980.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF990 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF990.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF9A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF9A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF9B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF9B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF9C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800BF9C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  const GUID *v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r11
  int v13; // ebx
  __int64 v14; // r10
  __int64 v15; // r10
  const GUID *v16; // rcx
  __int64 v17; // r10

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v7 = v9;
    goto LABEL_25;
  }
  if ( InlineIsEqualGUID(v6, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v7 = v11;
LABEL_25:
    v13 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v10, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    v13 = 0;
    *v7 = v12 + 8;
  }
  else
  {
    v13 = -2147467262;
  }
  if ( v13 == -2147467262 )
    v13 = -2147467262;
LABEL_8:
  if ( v13 != -2147467262 )
    goto LABEL_16;
  v14 = v9 + 88;
  if ( *(_DWORD *)v8 != -607098971
    || *(_DWORD *)(v8 + 4) != *(_DWORD *)&GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data2
    || *(_DWORD *)(v8 + 8) != *(_DWORD *)GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data4
    || *(_DWORD *)(v8 + 12) != *(_DWORD *)&GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data4[4] )
  {
    v15 = v14 + 8;
    if ( *(_DWORD *)v8 == 127375515
      && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data2
      && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4
      && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4[4]
      || InlineIsEqualGUID((const GUID *)v8, &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07) )
    {
      *v7 = v15;
    }
    else
    {
      if ( !InlineIsEqualGUID(v16, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
      {
        v13 = -2147467262;
        goto LABEL_14;
      }
      *v7 = v17 + 8;
    }
    v13 = 0;
LABEL_14:
    if ( v13 == -2147467262 )
      v13 = -2147467262;
    goto LABEL_16;
  }
  *v7 = v14;
  v13 = 0;
LABEL_16:
  if ( v13 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v13;
}
