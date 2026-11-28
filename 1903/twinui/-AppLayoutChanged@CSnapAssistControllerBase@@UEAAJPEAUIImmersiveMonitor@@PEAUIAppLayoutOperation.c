/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803BAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299180 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___ @ 0x1803BABB8 (MakeMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___.c)
 */

__int64 __fastcall CSnapAssistControllerBase::AppLayoutChanged(
        CSnapAssistControllerBase *this,
        IImmersiveMonitor *__formal,
        IAppLayoutOperation *pChangeOperation)
{
  IMultitaskingViewTaskCallback *v5; // rdx
  HRESULT MultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<IAppLayout> spNewAppLayout; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> spTaskScheduler; // [rsp+58h] [rbp+28h] BYREF

  spNewAppLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNewAppLayout);
  if ( pChangeOperation->GetNewAppLayout(pChangeOperation, (IAppLayout **)&spNewAppLayout) < 0
    || spNewAppLayout.ptr_->GetItemCountOfType(spNewAppLayout.ptr_, ALIT_BUFFER) == 1 )
  {
    goto LABEL_12;
  }
  spMTVTaskCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMTVTaskCallback);
  MultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee = MakeMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee_(
                                                                            &spMTVTaskCallback.ptr_,
                                                                            v5);
  v7 = MultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee;
  if ( MultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee >= 0 )
  {
    spTaskScheduler.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
           (Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistCallback,ITabletModePositionerManagerNotification>,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&spTaskScheduler);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 144;
LABEL_9:
      wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTaskScheduler);
      goto LABEL_10;
    }
    v8 = spTaskScheduler.ptr_->QueueTask(spTaskScheduler.ptr_, spMTVTaskCallback.ptr_, None);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 147;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTaskScheduler);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMTVTaskCallback);
LABEL_12:
    v7 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x8Du,
    "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    MultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMTVTaskCallback);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNewAppLayout);
  return v7;
}
