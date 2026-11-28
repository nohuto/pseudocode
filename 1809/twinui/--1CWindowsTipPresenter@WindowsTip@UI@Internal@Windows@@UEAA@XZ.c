/*
 * XREFs of ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1803AE240
 * Callers:
 *     ??_GCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803AE570 (--_GCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18000CF20 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AECF0 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x1803AF4B4 (-DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_N.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  int v2; // eax
  void *v3; // rdx
  wil::details *v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `IUIAutomationStructureChangedEventHandler'};
  *((_QWORD *)this + 2) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_QWORD *)this + 3) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_QWORD *)this + 4) = &Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  v2 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D9,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v2);
  v4 = (wil::details *)*((_QWORD *)this + 45);
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 37);
  v5 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.h",
      (const char *)(unsigned int)v5);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 20);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 17);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 16);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 15);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 14);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 13);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 12);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 11);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 10);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 9);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 8);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 7);
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
}
