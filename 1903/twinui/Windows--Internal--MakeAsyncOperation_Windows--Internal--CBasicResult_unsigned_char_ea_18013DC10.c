/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013DC10
 * Callers:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180146294 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 * Callees:
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1800A3C94 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013C6D4 (Windows--Internal--COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows--Inte.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_10a782b2d9ced4a53722e68e6f0f260f___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel lambda,
        CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_10a782b2d9ced4a53722e68e6f0f260f> *a4)
{
  CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_10a782b2d9ced4a53722e68e6f0f260f> *v7; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *pCallback; // rax

  v7 = (CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_10a782b2d9ced4a53722e68e6f0f260f> *)operator new(0x50uLL, &std::nothrow);
  pCallback = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___(
      v7,
      (__int64)a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           ppOperation,
           handler,
           (wchar_t *)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           PartialTrust,
           pCallback);
}
