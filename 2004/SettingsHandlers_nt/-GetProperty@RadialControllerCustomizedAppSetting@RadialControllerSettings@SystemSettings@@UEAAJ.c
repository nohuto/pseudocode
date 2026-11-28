/*
 * XREFs of ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180195900
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A20 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180196954 (-CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x180198134 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18019A8C4 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetProperty(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  int String; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  char v16; // si
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  unsigned int v20; // esi
  const WCHAR *v21; // rax
  _QWORD *v22; // rsi
  __int64 v23; // r14
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r9
  __int64 (__fastcall ***v26)(_QWORD, GUID *, struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting **); // rcx
  int v27; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v28; // rcx
  const WCHAR *v29; // rax
  struct IInspectable **v30; // r8
  const WCHAR *v31; // rax
  int v32; // eax
  unsigned int v33; // esi
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v34; // rbx
  __int64 v35; // rdx
  char *v36; // r14
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v38; // [rsp+90h] [rbp+50h] BYREF
  __int64 v39; // [rsp+98h] [rbp+58h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x15Bu,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FriendlyName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a3);
    if ( String < 0 )
    {
      v9 = 353LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"AppId", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[27], a3);
    if ( String < 0 )
    {
      v9 = 357LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"ToolSummary", -1, 0) == 2 )
  {
    v13 = (const WCHAR *)(this + 30);
    if ( (unsigned __int64)this[33] >= 8 )
      v13 = *(const WCHAR **)v13;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    if ( String < 0 )
    {
      v9 = 361LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"ImagePath", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3);
    if ( String < 0 )
    {
      v9 = 365LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"IsDesktopApp", -1, 0) == 2 )
  {
    v16 = *((_BYTE *)this + 276);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v17) = v16,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v17,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 369LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"LogoPath", -1, 0) == 2 )
  {
    if ( *((_BYTE *)this + 276) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3);
      if ( String < 0 )
      {
        v9 = 375LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[27], a3);
      if ( String < 0 )
      {
        v9 = 379LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"LogoBackground", -1, 0) == 2 )
  {
    v20 = *((_DWORD *)this + 68);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v20,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 384LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    v22 = this + 35;
    if ( !this[35] )
    {
      v23 = (__int64)this[27];
      v24 = InputDial::InputDialTelemetry::Provider();
      if ( *(_DWORD *)v24 > 5u
        && (*((_QWORD *)v24 + 2) & 0x400000000000LL) != 0
        && (*((_QWORD *)v24 + 3) & 0x400000000000LL) == *((_QWORD *)v24 + 3) )
      {
        v39 = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v24,
          (unsigned __int8 *)dword_18032FECD,
          0LL,
          v25,
          (const WCHAR **)&v39);
      }
      v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting **))*v22;
      if ( *v22 )
      {
        *v22 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting **)))(*v26)[2])(v26);
      }
      String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                 (const unsigned __int16 *)this[27],
                 -1,
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 35);
      if ( String < 0 )
      {
        v9 = 392LL;
        goto LABEL_4;
      }
    }
    v38 = 0LL;
    v27 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting **))*v22)(
            *v22,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v38);
    String = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v27);
      v28 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      return (unsigned int)String;
    }
    *a3 = (struct IInspectable *)v38;
    return 0LL;
  }
  v29 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v29, -1, L"LaunchFlowDescription", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)L"SystemSettings_RadialController_Customized_AppLaunchFlowDescription",
               (const unsigned __int16 *)a3,
               v30);
    if ( String < 0 )
    {
      v9 = 401LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v31 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v31, -1, L"RemoveAction", -1, 0) != 2 )
    return 0LL;
  v38 = 0LL;
  v32 = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
          (const unsigned __int16 *)this[27],
          &v38);
  v33 = v32;
  v34 = v38;
  if ( v32 >= 0 )
  {
    v36 = (char *)v38 + 32;
    v32 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v38 + 4))(
            (char *)v38 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v33 = v32;
    if ( v32 < 0 )
    {
      v35 = 407LL;
      goto LABEL_57;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))((__int64)v34 + 32);
    return 0LL;
  }
  v35 = 406LL;
LABEL_57:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v32);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v34 + 4) + 16LL))((__int64)v34 + 32);
  return v33;
}
