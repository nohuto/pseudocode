/*
 * XREFs of _lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator() @ 0x1803CC6B0
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1803CB4A0 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x1803CB984 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV-$CRefCountedObject@VCCallerInformation@.c)
 */

__int64 __fastcall lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  struct CPickerParameters *v4; // rdx
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(struct CPickerParameters **)a1;
  v8 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
    &v9,
    v4,
    v2,
    &v8);
  v5 = v9;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
    v6 = 0;
    *a2 = v5;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v6;
}
