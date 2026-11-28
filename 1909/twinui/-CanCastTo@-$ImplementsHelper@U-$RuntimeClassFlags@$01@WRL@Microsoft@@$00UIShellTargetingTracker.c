/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022F0C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800252D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800252D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int IsEqualGUID; // eax
  const GUID *v7; // rcx
  _QWORD *v8; // r10
  __int64 v9; // r11
  const GUID *v10; // rcx
  _DWORD *v11; // r9

  if ( *(_DWORD *)a2 == -449464043
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -979741589
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_727f9e97_76ee_497b_a942_b6371328485c);
      v4 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v7, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5)
        || InlineIsEqualGUID(v10, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || *v11 == 3
        && v11[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v11[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v11[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        *v8 = v9;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v4;
  }
}
