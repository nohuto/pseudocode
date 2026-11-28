/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803860C8
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180385D28 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180386608 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802B1A40 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180430910 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180452EA8 (TileUtils--s_InitializeMRTResourceManager.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        AppInfo *pAppInfo,
        wchar_t **ppszLanguage,
        IMrtResourceManager **ppIMrtResourceManager,
        wchar_t **ppszPackageFullName,
        wchar_t **ppszPackageInstallPath)
{
  wchar_t **v8; // r14
  wchar_t *pszStringData; // r15
  CDefaultUILangugageCache *v10; // rcx
  int CachedDefaultUILanguage; // edi
  HANDLE v12; // rsi
  LONG PackageId; // eax
  unsigned int v14; // edx
  void *v15; // rcx
  unsigned __int8 *obj; // rbx
  LONG v17; // eax
  LONG PackagePath; // eax
  int v19; // eax
  LONG v20; // eax
  HRESULT Instance; // eax
  wchar_t *v22; // rsi
  IPropertyStore *pStore; // rbx
  IMrtResourceManager *ptr; // rdi
  wchar_t *v25; // rax
  IMrtResourceManager *v26; // rax
  CCoTaskMemPtr<unsigned char> spbPackageId; // [rsp+30h] [rbp-61h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+38h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+40h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLanguage; // [rsp+58h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackagePath; // [rsp+70h] [rbp-21h] BYREF
  CPropertyStoreHelper propStore; // [rsp+88h] [rbp-9h] BYREF
  __int16 v34; // [rsp+90h] [rbp-1h] BYREF
  wchar_t *v35; // [rsp+98h] [rbp+7h]
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+100h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+108h] [rbp+77h] BYREF

  *ppszLanguage = 0LL;
  *ppIMrtResourceManager = 0LL;
  if ( ppszPackageFullName )
    *ppszPackageFullName = 0LL;
  v8 = ppszPackageInstallPath;
  if ( ppszPackageInstallPath )
    *ppszPackageInstallPath = 0LL;
  memset(&spszLanguage, 0, sizeof(spszLanguage));
  pszStringData = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  memset(&spszPackagePath, 0, sizeof(spszPackagePath));
  spResourceManager.ptr_ = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  spszLanguage._cchStringData = -1LL;
  spszLanguage._cchStringDataCapacity = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &spszLanguage._pszStringData);
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shProcess);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(pAppInfo->_hWndSource, (LPDWORD)&ppszPackageInstallPath);
    v12 = OpenProcess(0x1000u, 0, (DWORD)ppszPackageInstallPath);
    if ( (unsigned __int64)shProcess._obj - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(shProcess._obj);
    shProcess._obj = v12;
    if ( v12 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
      spszPackageFullName._cchStringData = -1LL;
      spszPackageFullName._cchStringDataCapacity = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v12, &spszPackageFullName._pszStringData);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(ppszPackageInstallPath) = 0;
        PackageId = GetPackageId(v12, (UINT32 *)&ppszPackageInstallPath, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)ppszPackageInstallPath )
            goto LABEL_39;
          Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spbPackageId);
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v15, 1, v14, (void **)&spbPackageId._obj);
          if ( CachedDefaultUILanguage >= 0 )
          {
            obj = spbPackageId._obj;
            v17 = GetPackageId(v12, (UINT32 *)&ppszPackageInstallPath, spbPackageId._obj);
            CachedDefaultUILanguage = v17;
            if ( v17 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v17 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(spPropStore.ptr_) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)obj, 0, (UINT32 *)&spPropStore, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( LODWORD(spPropStore.ptr_) )
                {
                  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          &spszPackagePath,
                          LODWORD(spPropStore.ptr_));
                  pszStringData = spszPackagePath._pszStringData;
                  CachedDefaultUILanguage = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = GetPackagePath(
                            (const PACKAGE_ID *)obj,
                            0,
                            (UINT32 *)&spPropStore,
                            spszPackagePath._pszStringData);
                    CachedDefaultUILanguage = v20;
                    if ( v20 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v20 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spbPackageId);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      (LPVOID *)&spResourceManager.ptr_);
          if ( CachedDefaultUILanguage >= 0 )
          {
            spPropStore.ptr_ = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_InMemoryPropertyStore,
                         0LL,
                         3u,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (LPVOID *)&spPropStore.ptr_);
            v22 = spszPackageFullName._pszStringData;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              CPropertyStoreHelper::CPropertyStoreHelper(&propStore, spPropStore.ptr_);
              pStore = propStore._pStore;
              v35 = pszStringData;
              v34 = 31;
              CachedDefaultUILanguage = propStore._pStore->SetValue(
                                          propStore._pStore,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          (const tagPROPVARIANT *)&v34);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v35 = v22;
                v34 = 31;
                CachedDefaultUILanguage = pStore->SetValue(
                                            pStore,
                                            &PKEY_AppUserModel_PackageFullName,
                                            (const tagPROPVARIANT *)&v34);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  ptr = spResourceManager.ptr_;
                  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&spbPackageId, pStore);
                  CachedDefaultUILanguage = TileUtils::s_InitializeMRTResourceManager(
                                              ptr,
                                              (const CPropertyStoreHelper *)&spbPackageId);
                  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&spbPackageId);
                }
              }
              CPropertyStoreHelper::~CPropertyStoreHelper(&propStore);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v25 = spszLanguage._pszStringData;
              memset(&spszLanguage, 0, sizeof(spszLanguage));
              *ppszLanguage = v25;
              v26 = spResourceManager.ptr_;
              spResourceManager.ptr_ = 0LL;
              *ppIMrtResourceManager = v26;
              if ( ppszPackageFullName )
              {
                memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
                *ppszPackageFullName = v22;
              }
              if ( v8 )
              {
                memset(&spszPackagePath, 0, sizeof(spszPackagePath));
                *v8 = pszStringData;
              }
            }
          }
        }
      }
    }
  }
LABEL_39:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackagePath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  return (unsigned int)CachedDefaultUILanguage;
}
