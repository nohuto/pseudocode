/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DD578
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803DCA38 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DDA60 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1801506AC (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1803D8550 (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA-AV-$Co.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___ @ 0x1803D8740 (Windows--Internal--ComTaskPool--QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803D97C4 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *ptr; // rbx
  int v3; // esi
  unsigned int v4; // edx
  HRESULT v5; // r9d
  int v6; // eax
  unsigned int id; // r15d
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *v8; // rdi
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage::__l28::<lambda_dd7e6797299eab0fe6e63fbcaca2bc4f> v14; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > creativeId; // [rsp+70h] [rbp+30h] BYREF
  HSTRING__ *str; // [rsp+78h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+40h] BYREF

  wil::srwlock::lock_exclusive(&this->_lock, &lock);
  if ( !this->_hasToastNotification || this->_fIsNotificationMessageVisible )
    goto LABEL_23;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&creativeId);
  ptr = creativeId.ptr_;
  if ( creativeId.ptr_ )
  {
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
           &this->_toast,
           (Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)&creativeId.ptr_->Microsoft::WRL::Wrappers::HString);
    v3 = v6;
    if ( v6 < 0 )
    {
      v5 = v6;
      v4 = 1116;
      goto LABEL_7;
    }
    id = this->_id;
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&creativeId);
    v8 = creativeId.ptr_;
    str = this->_creativeId.hstr_;
    v9 = Microsoft::WRL::Wrappers::HString::Set(&creativeId.ptr_->Microsoft::WRL::Wrappers::HString, &str);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 1120;
      goto LABEL_16;
    }
    v14.creativeId.ptr_ = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v14);
    v14.spNotification.ptr_ = (CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *)ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v14.spNotification);
    v14.id = id;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___(v12, &v14);
    if ( v14.spNotification.ptr_ )
      v14.spNotification.ptr_->Release(v14.spNotification.ptr_);
    if ( v14.creativeId.ptr_ )
      v14.creativeId.ptr_->Release(v14.creativeId.ptr_);
    if ( v3 < 0 )
    {
      v10 = v3;
      v11 = 1140;
LABEL_16:
      wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
      if ( v8 )
        v8->Release(v8);
      goto LABEL_18;
    }
    this->_fIsNotificationMessageVisible = 1;
    if ( v8 )
      v8->Release(v8);
    ptr->Release(ptr);
LABEL_23:
    v3 = 0;
    goto LABEL_24;
  }
  v3 = -2147024882;
  v4 = 1115;
  v5 = -2147024882;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
LABEL_18:
  if ( ptr )
    ptr->Release(ptr);
LABEL_24:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return (unsigned int)v3;
}
