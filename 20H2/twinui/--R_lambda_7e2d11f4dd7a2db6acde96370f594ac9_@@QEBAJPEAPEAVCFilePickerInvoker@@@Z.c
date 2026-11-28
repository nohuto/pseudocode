/*
 * XREFs of ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z @ 0x18030E400
 * Callers:
 *     ??$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18030C704 (--$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18030CA98 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Mic.c)
 */

__int64 __fastcall _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    &v6,
    *(_QWORD *)a1,
    *(_QWORD *)(a1 + 8),
    (int *)(a1 + 16));
  v4 = v6;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    *a2 = v4;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v3;
}
