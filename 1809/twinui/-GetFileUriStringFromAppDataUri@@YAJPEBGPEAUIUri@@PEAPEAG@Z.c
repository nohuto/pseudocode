/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x18041F33C
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18041F230 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180415F5C (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall GetFileUriStringFromAppDataUri(CallerIdentity *a1, struct IUri *a2, unsigned __int16 **a3)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+28h] BYREF

  pv[0] = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a1,
                                     (const unsigned __int16 *)0x30,
                                     &v11,
                                     (unsigned int *)pv);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         a2,
                                         pv[0],
                                         v11,
                                         AppDataUriCallbackViaStateAPIset,
                                         TokenHandle,
                                         &v8);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 56LL))(
                                           v8,
                                           a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)PackageInfoFromPackageFullName;
}
