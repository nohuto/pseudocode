/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___ @ 0x1800BE208
 * Callers:
 *     ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036DFF0 (-SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@_N@Foundatio.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___(
        ClickNote::SaveScreenshotToFileAsync::__l2::<lambda_9c15d86d074bfdf74e169ccb3428256f> *lambda,
        __int64 a2)
{
  lambda->__this = (ClickNote *const)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_OWORD *)&lambda->screenshotPath = *(_OWORD *)a2;
  lambda[1].__this = *(ClickNote *const *)(a2 + 16);
  lambda->__this = (ClickNote *const)Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  LODWORD(lambda[1].screenshotPath) = 0;
  `eh vector constructor iterator'(
    &lambda[1].hwnd,
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  LODWORD(lambda[1].screenshotPath) = 0;
}
