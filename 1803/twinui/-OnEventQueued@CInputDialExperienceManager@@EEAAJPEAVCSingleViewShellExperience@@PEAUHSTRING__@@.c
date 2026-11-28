/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801E9090
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801A0FC8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x1801A3850 (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1801A38F8 (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1801F231C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rax
  HSTRING v11; // r8
  bool v12; // al
  __int64 v13; // rdx
  __int64 v14; // rax
  HSTRING v15; // r8
  bool v16; // al
  __int64 v17; // rax
  HSTRING v18; // r8
  bool v19; // al
  __int64 v20; // rax
  HSTRING v21; // r8
  bool v22; // al
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // eax
  char v26; // al
  __int64 v27; // rax
  HSTRING v28; // r8
  bool v29; // al
  __int64 v30; // rax
  __int64 v31; // r8
  int v32; // eax
  char v33; // al
  __int64 v34; // rax
  HSTRING v35; // r8
  bool v36; // al
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // eax
  char v40; // al
  __int64 v41; // rax
  HSTRING v42; // r8
  bool v43; // al
  __int64 v44; // rbx
  __int64 v45; // r8
  int v46; // eax
  HSTRING v47; // r8
  unsigned int LastError; // ebx
  __int64 v49; // r9
  __int64 v50; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v51; // rdx
  HWND v52; // rbx
  const WCHAR *v53; // rax
  const char *v54; // r9
  struct Windows::Foundation::Collections::IPropertySet *v56; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v57; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v58; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v60[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v61; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  string[1] = (HSTRING)-2LL;
  v58 = (HSTRING)a3;
  string[0] = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(string, &v58);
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
      897LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_180442828);
  v12 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v10 + 24), v11) == 0;
  v61 = 0LL;
  if ( v12 )
  {
    v13 = 11LL;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), v13, 0LL);
LABEL_43:
    LastError = 0;
    goto LABEL_44;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427D0);
  v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v14 + 24), v15) == 0;
  v61 = 0LL;
  if ( v16 )
  {
    v13 = 12LL;
    goto LABEL_10;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_180442830);
  v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v17 + 24), v18) == 0;
  v61 = 0LL;
  if ( v19 )
  {
    v13 = 13LL;
    goto LABEL_10;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427E8);
  v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v20 + 24), v21) == 0;
  v61 = 0LL;
  if ( v22 )
  {
    v56 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_180442800);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
            *(HSTRING *)(v23 + 24),
            v24,
            &v57);
    if ( v25 >= 0 )
    {
      v26 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        918LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      v26 = 0;
    }
    v61 = 0LL;
    if ( v26 )
    {
      v58 = (HSTRING)(unsigned int)v57;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 16LL, &v58);
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    goto LABEL_43;
  }
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427F0);
  v29 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v27 + 24), v28) == 0;
  v61 = 0LL;
  if ( v29 )
  {
    v56 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_180442800);
    v32 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
            *(HSTRING *)(v30 + 24),
            v31,
            &v57);
    if ( v32 >= 0 )
    {
      v33 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        929LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
      v33 = 0;
    }
    v61 = 0LL;
    if ( v33 )
    {
      v58 = (HSTRING)(unsigned int)v57;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 37), 17LL, &v58);
    }
    goto LABEL_31;
  }
  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427D8);
  v36 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v34 + 24), v35) == 0;
  v61 = 0LL;
  if ( v36 )
  {
    v56 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427A8);
    v39 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
            *(HSTRING *)(v37 + 24),
            v38,
            &v58);
    if ( v39 >= 0 )
    {
      v40 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        942LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v39);
      v40 = 0;
    }
    v61 = 0LL;
    if ( v40 )
    {
      *((_DWORD *)this + 68) = (int)*(float *)&v58;
      *((_DWORD *)this + 69) = (int)*((float *)&v58 + 1);
    }
    goto LABEL_31;
  }
  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427E0);
  v43 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v41 + 24), v42) == 0;
  v61 = 0LL;
  if ( !v43 )
    goto LABEL_43;
  v56 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
  v57 = 0LL;
  v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v60, (const WCHAR **)off_1804427C0);
  WindowsDeleteString(v57);
  v57 = 0LL;
  v46 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
          *(HSTRING *)(v44 + 24),
          v45,
          &v57);
  LastError = v46;
  v61 = 0LL;
  if ( v46 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v57,
                         0LL,
                         v47) )
    {
      v52 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v51);
      if ( !v52 )
      {
        LastError = -2147023728;
        v49 = 2147943568LL;
        v50 = 956LL;
        goto LABEL_38;
      }
      v53 = WindowsGetStringRawBuffer(v57, 0LL);
      if ( !SetWindowTextW(v52, v53) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3BD,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v54);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v57);
    v57 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    goto LABEL_43;
  }
  v49 = (unsigned int)v46;
  v50 = 952LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v50,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v49);
LABEL_41:
  WindowsDeleteString(v57);
  v57 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_44:
  WindowsDeleteString(string[0]);
  return LastError;
}
