/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180111664
 * Callers:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18004954C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18012E574 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180236BD0 (-StopCapture@StringFeedbackEngineInternal@@UEAAXXZ.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180238058 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___::_lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___ @ 0x18023F7E0 (wil--details--lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___--_lambda_call__lambda_7fc4.c)
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024398C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 *     ?_init_once@?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@AEAAXXZ @ 0x180245BD8 (-_init_once@-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6A.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180110B44 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(callerReturnAddress, lineNumber, fileName, a4, v4, retaddr, FailFast);
}
