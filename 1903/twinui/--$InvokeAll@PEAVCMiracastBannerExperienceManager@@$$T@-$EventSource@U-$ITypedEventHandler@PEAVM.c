/*
 * XREFs of ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@$$T@Z @ 0x180207E5C
 * Callers:
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208A20 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1803E1BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable_____ @ 0x180207F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Wind.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,std::nullptr_t>(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *this,
        CMiracastBannerExperienceManager *<args_0>,
        __int16 a3)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_a44abee6242020c4e51c852ebcc3314f> v7; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+60h] [rbp+20h] BYREF
  CMiracastBannerExperienceManager *v9; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v10; // [rsp+70h] [rbp+30h] BYREF

  v9 = <args_0>;
  v7.<args_0> = (Windows::ApplicationModel::Activation::ISplashScreen **)&v9;
  v4 = 0;
  v7.<args_1> = (__int16 *)&v6;
  v6 = 0LL;
  v10.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &this->targetsPointerLock_.SRWLock_);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v10, &this->targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  if ( v10.ptr_ )
  {
    v4 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a44abee6242020c4e51c852ebcc3314f__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable_____(
           &v7,
           v10.ptr_,
           this);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10.ptr_);
  }
  return v4;
}
