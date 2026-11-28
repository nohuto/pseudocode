/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FCA8
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E850 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x18019CCB4 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x18019CDAC (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x18019F2A0 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--_lambda_596af2a7f60cfff6b7b8bb9005e50b84_.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_(
        Windows::Foundation::IUriRuntimeClass *pMarshal1,
        Windows::Foundation::IUriRuntimeClass *pMarshal2,
        Windows::System::ILauncherOptions *lambda,
        __int64 a4)
{
  int v7; // eax

  pMarshal1->__vftable = (Windows::Foundation::IUriRuntimeClass_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMarshal1[4],
    a4);
  v7 = Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::Initialize<Windows::Foundation::IUriRuntimeClass>(
         (Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass> *)&pMarshal1[2],
         pMarshal2);
  LODWORD(pMarshal1[1].__vftable) = v7;
  if ( v7 >= 0 )
    v7 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *)&pMarshal1[3],
           lambda);
  LODWORD(pMarshal1[1].__vftable) = v7;
}
