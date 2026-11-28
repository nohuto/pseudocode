/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18034FCCC
 * Callers:
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800813F4 (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E090 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  __int64 v9; // r10
  unsigned int v10; // r11d
  __int64 v11; // rcx

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (_DWORD)result == -2147467262 )
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
               v5 + 40,
               v4,
               v6);
    if ( (_DWORD)result == v10 )
      result = v10;
    if ( (_DWORD)result == v10 )
    {
      v11 = v9 + 104;
      if ( *v7 == -730879896
        && v7[1] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data2
        && v7[2] == *(_DWORD *)GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4
        && v7[3] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4[4]
        || (v11 = v9 + 112, *v7 == -123287668)
        && v7[1] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data2
        && v7[2] == *(_DWORD *)GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4
        && v7[3] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4[4] )
      {
        *v8 = v11;
        return 0LL;
      }
      if ( *v7 == 1302534674
        && v7[1] == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data2
        && v7[2] == *(_DWORD *)GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4
        && v7[3] == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4[4] )
      {
        *v8 = v9 + 120;
        return 0LL;
      }
      return v10;
    }
  }
  return result;
}
