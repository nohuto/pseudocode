/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18025D090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18002C548 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801F97A8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x1801FC000 (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1801FC0AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180268F68 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rax
  HSTRING v12; // r8
  bool v13; // al
  unsigned int v14; // r8d
  int v15; // edx
  __int64 v16; // rax
  HSTRING v17; // r8
  bool v18; // al
  unsigned int v19; // r8d
  __int64 v20; // rbx
  __int64 v21; // rax
  HSTRING v22; // r8
  bool v23; // al
  unsigned int v24; // r8d
  __int64 v25; // rax
  HSTRING v26; // r8
  bool v27; // al
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // r8
  int v32; // eax
  char v33; // al
  __int64 v34; // rax
  HSTRING v35; // r8
  bool v36; // al
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // r8
  int v41; // eax
  char v42; // al
  __int64 v43; // rax
  HSTRING v44; // r8
  bool v45; // al
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // r8
  int v50; // eax
  char v51; // al
  __int64 v52; // rax
  HSTRING v53; // r8
  bool v54; // al
  unsigned int v55; // r8d
  __int64 v56; // rbx
  __int64 v57; // r8
  int v58; // eax
  HSTRING v59; // r8
  unsigned int LastError; // ebx
  __int64 v61; // r9
  __int64 v62; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v63; // rdx
  HWND v64; // rbx
  const WCHAR *v65; // rax
  const char *v66; // r9
  struct Windows::Foundation::Collections::IPropertySet *v68; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v69; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v70; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v72[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v73; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  string[1] = (HSTRING)-2LL;
  v70 = (HSTRING)a3;
  string[0] = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(string, &v70);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x383u,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x381,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492BF8, v9);
  v13 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v11 + 24), v12) == 0;
  v73 = 0LL;
  if ( v13 )
  {
    v15 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 36), v15, 0LL);
    goto LABEL_43;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C50, v14);
  v18 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v16 + 24), v17) == 0;
  v73 = 0LL;
  if ( v18 )
  {
    v20 = *((_QWORD *)this + 36);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x4B0u,
      "ProcessEvent: eventType=%d",
      12);
    InputDialMenuStateModel::_SetMenuVisibility(v20, 5LL);
LABEL_43:
    LastError = 0;
    goto LABEL_44;
  }
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492BF0, v19);
  v23 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v21 + 24), v22) == 0;
  v73 = 0LL;
  if ( v23 )
  {
    v15 = 13;
    goto LABEL_10;
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C38, v24);
  v27 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v25 + 24), v26) == 0;
  v73 = 0LL;
  if ( v27 )
  {
    v68 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v68);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C20, v29);
    v32 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v68,
            *(HSTRING *)(v30 + 24),
            v31,
            &v69);
    if ( v32 >= 0 )
    {
      v33 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x396,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
      v33 = 0;
    }
    v73 = 0LL;
    if ( v33 )
    {
      v70 = (HSTRING)(unsigned int)v69;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 36), 16, (int *)&v70);
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v68);
    goto LABEL_43;
  }
  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C30, v28);
  v36 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v34 + 24), v35) == 0;
  v73 = 0LL;
  if ( v36 )
  {
    v68 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v68);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C20, v38);
    v41 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v68,
            *(HSTRING *)(v39 + 24),
            v40,
            &v69);
    if ( v41 >= 0 )
    {
      v42 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v41);
      v42 = 0;
    }
    v73 = 0LL;
    if ( v42 )
    {
      v70 = (HSTRING)(unsigned int)v69;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 36), 17, (int *)&v70);
    }
    goto LABEL_31;
  }
  v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C48, v37);
  v45 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v43 + 24), v44) == 0;
  v73 = 0LL;
  if ( v45 )
  {
    v68 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v68);
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492BE0, v47);
    v50 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v68,
            *(HSTRING *)(v48 + 24),
            v49,
            &v70);
    if ( v50 >= 0 )
    {
      v51 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AE,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v50);
      v51 = 0;
    }
    v73 = 0LL;
    if ( v51 )
    {
      *((_DWORD *)this + 66) = (int)*(float *)&v70;
      *((_DWORD *)this + 67) = (int)*((float *)&v70 + 1);
    }
    goto LABEL_31;
  }
  v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492C40, v46);
  v54 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v52 + 24), v53) == 0;
  v73 = 0LL;
  if ( !v54 )
    goto LABEL_43;
  v68 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v68);
  v69 = 0LL;
  v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v72, (const WCHAR **)off_180492BC8, v55);
  WindowsDeleteString(v69);
  v69 = 0LL;
  v58 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v68,
          *(HSTRING *)(v56 + 24),
          v57,
          &v69);
  LastError = v58;
  v73 = 0LL;
  if ( v58 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v69,
                         0LL,
                         v59) )
    {
      v64 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v63);
      if ( !v64 )
      {
        LastError = -2147023728;
        v61 = 2147943568LL;
        v62 = 956LL;
        goto LABEL_38;
      }
      v65 = WindowsGetStringRawBuffer(v69, 0LL);
      if ( !SetWindowTextW(v64, v65) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3BD,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v66);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v69);
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v68);
    goto LABEL_43;
  }
  v61 = (unsigned int)v58;
  v62 = 952LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v62,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v61);
LABEL_41:
  WindowsDeleteString(v69);
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v68);
LABEL_44:
  WindowsDeleteString(string[0]);
  return LastError;
}
