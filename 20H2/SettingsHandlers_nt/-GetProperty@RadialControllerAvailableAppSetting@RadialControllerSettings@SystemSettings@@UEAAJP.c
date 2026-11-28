/*
 * XREFs of ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180161EB8 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801962C8 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x180199FB4 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802090B4 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  int String; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  char v13; // di
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  char v19; // di
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rax
  const unsigned __int16 *v24; // rdx
  unsigned int v25; // r14d
  const WCHAR *LastPathSegment; // rax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v27; // rbx
  const WCHAR *v28; // rdi
  __int64 *v29; // rax
  int AppBackgroundColor; // eax
  unsigned int v31; // edi
  __int64 v32; // rdx
  int v33; // eax
  struct IShellItem2 *v34; // rcx
  struct IShellItem2 *v35; // rcx
  const WCHAR *v36; // rax
  int v37; // eax
  struct IInspectable *v38; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v39[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IInspectable *v41; // [rsp+90h] [rbp+50h] BYREF
  struct IShellItem2 *v42; // [rsp+98h] [rbp+58h] BYREF

  v39[1] = (struct SystemSettings::StorageSenseHandlers::CAppInfo *)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x2B1u,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FriendlyName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
    if ( String < 0 )
    {
      v9 = 695LL;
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
  if ( CompareStringOrdinal(v11, -1, L"ImagePath", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 30), a3);
    if ( String < 0 )
    {
      v9 = 699LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"IsNotCustomized", -1, 0) == 2 )
  {
    v13 = *((_BYTE *)this + 248);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v14) = v13,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v14,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 703LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"AppId", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 27), a3);
    if ( String < 0 )
    {
      v9 = 707LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"Filter", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    if ( String < 0 )
    {
      v9 = 711LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"Value", -1, 0) == 2 )
    return 0LL;
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"IsDesktopApp", -1, 0) == 2 )
  {
    v19 = *((_BYTE *)this + 249);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v20) = v19,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v20,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 720LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"LogoPath", -1, 0) == 2 )
  {
    if ( *((_BYTE *)this + 249) && (v22 = (const WCHAR *)*((_QWORD *)this + 30)) != 0LL )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v22, a3);
      if ( String < 0 )
      {
        v9 = 727LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 27), a3);
      if ( String < 0 )
      {
        v9 = 731LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"LogoBackground", -1, 0) != 2 )
  {
    v36 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v36, -1, L"DynamicSettingsDatabaseValue", -1, 0) != 2 )
    {
      String = -2147024809;
      v9 = 765LL;
      goto LABEL_4;
    }
    if ( !*((_QWORD *)this + 32) )
    {
      String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                 *((const unsigned __int16 **)this + 27),
                 -1,
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 32);
      if ( String < 0 )
      {
        v9 = 756LL;
        goto LABEL_4;
      }
    }
    v41 = 0LL;
    v37 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 32))(
            *((_QWORD *)this + 32),
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v41);
    String = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v37);
      v38 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v38->lpVtbl->Release)(v38);
      }
      return (unsigned int)String;
    }
    *a3 = v41;
    return 0LL;
  }
  v25 = 0;
  LODWORD(v41) = 0;
  LastPathSegment = wil::FindLastPathSegment(*((LPCWSTR *)this + 27), v24);
  if ( LastPathSegment && *LastPathSegment )
  {
LABEL_56:
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v25,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 750LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v42 = 0LL;
  v27 = 0LL;
  v39[0] = 0LL;
  v28 = (const WCHAR *)*((_QWORD *)this + 27);
  v29 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v42);
  AppBackgroundColor = SHCreateItemInKnownFolder(
                         &FOLDERID_AppsFolder,
                         0x4000u,
                         v28,
                         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         (void **)v29);
  v31 = AppBackgroundColor;
  if ( AppBackgroundColor < 0 )
  {
    v32 = 743LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)AppBackgroundColor);
    goto LABEL_47;
  }
  v33 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v42, v39);
  v31 = v33;
  if ( v33 >= 0 )
  {
    v27 = v39[0];
    if ( v39[0] )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v39[0] + 8LL))(v39[0]);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor(v39, (unsigned int *)&v41);
    v31 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v32 = 745LL;
      goto LABEL_46;
    }
    v25 = (unsigned int)v41;
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      "na",
      0x2EBu,
      "GetProperty: LogoBackground=0x%08x",
      (_DWORD)v41);
    if ( v27 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v27 + 16LL))(v27);
    v35 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(struct IShellItem2 *))v35->lpVtbl->Release)(v35);
    }
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v33);
  v27 = v39[0];
LABEL_47:
  if ( v27 )
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v27 + 16LL))(v27);
  v34 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IShellItem2 *))v34->lpVtbl->Release)(v34);
  }
  return v31;
}
