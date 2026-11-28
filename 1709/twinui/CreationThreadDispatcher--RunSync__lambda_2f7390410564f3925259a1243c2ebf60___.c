/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800552F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___::Run @ 0x1800F7320 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7dca7f9fb6eda697ab07159ec4c30354___--Run.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800322B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800322B0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_&___ptr64_ @ 0x180093588 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___(
        CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> *fn,
        __int64 a2)
{
  HRESULT v3; // eax
  HRESULT v4; // ebx
  CEdgeUiManager *v5; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > *v6; // rcx
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_ba72be28aed79d01121e4b083e770572> > > *CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_____ptr64; // rax
  IAsyncCallback *ptr; // rbx
  CAsyncCallbackWithLambda<<lambda_ba72be28aed79d01121e4b083e770572> > *v10; // rcx
  unsigned int v11; // edx
  CreationThreadDispatcher::RunSync::__l2::<lambda_ba72be28aed79d01121e4b083e770572> v12; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> spDispatcher; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_ba72be28aed79d01121e4b083e770572> > > result; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+68h] [rbp+38h] BYREF

  spDispatcher.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         (AgileGitPtr *)&fn[3],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&spDispatcher);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(CEdgeUiManager **)a2;
    v12.fn.thisObject.ptr_ = v5;
    if ( v5 )
      _InterlockedIncrement(&v5->refcount_);
    v12.fn.isActive = *(_BYTE *)(a2 + 8);
    CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_____ptr64 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_____ptr64_(&result, &v12);
    ptr = CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_____ptr64->ptr_;
    CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_____ptr64->ptr_ = 0LL;
    v10 = result.ptr_;
    spCallback.ptr_ = ptr;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v10);
    }
    if ( v12.fn.thisObject.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v12.fn.thisObject.ptr_);
    if ( ptr )
    {
      v4 = spDispatcher.ptr_->Dispatch(spDispatcher.ptr_, ptr);
      if ( v4 >= 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
        goto LABEL_8;
      }
      v11 = 77;
    }
    else
    {
      v4 = -2147024882;
      v11 = 74;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v11, "internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h", v4);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x43u,
    "internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h",
    v3);
LABEL_8:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  v6 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > **)a2;
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)a2 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v6);
  }
  return (unsigned int)v4;
}
