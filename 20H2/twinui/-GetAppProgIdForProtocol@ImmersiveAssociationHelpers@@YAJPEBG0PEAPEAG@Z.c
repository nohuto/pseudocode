/*
 * XREFs of ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803E7CD0
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180119760 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011FDBC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x180244B64 (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1803E7F98 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045C68 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180059304 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180321BDC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1803FC170 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
        ImmersiveAssociationHelpers *this,
        const WCHAR *a2,
        void **a3,
        unsigned __int16 **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v8; // r8
  LSTATUS v9; // eax
  HKEY v10; // rcx
  unsigned __int16 v12[4]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp-9h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-1h] BYREF
  __int64 v16; // [rsp+58h] [rbp+7h]
  __int64 v17; // [rsp+60h] [rbp+Fh]
  PCWSTR packageFamilyName; // [rsp+68h] [rbp+17h] BYREF
  __int64 v19; // [rsp+70h] [rbp+1Fh]
  __int64 v20; // [rsp+78h] [rbp+27h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp+2Fh] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+77h] BYREF

  *a3 = 0LL;
  packageFamilyName = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v19 = -1LL;
  v20 = -1LL;
  SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(
                                                 (const unsigned __int16 *)this,
                                                 (unsigned __int16 **)&packageFamilyName,
                                                 &v15);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    *(_QWORD *)v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    v13 = -1LL;
    v14 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   v12,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      SinglePackageFullNameFromPackageFamilyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                     (__int64)lpSubKey,
                                                     (__int64)L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                                               "on\\AppModel\\Repository\\Packages\\%s\\%s\\Capabilities\\URLAssociations",
                                                     *(_QWORD *)v12,
                                                     v15);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        hKey = 0LL;
        v9 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &hKey);
        SinglePackageFullNameFromPackageFamilyName = v9;
        if ( v9 > 0 )
          SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)v9 | 0x80070000;
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          SinglePackageFullNameFromPackageFamilyName = SHRegAllocData(hKey, 0LL, a2, 2u, a3);
        v10 = hKey;
        hKey = 0LL;
        if ( v10 )
          RegCloseKey(v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
