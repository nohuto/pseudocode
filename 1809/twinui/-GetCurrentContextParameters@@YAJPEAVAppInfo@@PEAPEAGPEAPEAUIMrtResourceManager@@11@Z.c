/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803657C8
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180365428 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180365D08 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18001E6A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802953E8 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180415DB4 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180438A88 (TileUtils--s_InitializeMRTResourceManager.c)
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
  int CachedDefaultUILanguage; // edi
  HANDLE v12; // rsi
  unsigned __int16 **v13; // r8
  LONG PackageId; // eax
  unsigned int v15; // edx
  void *v16; // rcx
  BYTE *v17; // rbx
  LONG v18; // eax
  LONG PackagePath; // eax
  __int64 v20; // r8
  int v21; // eax
  LONG v22; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v24; // rsi
  struct IPropertyStore *v25; // rbx
  LPVOID v26; // rdi
  unsigned __int16 *v27; // rax
  struct IMrtResourceManager *v28; // rax
  BYTE *buffer; // [rsp+30h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 *v32; // [rsp+40h] [rbp-51h] BYREF
  __int64 v33; // [rsp+48h] [rbp-49h]
  __int64 v34; // [rsp+50h] [rbp-41h]
  unsigned __int16 *v35; // [rsp+58h] [rbp-39h] BYREF
  __int64 v36; // [rsp+60h] [rbp-31h]
  __int64 v37; // [rsp+68h] [rbp-29h]
  PWSTR path; // [rsp+70h] [rbp-21h] BYREF
  __int64 v39; // [rsp+78h] [rbp-19h]
  __int64 v40; // [rsp+80h] [rbp-11h]
  struct IPropertyStore *v41; // [rsp+88h] [rbp-9h] BYREF
  __int16 v42; // [rsp+90h] [rbp-1h] BYREF
  void *v43; // [rsp+98h] [rbp+7h]
  struct IPropertyStore *pathLength; // [rsp+100h] [rbp+6Fh] BYREF
  LPVOID ppv; // [rsp+108h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  path = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v36 = -1LL;
  v37 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &v35);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hObject);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(a1[3], (LPDWORD)&dwProcessId);
    v12 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    hObject = v12;
    if ( v12 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v12, &v32, v13);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v12, (UINT32 *)&dwProcessId, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_39;
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v16, 1, v15, (void **)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v17 = buffer;
            v18 = GetPackageId(v12, (UINT32 *)&dwProcessId, buffer);
            CachedDefaultUILanguage = v18;
            if ( v18 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v18 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)pathLength,
                          v20);
                  v9 = path;
                  CachedDefaultUILanguage = v21;
                  if ( v21 >= 0 )
                  {
                    v22 = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, path);
                    CachedDefaultUILanguage = v22;
                    if ( v22 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v22 | 0x80070000;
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
            v24 = v32;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v41, pathLength);
              v25 = v41;
              v43 = v9;
              v42 = 31;
              CachedDefaultUILanguage = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v41->lpVtbl->SetValue)(
                                          v41,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v42);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v43 = v24;
                v42 = 31;
                CachedDefaultUILanguage = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int16 *))v25->lpVtbl->SetValue)(
                                            v25,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v42);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v26 = ppv;
                  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&buffer, v25);
                  CachedDefaultUILanguage = TileUtils::s_InitializeMRTResourceManager(v26, &buffer);
                  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&buffer);
                }
              }
              CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v41);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pathLength);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v27 = v35;
              v35 = 0LL;
              v37 = 0LL;
              v36 = 0LL;
              *a2 = v27;
              v28 = (struct IMrtResourceManager *)ppv;
              ppv = 0LL;
              *a3 = v28;
              if ( a4 )
              {
                v32 = 0LL;
                v34 = 0LL;
                v33 = 0LL;
                *a4 = v24;
              }
              if ( v8 )
              {
                path = 0LL;
                v40 = 0LL;
                v39 = 0LL;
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)CachedDefaultUILanguage;
}
