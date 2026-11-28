/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FA5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18002C548 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801F97A8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FBB40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        CSharePickerExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  __int64 v8; // rax
  HSTRING v9; // r8
  bool v10; // al
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rax
  HSTRING v16; // r8
  bool v17; // al
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v18; // rdx
  unsigned int v19; // r8d
  ExperienceManagerUtils *v20; // rcx
  HWND v21; // rbx
  HWND LastActivePopup; // rax
  __int64 v23; // rax
  HSTRING v24; // r8
  bool v25; // al
  unsigned int v26; // r8d
  __int64 v27; // rbx
  __int64 v28; // r8
  int v29; // eax
  HSTRING v30; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // rdx
  HWND v32; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v34; // r9
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v36[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v37[24]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v38; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v36[1] = -2LL;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (__int64)v37,
         (const WCHAR **)off_180492A10,
         (unsigned int)a3);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v8 + 24), v9) == 0;
  v38 = 0LL;
  if ( v10 )
  {
    v12 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 48));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  else
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v37, (const WCHAR **)off_180492A08, v11);
    v17 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v15 + 24), v16) == 0;
    v38 = 0LL;
    if ( v17 )
    {
      v20 = (ExperienceManagerUtils *)*((_QWORD *)this + 42);
      if ( v20 )
      {
        v21 = ExperienceManagerUtils::WindowFromViewWrapper(v20, v18);
        if ( GetForegroundWindow() == v21 )
        {
          LastActivePopup = GetLastActivePopup(*((HWND *)this + 5));
          SetForegroundWindow(LastActivePopup);
        }
      }
    }
    else
    {
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (__int64)v37,
              (const WCHAR **)off_180492A20,
              v19);
      v25 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v23 + 24), v24) == 0;
      v38 = 0LL;
      if ( v25 )
      {
        v36[0] = (__int64)a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v36);
        v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)v37,
                (const WCHAR **)off_180492A18,
                v26);
        WindowsDeleteString(0LL);
        string = 0LL;
        v29 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v36,
                *(HSTRING *)(v27 + 24),
                v28,
                &string);
        v13 = v29;
        v38 = 0LL;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x189,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v36);
          WindowsDeleteString(string);
          string = 0LL;
          return v13;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             (Microsoft::WRL::Wrappers::Details *)string,
                             0LL,
                             v30) )
        {
          v32 = ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v31);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !SetWindowTextW(v32, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x18D,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v34);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v36);
        WindowsDeleteString(string);
        string = 0LL;
      }
    }
  }
  return 0LL;
}
