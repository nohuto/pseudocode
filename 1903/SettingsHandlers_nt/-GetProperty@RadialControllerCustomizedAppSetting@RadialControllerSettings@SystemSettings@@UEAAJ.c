/*
 * XREFs of ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E830 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AF700 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DA7B0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BEBC8 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSet.c)
 *     ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z @ 0x1801BF3A0 (--$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801C0CE8 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801C0FB8 (-CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEB.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  _QWORD *v20; // rsi
  int v21; // eax
  struct IInspectable *v22; // rax
  struct IInspectable **v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v27; // [rsp+60h] [rbp+30h] BYREF
  LPCWSTR v28; // [rsp+68h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x15Bu,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD680, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 28),
               a3,
               (unsigned int)v8);
    if ( String < 0 )
    {
      v10 = 353LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD638, v8) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 27),
               a3,
               (unsigned int)v12);
    if ( String < 0 )
    {
      v10 = 357LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD648, v12) )
  {
    v14 = (const WCHAR *)((char *)this + 240);
    if ( *((_QWORD *)this + 33) >= 8uLL )
      v14 = *(const WCHAR **)v14;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3, (unsigned int)v13);
    if ( String < 0 )
    {
      v10 = 361LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAE68, v13) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 29),
               a3,
               (unsigned int)v15);
    if ( String < 0 )
    {
      v10 = 365LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDA08, v15) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 276), a3);
    if ( String < 0 )
    {
      v10 = 369LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802955E0, v16) )
  {
    if ( *((_BYTE *)this + 276) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 *((const WCHAR **)this + 29),
                 a3,
                 (unsigned int)v17);
      if ( String < 0 )
      {
        v10 = 375LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 *((const WCHAR **)this + 27),
                 a3,
                 (unsigned int)v17);
      if ( String < 0 )
      {
        v10 = 379LL;
        goto LABEL_4;
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAE80, v17) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 68), a3);
    if ( String < 0 )
    {
      v10 = 384LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
  {
    v20 = (_QWORD *)((char *)this + 280);
    if ( !*((_QWORD *)this + 35) )
    {
      v28 = (LPCWSTR)*((_QWORD *)this + 27);
      InputDial::InputDialTelemetry::SettingsAppCustomized<unsigned short *>(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
      String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                 *((char **)this + 27),
                 -1,
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 35);
      if ( String < 0 )
      {
        v10 = 392LL;
        goto LABEL_4;
      }
    }
    v27 = 0LL;
    v21 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
            v20,
            (__int64 *)&v27);
    String = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        396LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      return (unsigned int)String;
    }
    v22 = (struct IInspectable *)v27;
    v27 = 0LL;
    *a3 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDA28, v19) )
  {
    String = SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)L"SystemSettings_RadialController_Customized_AppLaunchFlowDescription",
               a3,
               v23);
    if ( String < 0 )
    {
      v10 = 401LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8F60, (const unsigned __int16 *)v23) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v27);
    v24 = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
            *((char **)this + 27),
            &v27);
    String = v24;
    if ( v24 >= 0 )
    {
      v24 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v27 + 4))(
              (char *)v27 + 32,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      String = v24;
      if ( v24 >= 0 )
      {
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v27);
        return 0LL;
      }
      v25 = 407LL;
    }
    else
    {
      v25 = 406LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v27);
    return (unsigned int)String;
  }
  return 0LL;
}
