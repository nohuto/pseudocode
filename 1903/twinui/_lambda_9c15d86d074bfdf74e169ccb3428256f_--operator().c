/*
 * XREFs of _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800BEC94
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800BF630 (Windows--Internal--COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f___ea_1800BF630.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9c15d86d074bfdf74e169ccb3428256f_::operator()(
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown> *v4; // rax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)result->m_asyncInfoWeak, &v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(
         v4->ptr_,
         *(const wchar_t **)&result->m_allowDismiss,
         *(HWND__ **)&result->m_result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x38Au, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
    return (unsigned int)v5;
  }
}
