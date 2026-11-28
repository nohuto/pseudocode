/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18019A140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18019B25C (--$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18019B2F4 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@De.c)
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18019B3A4 (--$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18019B43C (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::GetSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        HSTRING a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  HRESULT v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  HSTRING v14; // rdi
  HSTRING v15; // rbx
  HRESULT v16; // eax
  unsigned __int64 v17; // r9
  struct SystemSettings::DataModel::ISettingItem *v18; // rcx
  const WCHAR *v19; // rax
  HSTRING v20; // rdi
  HSTRING v21; // rcx
  HSTRING *v22; // rbx
  struct SystemSettings::DataModel::ISettingItem *v23; // rdx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rbx
  __int64 v26; // rdx
  HRESULT v27; // eax
  __int64 v28; // rdx
  HSTRING v29; // rsi
  HSTRING *v30; // rdi
  struct SystemSettings::DataModel::ISettingItem *v31; // rcx
  __int64 (__fastcall **v32)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v33; // rcx
  __int64 (__fastcall **v34)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v35; // rcx
  HSTRING v36; // rdi
  HSTRING v37; // rcx
  HSTRING *v38; // rbx
  struct SystemSettings::DataModel::ISettingItem *v39; // rdx
  struct SystemSettings::DataModel::ISettingItem *v40; // rax
  struct SystemSettings::DataModel::ISettingItem *v41; // rcx
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  const WCHAR *v44[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct SystemSettings::DataModel::ISettingItem *v46; // [rsp+90h] [rbp+40h] BYREF
  HSTRING v47; // [rsp+98h] [rbp+48h] BYREF

  v44[1] = (const WCHAR *)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x37Cu,
    "Database::GetSetting: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v46 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"SystemSettings_Devices_RadialController_GlobalTools", -1, 0) == 2
    || (v8 = WindowsGetStringRawBuffer(a2, 0LL),
        CompareStringOrdinal(v8, -1, L"SystemSettings_Devices_RadialController_Preview", -1, 0) == 2) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList,>(&v47);
    if ( !v47 )
    {
      v10 = 901LL;
      goto LABEL_49;
    }
    string = 0LL;
    v44[0] = *((const WCHAR **)this + 4);
    v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v44);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 904LL;
      goto LABEL_59;
    }
    v36 = string;
    v37 = v47;
    v38 = (HSTRING *)(v47 + 66);
    if ( !string || string != *v38 )
    {
      WindowsDeleteString(*v38);
      *v38 = 0LL;
      WindowsDuplicateString(v36, v38);
      v37 = v47;
    }
    v39 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v39 + 16LL))(v39);
      v37 = v47;
    }
    v11 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v37)(
            v37,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v46);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 906LL;
      goto LABEL_59;
    }
  }
  else
  {
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v9, -1, L"SystemSettings_Devices_RadialController_CustomTool", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>(&v47);
      if ( !v47 )
      {
        v10 = 911LL;
LABEL_49:
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
LABEL_61:
        v33 = v47;
        if ( !v47 )
          goto LABEL_68;
        v47 = 0LL;
        v32 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
        goto LABEL_63;
      }
      string = 0LL;
      v44[0] = *((const WCHAR **)this + 4);
      v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v44);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 914LL;
LABEL_59:
        v17 = (unsigned int)v11;
        goto LABEL_60;
      }
      v14 = string;
      v15 = v47;
      if ( string && string == *((HSTRING *)v47 + 33)
        || (WindowsDeleteString(*((HSTRING *)v47 + 33)),
            *((_QWORD *)v15 + 33) = 0LL,
            v16 = WindowsDuplicateString(v14, (HSTRING *)v15 + 33),
            v12 = v16,
            v16 >= 0) )
      {
        v12 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v16);
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        v17 = v12;
        v13 = 916LL;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)v17);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_61;
      }
      v47[68] = *(_DWORD *)(HSTRING)((int)this + 40);
      v18 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v11 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v47)(
              v47,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              &v46);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 918LL;
        goto LABEL_59;
      }
    }
    else
    {
      v19 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v19, -1, L"SystemSettings_Devices_RadialController_CustomAppToolCollection", -1, 0) != 2 )
      {
        v24 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v24, -1, L"SystemSettings_Devices_RadialController_Add_CustomAppTool", -1, 0) == 2 )
        {
          Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting,>(v44);
          v25 = v44[0];
          if ( v44[0] )
          {
            v47 = 0LL;
            v44[0] = *((const WCHAR **)this + 4);
            v27 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v47, v44);
            v12 = v27;
            if ( v27 >= 0 )
            {
              v29 = v47;
              v30 = (HSTRING *)(v25 + 108);
              if ( !v47 || v47 != *v30 )
              {
                WindowsDeleteString(*v30);
                *v30 = 0LL;
                WindowsDuplicateString(v29, (HSTRING *)v25 + 27);
              }
              v31 = v46;
              if ( v46 )
              {
                v46 = 0LL;
                (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v31 + 16LL))(v31);
              }
              v27 = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v25)(
                      v25,
                      &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                      &v46);
              v12 = v27;
              if ( v27 >= 0 )
              {
                WindowsDeleteString(v47);
                v47 = 0LL;
                v34 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
                v35 = (HSTRING)v25;
LABEL_66:
                ((void (__fastcall *)(HSTRING))v34[2])(v35);
                goto LABEL_67;
              }
              v28 = 943LL;
            }
            else
            {
              v28 = 939LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v28,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              (const char *)(unsigned int)v27);
            WindowsDeleteString(v47);
            v47 = 0LL;
            v32 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
            v33 = (HSTRING)v25;
LABEL_63:
            ((void (__fastcall *)(HSTRING))v32[2])(v33);
            goto LABEL_68;
          }
          v12 = -2147024882;
          v26 = 936LL;
        }
        else
        {
          v12 = -2147024809;
          v26 = 947LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)v12);
        goto LABEL_68;
      }
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>(&v47);
      if ( !v47 )
      {
        v10 = 924LL;
        goto LABEL_49;
      }
      string = 0LL;
      v44[0] = *((const WCHAR **)this + 4);
      v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v44);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 927LL;
        goto LABEL_59;
      }
      v20 = string;
      v21 = v47;
      v22 = (HSTRING *)(v47 + 64);
      if ( !string || string != *v22 )
      {
        WindowsDeleteString(*v22);
        *v22 = 0LL;
        WindowsDuplicateString(v20, v22);
        v21 = v47;
      }
      v23 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v23 + 16LL))(v23);
        v21 = v47;
      }
      v11 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v21)(
              v21,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              &v46);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 930LL;
        goto LABEL_59;
      }
    }
  }
  WindowsDeleteString(string);
  v35 = v47;
  string = 0LL;
  if ( v47 )
  {
    v47 = 0LL;
    v34 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
    goto LABEL_66;
  }
LABEL_67:
  v40 = v46;
  v46 = 0LL;
  *a3 = v40;
  v12 = 0;
LABEL_68:
  v41 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  return v12;
}
