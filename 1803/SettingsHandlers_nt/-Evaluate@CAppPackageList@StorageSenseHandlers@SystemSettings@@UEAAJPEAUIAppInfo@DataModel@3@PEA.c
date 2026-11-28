/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180245A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18009299C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4690 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E8978 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800EB1A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801CBDBC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024803C (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        unsigned __int8 *a3)
{
  int v5; // eax
  const WCHAR *StringRawBuffer; // rax
  LONG v8; // [rsp+38h] [rbp-69h] BYREF
  __int64 v9; // [rsp+40h] [rbp-61h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-59h] BYREF
  HSTRING string; // [rsp+50h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-49h] BYREF
  int v13; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+78h] [rbp-29h] BYREF
  __int64 v15; // [rsp+80h] [rbp-21h]
  __int64 v16; // [rsp+88h] [rbp-19h]
  __int64 v17; // [rsp+90h] [rbp-11h]
  __int128 v18; // [rsp+98h] [rbp-9h] BYREF
  int v19; // [rsp+A8h] [rbp+7h]
  __int128 v20; // [rsp+ACh] [rbp+Bh]
  int v21; // [rsp+BCh] [rbp+1Bh]
  __int128 v22; // [rsp+C0h] [rbp+1Fh]
  int v23; // [rsp+D0h] [rbp+2Fh]

  v17 = -2LL;
  *a3 = 0;
  v5 = *((_DWORD *)this + 10);
  if ( (v5 & 2) != 0 )
  {
    *a3 = 1;
    v5 = *((_DWORD *)this + 10);
  }
  if ( (v5 & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) != 2 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                    (__int64)a2 + 32,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v10) >= 0 )
        {
          v18 = PKEY_AppUserModel_HostEnvironment;
          v19 = 14;
          v20 = PKEY_AppUserModel_InstalledBy;
          v21 = 18;
          v22 = PKEY_AppUserModel_ParentID;
          v23 = 19;
          v9 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0, (__int64)&v18, 3u) >= 0 )
          {
            v8 = 0;
            v12 = PKEY_AppUserModel_HostEnvironment;
            v13 = 14;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v12, &v8) >= 0
              && (unsigned int)(v8 - 1) <= 1 )
            {
              v8 = 0;
              v12 = PKEY_AppUserModel_InstalledBy;
              v13 = 18;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v12, &v8) < 0 || !v8 )
              {
                v14 = 0LL;
                v15 = 0LL;
                v16 = 0LL;
                v12 = PKEY_AppUserModel_ParentID;
                v13 = 19;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
                v15 = -1LL;
                v16 = -1LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v9, &v12, &v14) < 0
                  || !v14
                  || !*v14 )
                {
                  *a3 = 1;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
              }
            }
          }
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
