/*
 * XREFs of _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800C3390
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800C3D30 (Windows--Internal--COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f___ea_1800C3D30.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003EEFC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044E4BC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9c15d86d074bfdf74e169ccb3428256f_::operator()(__int64 a1, __int64 a2)
{
  struct IUnknown **v4; // rax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk(*(_QWORD *)a1, &v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(*v4, *(const unsigned __int16 **)(a1 + 8), *(HWND *)(a1 + 16));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
