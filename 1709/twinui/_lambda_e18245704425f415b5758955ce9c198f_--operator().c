/*
 * XREFs of _lambda_e18245704425f415b5758955ce9c198f_::operator() @ 0x180397950
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_e18245704425f415b5758955ce9c198f____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18039E970 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_e18245704425f41.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804A40C8 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e18245704425f415b5758955ce9c198f_::operator()(
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a2)
{
  IUnknown **GITSitePtr; // rax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v8; // [rsp+40h] [rbp+8h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CWRLObjectWithGITSite *)result->_wpAsyncInfo,
                 (Microsoft::WRL::FtmBase **)&v8);
  v5 = CScreenShooter::TakeWindowScreenshotBlocking(
         *GITSitePtr,
         *(const wchar_t **)&result->_fAllowDismiss,
         *(HWND__ **)&result->_value);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x304u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
    return (unsigned int)v5;
  }
}
