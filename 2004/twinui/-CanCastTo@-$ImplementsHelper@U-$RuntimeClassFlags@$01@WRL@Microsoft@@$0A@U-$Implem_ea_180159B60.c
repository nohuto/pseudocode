/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180159B60
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A334 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006A200 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  unsigned int v4; // r11d
  __int64 result; // rax
  __int64 v6; // rcx

  v3 = a1;
  v4 = -2147467262;
  if ( *a2 == -62389853
    && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
               a1 + 24,
               a2,
               a3);
    if ( (_DWORD)result == v4 )
      result = v4;
  }
  if ( (_DWORD)result == v4 )
  {
    v6 = v3 + 88;
    if ( *a2 == -964290082
      && a2[1] == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data2
      && a2[2] == *(_DWORD *)GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4
      && a2[3] == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4[4]
      || *a2 == -605415891
      && a2[1] == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data2
      && a2[2] == *(_DWORD *)GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4
      && a2[3] == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4[4]
      || (v6 = v3 + 96, *a2 == -1926674048)
      && a2[1] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data2
      && a2[2] == *(_DWORD *)GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4
      && a2[3] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4[4]
      || (v6 = v3 + 104, *a2 == -499699522)
      && a2[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
      && a2[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
      && a2[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
    {
      *a3 = v6;
      return 0LL;
    }
    if ( *a2 == 1639578286
      && a2[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
      && a2[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
      && a2[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
    {
      *a3 = v3 + 112;
      return 0LL;
    }
    return v4;
  }
  return result;
}
