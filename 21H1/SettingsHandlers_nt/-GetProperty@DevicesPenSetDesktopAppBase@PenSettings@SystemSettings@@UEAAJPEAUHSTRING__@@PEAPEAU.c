/*
 * XREFs of ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015D910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060678 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800A7C8C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18010CA4C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015B5EC (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801603B0 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::GetProperty(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const wchar_t *v6; // rdi
  int v7; // ebx
  __int64 v8; // r9
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  WCHAR *v12; // rsi
  __int64 *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  void *v18; // rdi
  int String; // eax
  __int64 v20; // rcx
  __int64 v22; // rcx
  LPVOID v23; // [rsp+38h] [rbp-39h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h]
  __int64 v25; // [rsp+48h] [rbp-29h]
  LPVOID v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  __int64 v28; // [rsp+60h] [rbp-11h]
  LPVOID pv[3]; // [rsp+68h] [rbp-9h] BYREF
  PCWSTR pszPath[5]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v32; // [rsp+F0h] [rbp+7Fh] BYREF

  pszPath[3] = (PCWSTR)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
    return 0LL;
  v6 = 0LL;
  v7 = *((_DWORD *)this + 68);
  SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections();
  v9 = v7 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
        v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\LongPressBelowLock";
    }
    else
    {
      v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\DoubleClickBelowLock";
    }
  }
  else
  {
    v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\SingleClickBelowLock";
  }
  pszPath[0] = 0LL;
  pszPath[1] = (PCWSTR)-1LL;
  pszPath[2] = (PCWSTR)-1LL;
  v11 = SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v6, L"CustomAppPath", v8, (void **)pszPath);
  v12 = (WCHAR *)pszPath[0];
  if ( v11 < 0 )
  {
LABEL_42:
    if ( v12 )
      CoTaskMemFree(v12);
    return 0LL;
  }
  v32 = 0LL;
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v32);
  if ( SHCreateItemFromParsingName(v12, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v13) < 0 )
  {
LABEL_40:
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(*((unsigned int *)this + 68), v12);
    v22 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    goto LABEL_42;
  }
  v26 = 0LL;
  v27 = -1LL;
  v28 = -1LL;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v32 + 40LL))(v32, 0LL, &v26);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v23 = 0LL;
    memset(pv, 0, sizeof(pv));
    v24 = -1LL;
    v25 = -1LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v32 + 136LL))(
           v32,
           &PKEY_FileDescription,
           &v23) >= 0 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)pv,
              (__int64)L"%s (%s)",
              v23,
              v26);
      v15 = v16;
      if ( v16 < 0 )
      {
        v17 = 780LL;
        goto LABEL_17;
      }
    }
    else
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (__int64)&v26,
              pv);
      v15 = v16;
      if ( v16 < 0 )
      {
        v17 = 776LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)v16);
        v18 = pv[0];
LABEL_22:
        if ( v18 )
          CoTaskMemFree(v18);
        if ( v23 )
        {
          CoTaskMemFree(v23);
          v23 = 0LL;
        }
        v24 = 0LL;
        v25 = 0LL;
        goto LABEL_27;
      }
    }
    v18 = pv[0];
    if ( pv[0] )
    {
      if ( *(_WORD *)pv[0] )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a3);
        v15 = String;
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x311,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)String);
          goto LABEL_22;
        }
      }
    }
    if ( v18 )
      CoTaskMemFree(v18);
    if ( v23 )
    {
      CoTaskMemFree(v23);
      v23 = 0LL;
    }
    v24 = 0LL;
    v25 = 0LL;
    if ( v26 )
      CoTaskMemFree(v26);
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x301,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)v14);
LABEL_27:
  if ( v26 )
  {
    CoTaskMemFree(v26);
    v26 = 0LL;
  }
  v27 = 0LL;
  v28 = 0LL;
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  return v15;
}
