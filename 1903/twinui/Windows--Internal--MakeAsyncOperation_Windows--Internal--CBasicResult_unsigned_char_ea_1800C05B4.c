/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C05B4
 * Callers:
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036F658 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU-$IAsync.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C04D4 (Windows--Internal--COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___(
        Windows::Internal::ComTaskPoolHandler *handler,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation,
        TrustLevel lambda,
        ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_b9a4c4137425b977a53e6216e3fb1690> *a4)
{
  ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_b9a4c4137425b977a53e6216e3fb1690> *v7; // rcx
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *v8; // rax

  v7 = (ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_b9a4c4137425b977a53e6216e3fb1690> *)operator new(0x38uLL, &std::nothrow);
  v8 = 0LL;
  if ( v7 )
    Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___(
      v7,
      (__int64)a4);
  return Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           handler,
           ppOperation,
           BaseTrust,
           v8);
}
