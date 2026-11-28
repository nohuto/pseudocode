/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036DFF0
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x18036D340 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___ @ 0x1800BE208 (Windows--Internal--COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows--Inte.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18013DD50 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNote::SaveScreenshotToFileAsync(
        ClickNote *this,
        const wchar_t *screenshotPath,
        HWND__ *operation,
        Windows::Foundation::IAsyncOperation<bool> **a4)
{
  ClickNote::SaveScreenshotToFileAsync::__l2::<lambda_9c15d86d074bfdf74e169ccb3428256f> *v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v10[0] = this;
  v10[1] = screenshotPath;
  v10[2] = 0LL;
  handler.m_apartment = Any;
  handler.m_options = 128;
  handler.m_threadId = 0;
  v5 = (ClickNote::SaveScreenshotToFileAsync::__l2::<lambda_9c15d86d074bfdf74e169ccb3428256f> *)operator new(
                                                                                                  0x30uLL,
                                                                                                  &std::nothrow);
  if ( v5 )
    Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___(
      v5,
      (__int64)v10);
  v6 = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
         &handler,
         a4,
         BaseTrust,
         (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x38Fu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
  return v7;
}
