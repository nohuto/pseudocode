/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18017AE7C
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003ACA4 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800188E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification> *v4; // r10
  unsigned int v5; // r11d
  __int64 result; // rax
  void *v7; // rcx

  v4 = this;
  v5 = -2147467262;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2,
                                    -62389853)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *ppv = this;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
               &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
               riid,
               ppv,
               a4);
    if ( (_DWORD)result == v5 )
      result = v5;
  }
  if ( (_DWORD)result == v5 )
  {
    v7 = &v4->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification> >;
    if ( riid->Data1 == -964290082
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4[4]
      || riid->Data1 == -605415891
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4[4]
      || (v7 = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>,
          riid->Data1 == -1926674048)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4[4]
      || (v7 = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IAppSwitcherNotification>,
          riid->Data1 == -499699522)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
    {
      *ppv = v7;
      return 0LL;
    }
    if ( riid->Data1 == 1639578286
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
    {
      *ppv = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppSwitcherNotification>;
      return 0LL;
    }
    return v5;
  }
  return result;
}
