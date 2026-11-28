/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180070D0C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180073CB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase> *v4; // rcx
  unsigned int v5; // r8d
  int IsEqualGUID; // eax
  const _GUID *v8; // rcx
  _QWORD *v9; // r10
  __int64 v10; // r11
  const _GUID *v11; // rcx
  _DWORD *v12; // r9

  if ( riid->Data1 == -449464043
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e535b915_429c_4e9f_b0e9_94819002d685.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>;
    if ( riid->Data1 == -979741589
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase> *)v4;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_727f9e97_76ee_497b_a942_b6371328485c);
      v5 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v8, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5)
        || InlineIsEqualGUID(v11, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || *v12 == 3
        && v12[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v12[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v12[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        *v9 = v10;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v5;
  }
}
