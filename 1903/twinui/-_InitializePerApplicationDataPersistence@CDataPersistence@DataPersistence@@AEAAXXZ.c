/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180053568
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180041DF8 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800533E0 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006CFFC (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180431000 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x180431160 (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z.c)
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(
        DataPersistence::CDataPersistence *this)
{
  unsigned int v2; // ecx
  CAutoHandle<HKEY__ *> *p_shkeyVolatileAppData; // rdi
  DWORD v4; // r14d
  DWORD i; // edx
  bool v6; // bl
  LONG v7; // eax
  bool v8; // sf
  HKEY obj; // rcx
  unsigned int dwDisposition; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int cchAppRelativeApplicationId; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int dwFlags; // [rsp+64h] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int pdwData; // [rsp+6Ch] [rbp-9Ch] BYREF
  CAutoHandle<HKEY__ *> shkSessionKey; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+98h] [rbp-70h] BYREF
  wchar_t szAppPackageFamilyName[65]; // [rsp+A0h] [rbp-68h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+130h] [rbp+28h] BYREF
  WCHAR szValueName[516]; // [rsp+1C0h] [rbp+B8h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszPackageFullName);
  if ( CreateShellSessionKey(v2, (HKEY__ **)&spszPackageFullName) >= 0 )
  {
    p_shkeyVolatileAppData = &this->_shkeyVolatileAppData;
    if ( !RegCreateKeyExW(
            (HKEY)spszPackageFullName._pszStringData,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            &this->_shkeyVolatileAppData._obj,
            &cchAppPackageFamilyName)
      && cchAppPackageFamilyName == 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)szAppPackageFamilyName,
        &this->_appDataLock.SRWLock_);
      memset_0(&szValueName[4], 0, 0x400uLL);
      v4 = 0;
      for ( i = 0; ; i = v4 )
      {
        obj = p_shkeyVolatileAppData->_obj;
        dwDisposition = 512;
        if ( RegEnumValueW(obj, i, &szValueName[4], &dwDisposition, 0LL, &cchAppRelativeApplicationId, 0LL, 0LL) )
          break;
        if ( cchAppRelativeApplicationId == 4 )
        {
          packageFamilyNameLength = 65;
          dwFlags = 66;
          v6 = 0;
          v7 = ParseApplicationUserModelId(
                 &szValueName[4],
                 &packageFamilyNameLength,
                 &szAppPackageFamilyName[4],
                 &dwFlags,
                 &szRelativeApplicationId[4]);
          v8 = v7 < 0;
          if ( v7 > 0 )
            v8 = 1;
          if ( !v8 )
          {
            spszPackageFullName._cchStringData = 0LL;
            spszPackageFullName._cchStringDataCapacity = 0LL;
            v18 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
            spszPackageFullName._cchStringDataCapacity = -1LL;
            v18 = -1LL;
            if ( CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                   &szAppPackageFamilyName[4],
                   (wchar_t **)&spszPackageFullName._cchStringData) >= 0 )
              v6 = CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                     (const wchar_t *)spszPackageFullName._cchStringData,
                     &szRelativeApplicationId[4]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
            if ( v6 && SHRegGetDWORD(p_shkeyVolatileAppData->_obj, 0LL, &szValueName[4], &pdwData) >= 0 )
            {
              LODWORD(shkSessionKey._obj) = pdwData;
              lock.sync_ = (_RTL_SRWLOCK *)&szValueName[4];
              CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                &this->_htAppData,
                (const wchar_t *const *)&lock,
                (const PERSISTED_APPLICATION_DATA_FLAGS *)&shkSessionKey);
            }
          }
        }
        ++v4;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)szAppPackageFamilyName);
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((CAutoHandle<HKEY__ *> *)&spszPackageFullName);
}
