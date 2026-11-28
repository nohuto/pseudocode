/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037084C
 * Callers:
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180038A84 (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800188E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> *v4; // r10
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
               &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
               riid,
               ppv,
               a4);
    if ( (_DWORD)result == v5 )
      result = v5;
  }
  if ( (_DWORD)result == v5 )
  {
    v7 = &v4->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler> >;
    if ( riid->Data1 == -730879896
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4[4]
      || (v7 = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>,
          riid->Data1 == -123287668)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4[4] )
    {
      *ppv = v7;
      return 0LL;
    }
    if ( riid->Data1 == 1302534674
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4[4] )
    {
      *ppv = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommandHandler>;
      return 0LL;
    }
    return v5;
  }
  return result;
}
