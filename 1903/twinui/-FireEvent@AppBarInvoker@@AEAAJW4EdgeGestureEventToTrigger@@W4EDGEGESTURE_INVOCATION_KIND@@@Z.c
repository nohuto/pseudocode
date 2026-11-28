/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F71EC
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x1801F6FE0 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801F7050 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801F70B0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801F75B0 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801F77E0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F6D68 (--0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x1801F7408 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall AppBarInvoker::FireEvent(
        AppBarInvoker *this,
        EdgeGestureEventToTrigger ett,
        EDGEGESTURE_INVOCATION_KIND invocationKind)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IImmersiveApplication *ptr; // rbx
  int v10; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  CAppBarTask *v14; // rax
  IRunnableTask *v15; // rax
  IRunnableTask *v16; // rdi
  HRESULT v17; // eax
  HWND__ *targetHwnd; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> targetAppWindow; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> appManager; // [rsp+78h] [rbp+38h] BYREF

  if ( this->m_targetApp.ptr_ )
  {
    if ( !this->m_scheduler.ptr_ )
    {
      v6 = AppBarInvoker::InitializeScheduler(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x14Fu, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v6);
        return v7;
      }
    }
    if ( ett == Completed )
    {
      appManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManager);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             (void **)&appManager.ptr_) >= 0 )
        appManager.ptr_->ActivateApplication(appManager.ptr_, this->m_targetApp.ptr_, IAAO_NOFORGETIFHUNG);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManager);
    }
    targetAppWindow.ptr_ = 0LL;
    ptr = this->m_targetApp.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetAppWindow);
    v10 = ptr->GetWindows(ptr, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&targetAppWindow.ptr_);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = v10;
      v12 = 350;
LABEL_23:
      wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v11);
      goto LABEL_24;
    }
    v13 = targetAppWindow.ptr_->GetNativeWindow(targetAppWindow.ptr_, &targetHwnd);
    v7 = v13;
    if ( v13 < 0 )
    {
      v11 = v13;
      v12 = 353;
      goto LABEL_23;
    }
    v14 = (CAppBarTask *)operator new(0x58uLL, &std::nothrow);
    if ( v14 )
    {
      CAppBarTask::CAppBarTask(v14, targetHwnd, ett, invocationKind);
      v16 = v15;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
    {
      v7 = -2147024882;
      v12 = 356;
      v11 = -2147024882;
      goto LABEL_23;
    }
    v16->AddRef(v16);
    v17 = this->m_scheduler.ptr_->AddTask(
            this->m_scheduler.ptr_,
            v16,
            &TOID_EdgeGestureCallbacks,
            (unsigned __int64)targetHwnd,
            0x10000000u);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x168u, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v17);
      v16->Release(v16);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetAppWindow);
      return v7;
    }
    v16->Release(v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetAppWindow);
  }
  return 0LL;
}
