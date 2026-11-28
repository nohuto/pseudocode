/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801A1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801A0FC8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A33D0 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        CSharePickerExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  __int64 v8; // rax
  HSTRING v9; // r8
  bool v10; // al
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rax
  HSTRING v15; // r8
  bool v16; // al
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // rdx
  ExperienceManagerUtils *v18; // rcx
  HWND v19; // rbx
  HWND LastActivePopup; // rax
  __int64 v21; // rax
  HSTRING v22; // r8
  bool v23; // al
  __int64 v24; // rbx
  __int64 v25; // r8
  int v26; // eax
  HSTRING v27; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // rdx
  HWND v29; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v31; // r9
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v34[24]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v33[1] = -2LL;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, (const WCHAR **)off_1804425E8);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v8 + 24), v9) == 0;
  v35 = 0LL;
  if ( v10 )
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 48));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        375LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  else
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, (const WCHAR **)off_180442600);
    v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v14 + 24), v15) == 0;
    v35 = 0LL;
    if ( v16 )
    {
      v18 = (ExperienceManagerUtils *)*((_QWORD *)this + 42);
      if ( v18 )
      {
        v19 = ExperienceManagerUtils::WindowFromViewWrapper(v18, v17);
        if ( GetForegroundWindow() == v19 )
        {
          LastActivePopup = GetLastActivePopup(*((HWND *)this + 5));
          SetForegroundWindow(LastActivePopup);
        }
      }
    }
    else
    {
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, (const WCHAR **)off_1804425F8);
      v23 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v21 + 24), v22) == 0;
      v35 = 0LL;
      if ( v23 )
      {
        v33[0] = (__int64)a4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v33);
        v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, (const WCHAR **)off_1804425D0);
        WindowsDeleteString(0LL);
        string = 0LL;
        v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v33,
                *(HSTRING *)(v24 + 24),
                v25,
                &string);
        v12 = v26;
        v35 = 0LL;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            393LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
          WindowsDeleteString(string);
          string = 0LL;
          return v12;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             (Microsoft::WRL::Wrappers::Details *)string,
                             0LL,
                             v27) )
        {
          v29 = ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v28);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !SetWindowTextW(v29, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x18D,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
        WindowsDeleteString(string);
        string = 0LL;
      }
    }
  }
  return 0LL;
}
