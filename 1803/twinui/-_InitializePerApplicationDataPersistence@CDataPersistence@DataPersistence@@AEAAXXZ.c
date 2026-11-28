/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1801751B4
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180175070 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18003DB40 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x180174C30 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1803CAA74 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x1803CABBC (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z.c)
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  HKEY *v3; // rdi
  DWORD v4; // r14d
  DWORD i; // edx
  bool v6; // bl
  LONG v7; // eax
  bool v8; // sf
  unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // r8
  HKEY v11; // rcx
  DWORD cchValueName; // [rsp+58h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-A8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+64h] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  PCWSTR packageFullName; // [rsp+80h] [rbp-88h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  WCHAR *v23; // [rsp+98h] [rbp-70h] BYREF
  RTL_SRWLOCK *v24; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  WCHAR applicationUserModelId[512]; // [rsp+1C8h] [rbp+C0h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( CreateShellSessionKey(v2, &hKey) >= 0 )
  {
    v3 = (HKEY *)&this[22];
    if ( !RegCreateKeyExW(
            hKey,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            (PHKEY)&this[22],
            &dwDisposition)
      && dwDisposition == 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v24, this + 25);
      memset_0(applicationUserModelId, 0, sizeof(applicationUserModelId));
      v4 = 0;
      for ( i = 0; ; i = v4 )
      {
        v11 = *v3;
        cchValueName = 512;
        if ( RegEnumValueW(v11, i, applicationUserModelId, &cchValueName, 0LL, &Type, 0LL, 0LL) )
          break;
        if ( Type == 4 )
        {
          packageFamilyNameLength = 65;
          packageRelativeApplicationIdLength = 66;
          v6 = 0;
          v7 = ParseApplicationUserModelId(
                 applicationUserModelId,
                 &packageFamilyNameLength,
                 packageFamilyName,
                 &packageRelativeApplicationIdLength,
                 packageRelativeApplicationId);
          v8 = v7 < 0;
          if ( v7 > 0 )
            v8 = 1;
          if ( !v8 )
          {
            packageFullName = 0LL;
            v21 = 0LL;
            v22 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
            v21 = -1LL;
            v22 = -1LL;
            if ( (int)CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                        packageFamilyName,
                        (const unsigned __int16 *)&packageFullName,
                        v9) >= 0 )
              v6 = CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                     packageFullName,
                     packageRelativeApplicationId,
                     v10);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
            if ( v6 && SHRegGetDWORD(*v3, 0LL, applicationUserModelId, &v17) >= 0 )
            {
              LODWORD(v18) = v17;
              v23 = applicationUserModelId;
              CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                (__int64)&this[26],
                (LPCWSTR *)&v23,
                (__int64)&v18);
            }
          }
        }
        ++v4;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
