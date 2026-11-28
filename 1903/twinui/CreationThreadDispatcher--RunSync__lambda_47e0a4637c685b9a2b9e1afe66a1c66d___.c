/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x1800098D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___::Run @ 0x1800098C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___ @ 0x18000999C (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800117E0 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018B70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180018B70.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001E010 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$IAsyncOperatio.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___(
        CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_47e0a4637c685b9a2b9e1afe66a1c66d> *fn,
        CreationThreadDispatcher::RunSync::__l2::<lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92> *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  CEdgeUiManager *ptr; // rax
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92> > > *CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92; // rax
  IAsyncCallback *v7; // rbx
  CAsyncCallbackWithLambda<<lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92> > *v8; // rcx
  int v9; // eax
  unsigned int v11; // edx
  HRESULT v12; // r9d
  CreationThreadDispatcher::RunSync::__l2::<lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92> v13; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> dispatcher; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92> > > result; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> callback; // [rsp+68h] [rbp+38h] BYREF

  dispatcher.ptr_ = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         (Microsoft::WRL::AgileRef *)&fn[3],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&dispatcher);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x49u, "internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h", v3);
    goto LABEL_11;
  }
  v13.fn.thisObject.ptr_ = 0LL;
  if ( &v13 != a2 )
  {
    ptr = a2->fn.thisObject.ptr_;
    a2->fn.thisObject.ptr_ = 0LL;
    v13.fn.thisObject.ptr_ = ptr;
  }
  v13.fn.isActive = a2->fn.isActive;
  CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___(&result, &v13);
  v7 = CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92->ptr_;
  CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_____lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92->ptr_ = 0LL;
  v8 = result.ptr_;
  callback.ptr_ = v7;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Microsoft::WRL::FtmBase> *)v8);
  }
  if ( v13.fn.thisObject.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v13.fn.thisObject.ptr_);
  if ( !v7 )
  {
    v4 = -2147024882;
    v11 = 80;
    v12 = -2147024882;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "internal\\onecoreuapshell\\inc\\CreationThreadDispatcher.h", v12);
    goto LABEL_10;
  }
  v9 = dispatcher.ptr_->Dispatch(dispatcher.ptr_, v7);
  v4 = v9;
  if ( v9 < 0 )
  {
    v12 = v9;
    v11 = 81;
    goto LABEL_15;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dispatcher);
  return v4;
}
