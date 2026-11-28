/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036D150
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x18036C4A0 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___ @ 0x1800C2904 (Windows--Internal--COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows--Inte.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18013EBD4 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNote::SaveScreenshotToFileAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10[0] = a1;
  v10[1] = a2;
  v10[2] = 0LL;
  v9[0] = 3;
  v9[1] = 128;
  v9[2] = 0;
  v5 = (__int64)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v5 = Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9c15d86d074bfdf74e169ccb3428256f___(
           v5,
           (__int64)v10);
  v6 = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
         (__int64)v9,
         a4,
         0,
         v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38F,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
