/*
 * XREFs of _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803B91A8
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803B7D34 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x1803B81FC (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV-$CRefCountedObject@VCCallerInformation@.c)
 */

__int64 __fastcall lambda_2e668c7a859319ae0c3b30c41048e0af_::operator()(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = a1[1];
  v5 = *a1;
  v8 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
    &v9,
    v5,
    v4,
    &v8);
  v6 = v9;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
    *a2 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
