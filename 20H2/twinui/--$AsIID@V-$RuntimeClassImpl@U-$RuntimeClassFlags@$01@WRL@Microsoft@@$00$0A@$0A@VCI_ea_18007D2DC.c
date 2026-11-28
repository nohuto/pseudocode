/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007D2DC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D2D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18007D2D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IImmersiveMonitorNotification>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  const GUID *v7; // rcx
  __int64 v8; // r11
  __int64 v9; // r11
  int v10; // ebx
  const GUID *v11; // rcx
  __int64 v12; // r10
  const GUID *v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r10

  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return 0LL;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v4 = v6;
    goto LABEL_21;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v4 = v8;
LABEL_21:
    v10 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v7, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    v10 = 0;
    *v4 = v9 + 8;
  }
  else
  {
    v10 = -2147467262;
  }
  if ( v10 == -2147467262 )
    v10 = -2147467262;
LABEL_8:
  if ( v10 == -2147467262 )
  {
    if ( !InlineIsEqualGUID(v5, &GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6) )
    {
      if ( InlineIsEqualGUID(v11, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f) )
      {
        *v4 = v14;
      }
      else
      {
        if ( !InlineIsEqualGUID(v13, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
        {
          v10 = -2147467262;
          goto LABEL_13;
        }
        *v4 = v15 + 8;
      }
      v10 = 0;
LABEL_13:
      if ( v10 == -2147467262 )
        v10 = -2147467262;
      goto LABEL_15;
    }
    *v4 = v12;
    v10 = 0;
  }
LABEL_15:
  if ( v10 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v10;
}
