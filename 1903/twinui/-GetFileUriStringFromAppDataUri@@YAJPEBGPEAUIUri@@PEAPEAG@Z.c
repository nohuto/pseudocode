/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1804398AC
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804397A0 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180430AB8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall GetFileUriStringFromAppDataUri(
        const wchar_t *pszPackageFullName,
        IUri *pAppDataUri,
        wchar_t **pbstrFileUri)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  Microsoft::WRL::ComPtr<IUri> spFileUri; // [rsp+30h] [rbp-20h] BYREF
  CAutoHandle<void *> shProcessToken; // [rsp+38h] [rbp-18h] BYREF
  CCoTaskMemPtr<PACKAGE_INFO> sprgPackageInfo; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cPackages; // [rsp+78h] [rbp+28h] BYREF

  sprgPackageInfo._obj = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     pszPackageFullName,
                                     0x30u,
                                     &cPackages,
                                     &sprgPackageInfo._obj);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shProcessToken);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &shProcessToken._obj)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      spFileUri.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileUri);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         pAppDataUri,
                                         sprgPackageInfo._obj,
                                         cPackages,
                                         AppDataUriCallbackViaStateAPIset,
                                         shProcessToken._obj,
                                         &spFileUri);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = spFileUri.ptr_->GetAbsoluteUri(spFileUri.ptr_, pbstrFileUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileUri);
    }
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcessToken);
  }
  CoTaskMemFree(sprgPackageInfo._obj);
  return (unsigned int)PackageInfoFromPackageFullName;
}
