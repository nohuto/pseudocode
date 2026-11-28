/*
 * XREFs of ??1CSystemToastPrompt@@UEAA@XZ @ 0x1802E4A18
 * Callers:
 *     ??_ECSystemToastPrompt@@UEAAPEAXI@Z @ 0x1802E4AC0 (--_ECSystemToastPrompt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x18004F760 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802E4E30 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 */

void __fastcall CSystemToastPrompt::~CSystemToastPrompt(CSystemToastPrompt *this)
{
  *(_QWORD *)this = &CSystemToastPrompt::`vftable'{for `ISystemToastPrompt'};
  *((_QWORD *)this + 1) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  *((_QWORD *)this + 2) = &CSystemToastPrompt::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>'};
  *((_QWORD *)this + 3) = &CSystemToastPrompt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>'};
  CSystemToastPrompt::Hide(this);
  AgileGitPtr::~AgileGitPtr((CSystemToastPrompt *)((char *)this + 176));
  AgileGitPtr::~AgileGitPtr((CSystemToastPrompt *)((char *)this + 168));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)this + 7);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
