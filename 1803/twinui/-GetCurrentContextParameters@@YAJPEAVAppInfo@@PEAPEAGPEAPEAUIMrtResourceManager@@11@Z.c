/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180304198
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180303E20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180304694 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180095E1C (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180225160 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803CA444 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1803ED564 (TileUtils--s_InitializeMRTResourceManager.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        HWND *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *dwProcessId)
{
  PWSTR *v8; // r14
  PWSTR v9; // r15
  CDefaultUILangugageCache *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int CachedDefaultUILanguage; // edi
  HANDLE v14; // rsi
  unsigned __int16 **v15; // r8
  LONG PackageId; // eax
  unsigned int v17; // edx
  void *v18; // rcx
  BYTE *v19; // rbx
  LONG v20; // eax
  LONG PackagePath; // eax
  int v22; // eax
  LONG v23; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v25; // rsi
  struct IPropertyStore *v26; // rbx
  LPVOID v27; // rdi
  unsigned __int16 *v28; // rax
  struct IMrtResourceManager *v29; // rax
  BYTE *buffer; // [rsp+30h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 *v33; // [rsp+40h] [rbp-51h] BYREF
  __int64 v34; // [rsp+48h] [rbp-49h]
  __int64 v35; // [rsp+50h] [rbp-41h]
  unsigned __int16 *v36; // [rsp+58h] [rbp-39h] BYREF
  __int64 v37; // [rsp+60h] [rbp-31h]
  __int64 v38; // [rsp+68h] [rbp-29h]
  PWSTR path; // [rsp+70h] [rbp-21h] BYREF
  __int64 v40; // [rsp+78h] [rbp-19h]
  __int64 v41; // [rsp+80h] [rbp-11h]
  struct IPropertyStore *v42; // [rsp+88h] [rbp-9h] BYREF
  __int16 v43; // [rsp+90h] [rbp-1h] BYREF
  void *v44; // [rsp+98h] [rbp+7h]
  struct IPropertyStore *pathLength; // [rsp+100h] [rbp+6Fh] BYREF
  LPVOID ppv; // [rsp+108h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v9 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  path = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  v37 = -1LL;
  v38 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &v36, v11, v12);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hObject);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(a1[3], (LPDWORD)&dwProcessId);
    v14 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    hObject = v14;
    if ( v14 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v14, &v33, v15);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v14, (UINT32 *)&dwProcessId, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_39;
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v18, 1, v17, (void **)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v19 = buffer;
            v20 = GetPackageId(v14, (UINT32 *)&dwProcessId, buffer);
            CachedDefaultUILanguage = v20;
            if ( v20 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v20 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v19, 0, (UINT32 *)&pathLength, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)pathLength);
                  v9 = path;
                  CachedDefaultUILanguage = v22;
                  if ( v22 >= 0 )
                  {
                    v23 = GetPackagePath((const PACKAGE_ID *)v19, 0, (UINT32 *)&pathLength, path);
                    CachedDefaultUILanguage = v23;
                    if ( v23 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v23 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      &ppv);
          if ( CachedDefaultUILanguage >= 0 )
          {
            pathLength = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_InMemoryPropertyStore,
                         0LL,
                         3u,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (LPVOID *)&pathLength);
            v25 = v33;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v42, pathLength);
              v26 = v42;
              v44 = v9;
              v43 = 31;
              CachedDefaultUILanguage = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v42->lpVtbl->SetValue)(
                                          v42,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v43);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v44 = v25;
                v43 = 31;
                CachedDefaultUILanguage = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v26->lpVtbl->SetValue)(
                                            v26,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v43);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v27 = ppv;
                  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&buffer, v26);
                  CachedDefaultUILanguage = TileUtils::s_InitializeMRTResourceManager(v27, &buffer);
                  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&buffer);
                }
              }
              CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v42);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pathLength);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v28 = v36;
              v36 = 0LL;
              v38 = 0LL;
              v37 = 0LL;
              *a2 = v28;
              v29 = (struct IMrtResourceManager *)ppv;
              ppv = 0LL;
              *a3 = v29;
              if ( a4 )
              {
                v33 = 0LL;
                v35 = 0LL;
                v34 = 0LL;
                *a4 = v25;
              }
              if ( v8 )
              {
                path = 0LL;
                v41 = 0LL;
                v40 = 0LL;
                *v8 = v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_39:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  return (unsigned int)CachedDefaultUILanguage;
}
