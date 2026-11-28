/*
 * XREFs of ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803F7608
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1800F68CC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x1800FC65C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18024F2B8 (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1803F78C0 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180142A54 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804164AC (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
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
  unsigned __int16 v11[4]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-1h] BYREF
  __int64 v15; // [rsp+58h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+Fh]
  PCWSTR packageFamilyName; // [rsp+68h] [rbp+17h] BYREF
  __int64 v18; // [rsp+70h] [rbp+1Fh]
  __int64 v19; // [rsp+78h] [rbp+27h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp+2Fh] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+77h] BYREF

  *a3 = 0LL;
  packageFamilyName = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v18 = -1LL;
  v19 = -1LL;
  SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(
                                                 (char *)this,
                                                 (char **)&packageFamilyName,
                                                 (char **)&v14);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   v11,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      SinglePackageFullNameFromPackageFamilyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                     (unsigned __int16 **)lpSubKey,
                                                     (size_t *)L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVers"
                                                                "ion\\AppModel\\Repository\\Packages\\%s\\%s\\Capabilitie"
                                                                "s\\URLAssociations",
                                                     *(_QWORD *)v11,
                                                     v14);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
        v9 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &phkResult);
        SinglePackageFullNameFromPackageFamilyName = v9;
        if ( v9 > 0 )
          SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)v9 | 0x80070000;
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          SinglePackageFullNameFromPackageFamilyName = SHRegAllocData(phkResult, 0LL, a2, 2u, a3);
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
