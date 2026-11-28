/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FA74
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019EC6C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x18019CCB4 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x18019CDAC (--$Initialize@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Fou.c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x18019F2A0 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--_lambda_596af2a7f60cfff6b7b8bb9005e50b84_.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_(
        Windows::Foundation::IUriRuntimeClass *pMarshal1,
        Windows::Foundation::IUriRuntimeClass *pMarshal2,
        Windows::System::ILauncherOptions *lambda,
        __int64 a4)
{
  int v7; // eax

  pMarshal1->__vftable = (Windows::Foundation::IUriRuntimeClass_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::_vftable_;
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
