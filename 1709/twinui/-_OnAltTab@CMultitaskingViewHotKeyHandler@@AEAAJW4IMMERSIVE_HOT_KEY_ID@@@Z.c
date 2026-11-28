/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800DDE0C
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800DDDD0 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800307D0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x18009AE0C (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_32acf522f59776677176edd67aff1d37___::CMultitaskingViewTaskCallback__lambda_32acf522f59776677176edd67aff1d37___ @ 0x1800DB2C8 (CMultitaskingViewTaskCallback__lambda_32acf522f59776677176edd67aff1d37___--CMultitaskingViewTask.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800DF260 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x1802E8730 (-_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(
        CMultitaskingViewHotKeyHandler *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  IApplicationViewCollection *ptr; // rbx
  HWND WindowW; // rax
  HWND v6; // rdi
  IImmersiveMonitorManager *v7; // rbx
  __int64 (__fastcall *QueryService)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **); // rax
  HRESULT Service; // eax
  HRESULT v10; // edi
  IMultitaskingViewTaskCallback *v11; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback> *v12; // rax
  IApplicationView *v13; // rax
  IApplicationView *v14; // rax
  IMultitaskingViewTaskScheduler *v15; // rcx
  HRESULT (__fastcall *QueueTask)(IMultitaskingViewTaskScheduler *, IMultitaskingViewTaskCallback *, MultitaskingViewTaskOptions); // rax
  HRESULT v17; // eax
  HWND WindowLongPtrW; // rbx
  HWND ForegroundWindow; // r14
  IApplicationViewCollection *v21; // rbx
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<IApplicationView> cortanaAltTabProxyView; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+38h] [rbp-28h] BYREF
  IMMERSIVE_HOT_KEY_ID v25; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v26; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v27; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> spActiveView; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+A8h] [rbp+48h] BYREF

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
  {
    spActiveView.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveView);
    ptr->GetViewInFocus(ptr, &spActiveView.ptr_);
    if ( !spActiveView.ptr_ )
    {
      WindowW = FindWindowW(L"Shell_CortanaProxy", 0LL);
      v6 = WindowW;
      if ( WindowW )
      {
        WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowW, 0);
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow == WindowLongPtrW || ForegroundWindow == GetLastActivePopup(WindowLongPtrW) )
        {
          cortanaAltTabProxyView.ptr_ = 0LL;
          v21 = this->_spViewCollection.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
          v22 = v21->GetViewForHwnd(v21, v6, &cortanaAltTabProxyView.ptr_);
          if ( v22 >= 0 )
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(
              (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spActiveView,
              (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&cortanaAltTabProxyView);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB0u,
              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
              v22);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
        }
      }
    }
    spMonitor.ptr_ = 0LL;
    v7 = this->_spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    QueryService = (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **))v7->QueryService;
    if ( QueryService == CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  (CImmersiveMonitorManager *)v7,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&spMonitor.ptr_);
    else
      Service = QueryService(
                  (CImmersiveMonitorManager *)v7,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&spMonitor.ptr_);
    v10 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBDu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        Service);
    }
    else
    {
      spMTVTaskCallback.ptr_ = 0LL;
      v26.ptr_ = (IAppLayoutItem *)spMonitor.ptr_;
      v25 = ihkid;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
      v27.ptr_ = (IAppLayoutItem *)spActiveView.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
      v11 = 0LL;
      spMTVTaskCallback.ptr_ = 0LL;
      v12 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback> *)operator new(0x50uLL, &std::nothrow);
      if ( v12
        && (CMultitaskingViewTaskCallback__lambda_32acf522f59776677176edd67aff1d37___::CMultitaskingViewTaskCallback__lambda_32acf522f59776677176edd67aff1d37___(
              v12,
              (__int64)&v25),
            v13) )
      {
        v14 = v13 + 5;
      }
      else
      {
        v14 = 0LL;
      }
      cortanaAltTabProxyView.ptr_ = v14;
      if ( v14 )
      {
        cortanaAltTabProxyView.ptr_ = 0LL;
        v11 = (IMultitaskingViewTaskCallback *)v14;
        spMTVTaskCallback.ptr_ = (IMultitaskingViewTaskCallback *)v14;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
        v10 = 0;
      }
      else
      {
        v10 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x39u,
          "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
          -2147024882);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v26);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xDFu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          v10);
      }
      else
      {
        v15 = this->_spMTVTaskScheduler.ptr_;
        QueueTask = v15->QueueTask;
        if ( (char *)QueueTask == (char *)CMultitaskingViewServiceProvider::QueueTask )
          v17 = CMultitaskingViewServiceProvider::QueueTask((CMultitaskingViewServiceProvider *)v15, v11, Telemetry);
        else
          v17 = QueueTask(v15, v11, Telemetry);
        v10 = v17;
        if ( v17 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xE2u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
            v17);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveView);
    return (unsigned int)v10;
  }
  else
  {
    CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(this);
    return 0LL;
  }
}
