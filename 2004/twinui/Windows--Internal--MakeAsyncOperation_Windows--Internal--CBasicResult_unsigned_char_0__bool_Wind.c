/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_39ca6cafd1c5612460f0021df5f21b50___ @ 0x180340B40
 * Callers:
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180341034 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU-$IAsync.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18013DFD4 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_39ca6cafd1c5612460f0021df5f21b50___ @ 0x180340A1C (Windows--Internal--COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_39ca6cafd1c5612460f0021df5f21b50___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  void *v7; // rcx
  __int64 v8; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
    v8 = Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_39ca6cafd1c5612460f0021df5f21b50___(
           (__int64)v7,
           a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
           0,
           v8);
}
