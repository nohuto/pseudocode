/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x1801B1C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISettingChangedEventHandler_ @ 0x1801A54CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_67b27671e72c6e2bc22465f498c3bd4a> v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v6; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v2 = *(_QWORD *)(a1 + 16);
  v6.ptr_ = 0LL;
  v5 = v1;
  v4 = *(_DWORD *)(a1 + 24);
  v3.<args_0> = (SETTING_CHANGE_EVENT_TYPE *)&v4;
  v3.<args_1> = (unsigned int *)&v5;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(v2 + 672));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v6,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)(v2 + 664));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
  if ( v6.ptr_ )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_67b27671e72c6e2bc22465f498c3bd4a__ISettingChangedEventHandler_(
      &v3,
      v6.ptr_,
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)(v2 + 664));
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6.ptr_);
  }
}
