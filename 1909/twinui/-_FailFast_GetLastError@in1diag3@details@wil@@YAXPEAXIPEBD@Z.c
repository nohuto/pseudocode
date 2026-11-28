/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112784
 * Callers:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18008D0CC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18012F314 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180235860 (-StopCapture@StringFeedbackEngineInternal@@UEAAXXZ.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236CE8 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___::_lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___ @ 0x18023E470 (wil--details--lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___--_lambda_call__lambda_7fc4.c)
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024269C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 *     ?_init_once@?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@AEAAXXZ @ 0x180244968 (-_init_once@-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6A.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180111C64 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 3);
}
