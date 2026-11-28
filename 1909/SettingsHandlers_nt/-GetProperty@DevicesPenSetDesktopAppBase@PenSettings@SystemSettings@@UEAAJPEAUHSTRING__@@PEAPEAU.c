/*
 * XREFs of ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180199B20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800DB630 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18010B6F4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180153A90 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180199A3C (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x18019C63C (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::GetProperty(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v5; // r9
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  int String; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  unsigned __int16 *v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h]
  __int64 v16; // [rsp+48h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-11h] BYREF
  __int64 v18; // [rsp+58h] [rbp-9h]
  __int64 v19; // [rsp+60h] [rbp-1h]
  PCWSTR pszPath; // [rsp+68h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh]
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]
  __int64 v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  void *ppv; // [rsp+E0h] [rbp+7Fh] BYREF

  v26 = -2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    ppv = 0LL;
    SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
      *((_DWORD *)this + 68),
      &ppv,
      0LL,
      0LL);
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)ppv, L"CustomAppPath", v5, (void **)&pszPath) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v6 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &v17);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            780LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)v7);
LABEL_16:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          return v8;
        }
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v9 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v9 + 136LL))(
               v9,
               &PKEY_FileDescription,
               &v23) >= 0 )
        {
          String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                     (__int64)&v14,
                     L"%s (%s)",
                     v23,
                     v17);
          v8 = String;
          if ( String < 0 )
          {
            v12 = 791LL;
            goto LABEL_15;
          }
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                     &v17,
                     &v14);
          v8 = String;
          if ( String < 0 )
          {
            v12 = 787LL;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v12,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
              (const char *)(unsigned int)String);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            goto LABEL_16;
          }
        }
        if ( v14 )
        {
          if ( *v14 )
          {
            String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a3, v11);
            v8 = String;
            if ( String < 0 )
            {
              v12 = 796LL;
              goto LABEL_15;
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
        *((unsigned int *)this + 68),
        pszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return 0LL;
}
