/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180305E90
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180305D90 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180046408 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800BD6C8 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180130910 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x180306214 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        Windows::Data::Xml::Dom::IXmlDocument *pToastXmlDoc,
        HSTRING__ *hstrToastAppId,
        SystemToastPromptResult *pResult)
{
  int Error; // ebx
  HANDLE EventW; // rax
  char *obj; // rcx
  void *v11; // rbx
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  AgileReferenceOptions v13; // edx
  CSystemToastPrompt *v14; // rcx
  __int64 value; // rbx
  AgileReferenceOptions v16; // edx
  HWND__ *v17; // rcx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spToast; // [rsp+20h] [rbp-59h] BYREF
  EventRegistrationToken token; // [rsp+28h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spToastNotifier; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spToastManagerStatics; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csScopeToastObjectLock; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csScopeToastWaitLock; // [rsp+48h] [rbp-31h] BYREF
  Windows::Internal::StringReference strrefToastManagerStatics; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::StringReference strFactoryActivation; // [rsp+70h] [rbp-9h] BYREF

  csScopeToastWaitLock.sync_ = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&this->_csToastWaitLock & -(__int64)TryEnterCriticalSection(&this->_csToastWaitLock.cs_));
  if ( csScopeToastWaitLock.sync_ )
  {
    spToastManagerStatics.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &strrefToastManagerStatics,
      (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              strrefToastManagerStatics._hstring,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spToastManagerStatics);
    if ( Error >= 0 )
    {
      spToastNotifier.ptr_ = 0LL;
      spToast.ptr_ = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      obj = (char *)this->_shInvokeEvent._obj;
      v11 = EventW;
      this->_shInvokeEvent._obj = 0LL;
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
      this->_shInvokeEvent._obj = v11;
      if ( v11 )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csToastObjectLock, &csScopeToastObjectLock);
      if ( Error >= 0 )
      {
        if ( this->fIsHidden )
        {
          Error = -2147467260;
        }
        else
        {
          ptr = spToastManagerStatics.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
          Error = ptr->CreateToastNotifierWithId(ptr, hstrToastAppId, &spToastNotifier.ptr_);
          if ( Error >= 0 )
          {
            Error = AgileGitPtr::Initialize(
                      &this->_gitToastNotifier,
                      v13,
                      &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                      spToastNotifier.ptr_);
            if ( Error >= 0 )
            {
              token.value = 0LL;
              Windows::Internal::StringReference::StringReference(
                &strFactoryActivation,
                (const wchar_t (*)[43])RuntimeClass_Windows_UI_Notifications_ToastNotification);
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        strFactoryActivation._hstring,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&token);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_SetBannerOnly(v14, pToastXmlDoc);
                if ( Error >= 0 )
                {
                  value = token.value;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
                  Error = (*(__int64 (__fastcall **)(__int64, Windows::Data::Xml::Dom::IXmlDocument *, Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> *))(*(_QWORD *)value + 48LL))(
                            value,
                            pToastXmlDoc,
                            &spToast);
                  if ( Error >= 0 )
                    Error = AgileGitPtr::Initialize(
                              &this->_gitToast,
                              v16,
                              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                              spToast.ptr_);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&token);
              if ( Error >= 0 )
              {
                Error = spToast.ptr_->add_Activated(
                          spToast.ptr_,
                          (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                          &token);
                if ( Error >= 0 )
                {
                  Error = spToast.ptr_->add_Dismissed(
                            spToast.ptr_,
                            (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                            &token);
                  if ( Error >= 0 )
                  {
                    Error = spToast.ptr_->add_Failed(
                              spToast.ptr_,
                              (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                              &token);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = spToastNotifier.ptr_->Show(spToastNotifier.ptr_, spToast.ptr_);
                        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csScopeToastObjectLock);
                        if ( Error >= 0 )
                        {
                          if ( (unsigned int)SHProcessMessagesUntilEvent(v17, this->_shInvokeEvent._obj, 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = this->_hrInvokeResult;
                          if ( Error >= 0 )
                            *pResult = this->_promptResult;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csScopeToastObjectLock);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastManagerStatics);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csScopeToastWaitLock);
  return (unsigned int)Error;
}
