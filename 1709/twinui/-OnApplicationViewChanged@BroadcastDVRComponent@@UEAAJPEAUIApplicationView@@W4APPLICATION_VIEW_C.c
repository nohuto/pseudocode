/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??_E?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003F7D0 (--_E-$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003F9F0 (--_G-$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows@.c)
 *     ??_G?$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180051BB0 (--_G-$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18007F140 (--_E-$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800974BC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A0A00 (--_E-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        __int64 change,
        IUnknown *pEventArgs)
{
  int v4; // edi
  bool v7; // r14
  int v8; // eax
  HWND__ *p_hkGameBar; // r14
  HKEY__ **v10; // r13
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *pTask; // r12
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v12; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v13; // rbx
  int v14; // edi
  Windows::Internal::ComTaskPool::TaskData *pNext; // rdx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *ptr; // rbx
  __int64 (__fastcall *v19)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *); // rdx
  unsigned int (__fastcall *v20)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  IApplicationView *v21; // rdi
  __int64 (__fastcall *v22)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *); // rax
  HWND ForegroundWindow; // r12
  __int64 v25; // rcx
  void (__fastcall *v26)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  Microsoft::WRL::Details::ModuleBase *v27; // rcx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  void *v29; // rcx
  int Error; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v32; // rcx
  Windows::Internal::ComTaskPool::TaskData **p_pNext; // rax
  Windows::Internal::ComTaskPool::TaskData **v34; // rax
  __int64 fShowInSwitchers; // [rsp+48h] [rbp-59h] BYREF
  int v36; // [rsp+50h] [rbp-51h] BYREF
  IApplicationView *v37; // [rsp+58h] [rbp-49h]
  void *hEventWait; // [rsp+60h] [rbp-41h]
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+68h] [rbp-39h] BYREF
  IApplicationView *v40; // [rsp+78h] [rbp-29h] BYREF
  int v41; // [rsp+80h] [rbp-21h]
  HKEY__ **v42; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+90h] [rbp-11h] BYREF
  HWND__ *hWnd; // [rsp+98h] [rbp-9h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+A0h] [rbp-1h] BYREF
  IApplicationView *v46; // [rsp+A8h] [rbp+7h]
  __int64 v47; // [rsp+B0h] [rbp+Fh]
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v48; // [rsp+B8h] [rbp+17h]
  IApplicationView *v49; // [rsp+C0h] [rbp+1Fh]
  __int64 v50; // [rsp+C8h] [rbp+27h]
  __int64 v51; // [rsp+D0h] [rbp+2Fh]
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int dwCallingContext; // [rsp+108h] [rbp+67h]
  unsigned int dwCallingContexta; // [rsp+108h] [rbp+67h]

  v50 = -2LL;
  v4 = change;
  v7 = 0;
  if ( LOBYTE(this->_activeAppsMap._Mysize) )
  {
    if ( (_DWORD)change )
    {
      if ( (unsigned int)change <= 9 )
      {
        v8 = 644;
        if ( _bittest(&v8, change) )
          goto LABEL_5;
      }
    }
    else
    {
      spView.ptr_ = 0LL;
      v36 = 0;
      v46 = pView;
      if ( pView )
        ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
          pView,
          pView,
          change,
          pEventArgs);
      fShowInSwitchers = 0LL;
      ForegroundWindow = GetForegroundWindow();
      pView->GetShowInSwitchers(pView, &v36);
      if ( v36
        && IsWindowVisible(ForegroundWindow)
        && pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&fShowInSwitchers) >= 0
        && (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)fShowInSwitchers
                                                                                      + 24LL))(
             fShowInSwitchers,
             &spView) >= 0 )
      {
        v7 = ForegroundWindow == (HWND)spView.ptr_;
      }
      v25 = fShowInSwitchers;
      if ( fShowInSwitchers )
      {
        fShowInSwitchers = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v46 = 0LL;
      pView->Release(pView);
      if ( v7 )
      {
LABEL_5:
        p_hkGameBar = (HWND__ *)&this[-1]._hkGameBar;
        hWnd = (HWND__ *)&this[-1]._hkGameBar;
        if ( this != (BroadcastDVRComponent *)128 )
          (*(void (__fastcall **)(HKEY__ **, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)p_hkGameBar + 8LL))(
            &this[-1]._hkGameBar,
            pView,
            change,
            pEventArgs);
        v49 = pView;
        if ( pView )
          ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
            pView,
            pView,
            change,
            pEventArgs);
        v37 = pView;
        v40 = pView;
        if ( pView )
          ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))pView->AddRef)(
            pView,
            pView,
            change,
            pEventArgs);
        v41 = v4;
        v10 = &this[-1]._hkGameBar;
        v42 = &this[-1]._hkGameBar;
        if ( this != (BroadcastDVRComponent *)128 )
          (*(void (__fastcall **)(HKEY__ **, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)p_hkGameBar + 8LL))(
            &this[-1]._hkGameBar,
            pView,
            change,
            pEventArgs);
        dwCallingContext = HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable);
        pTask = 0LL;
        v47 = 0LL;
        v12 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)operator new(0x28uLL, &std::nothrow);
        v13 = v12;
        if ( v12 )
        {
          v12->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> >_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
          v12->refcount_ = 1;
          v12->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
          v13->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::_vftable_;
          v13->_lambda.args.ptr_ = 0LL;
          if ( &v13->_lambda != (CShellExperienceDispatcher::_NotifyListener::__l38::<lambda_6ef196455555df36307fc15d2ccc7ba4> *)&v40 )
          {
            v13->_lambda.args.ptr_ = (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)pView;
            v37 = 0LL;
            v40 = 0LL;
          }
          LODWORD(v13->_lambda.handlerMarshaled._spMarshal.ptr_) = v4;
          v13->_lambda.spThis.ptr_ = 0LL;
          if ( &v13->_lambda.spThis != (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> *)&v42 )
          {
            v13->_lambda.spThis.ptr_ = (Windows::Internal::Shell::Experience::IShellExperienceDispatcher *)p_hkGameBar;
            v10 = 0LL;
            v42 = 0LL;
          }
          pTask = v13;
        }
        v48 = pTask;
        v47 = 0LL;
        if ( pTask )
        {
          v51 = 0LL;
          hEventWait = 0LL;
          spThis.ptr_ = 0LL;
          pCancelledTasks = 0LL;
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          v14 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                  hEventWait,
                  MTA,
                  TraceLogging,
                  dwCallingContext,
                  pTask,
                  &pCancelledTasks,
                  (Windows::Internal::ComTaskPool::CThread **)&spThis);
          dwCallingContexta = v14;
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          LODWORD(pNext) = pCancelledTasks._pFront;
          pFront = pCancelledTasks._pFront;
          pBack = pCancelledTasks._pBack;
          if ( pCancelledTasks._pFront )
          {
            p_pNext = &pCancelledTasks._pFront->pNext;
            pNext = pCancelledTasks._pFront->pNext;
            pCancelledTasks._pFront = pNext;
            *p_pNext = 0LL;
            if ( pBack == pFront )
              pBack = 0LL;
            pCancelledTasks._pBack = pBack;
          }
          while ( pFront )
          {
            Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, (unsigned int)pNext);
            LODWORD(pNext) = pCancelledTasks._pFront;
            pFront = pCancelledTasks._pFront;
            if ( pCancelledTasks._pFront )
            {
              v34 = &pCancelledTasks._pFront->pNext;
              pNext = pCancelledTasks._pFront->pNext;
              pCancelledTasks._pFront = pNext;
              *v34 = 0LL;
              if ( pBack == pFront )
                pBack = 0LL;
              pCancelledTasks._pBack = pBack;
            }
          }
          ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *)spThis.ptr_;
          if ( v14 >= 0 && spThis.ptr_ )
          {
            Error = 0;
            dwCallingContexta = 0;
            if ( WaitForSingleObject(spThis.ptr_->__vftable, 0xFFFFFFFF) == -1 )
            {
              Error = ResultFromKnownLastError();
              dwCallingContexta = Error;
            }
            if ( (BYTE4(ptr[8].__vftable) & 2) == 0 )
            {
              CloseHandle(*(HANDLE *)&ptr[3].gap8);
              *(_QWORD *)&ptr[3].gap8 = 0LL;
            }
            if ( Error >= 0 )
              dwCallingContexta = (unsigned int)ptr[3].__vftable;
          }
          if ( hEventWait )
          {
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( !Windows::Internal::ComTaskPool::s_hEventCache )
            {
              Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
              hEventWait = 0LL;
            }
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( hEventWait )
              CloseHandle(hEventWait);
          }
          if ( ptr )
          {
            spThis.ptr_ = 0LL;
            Release = ptr->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
            else
              Release(ptr);
          }
        }
        else
        {
          dwCallingContexta = -2147024882;
        }
        v19 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release;
        if ( pTask )
        {
          v48 = 0LL;
          v20 = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))pTask->Release;
          if ( v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
          {
            if ( _InterlockedExchangeAdd(&pTask->refcount_, 0xFFFFFFFF) != 1 )
            {
LABEL_31:
              p_hkGameBar = hWnd;
              v10 = v42;
              v21 = v40;
              goto LABEL_32;
            }
            v26 = pTask->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>;
            if ( (char *)v26 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
            {
              if ( (char *)v26 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor' )
              {
                if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor' )
                {
                  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor'(
                    pTask,
                    1u);
                }
                else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor' )
                {
                  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor'(
                    (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *)pTask,
                    1u);
                }
                else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aec193b40b7c92849621bc60c728a02d_ &>::`scalar deleting destructor' )
                {
                  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aec193b40b7c92849621bc60c728a02d_ &>::`scalar deleting destructor'(
                    (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> *)pTask,
                    1u);
                }
                else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor' )
                {
                  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor'(
                    (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d9789bb2175b1fa91a59323fd187f28> > *)pTask,
                    1u);
                }
                else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor' )
                {
                  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor'(
                    (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> &> *)pTask,
                    1u);
                }
                else
                {
                  ((void (__fastcall *)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *, __int64))v26)(
                    pTask,
                    1LL);
                }
LABEL_70:
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                  Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
                goto LABEL_31;
              }
              v32 = pTask->_lambda.spThis.ptr_;
              if ( v32 )
              {
                pTask->_lambda.spThis.ptr_ = 0LL;
                ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))v32->Release)(
                  v32,
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release);
              }
              v29 = pTask->_lambda.handlerMarshaled._spMarshal.ptr_;
              if ( v29 )
              {
                pTask->_lambda.handlerMarshaled._spMarshal.ptr_ = 0LL;
                goto LABEL_68;
              }
              goto LABEL_69;
            }
            v27 = (Microsoft::WRL::Details::ModuleBase *)pTask->_lambda.spThis.ptr_;
            if ( v27 )
            {
              pTask->_lambda.spThis.ptr_ = 0LL;
              DecrementObjectCount = v27->DecrementObjectCount;
              if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
              {
LABEL_106:
                ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))DecrementObjectCount)(
                  v27,
                  v19);
                goto LABEL_66;
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v27[30].__vftable + 1, 0xFFFFFFFF) == 1 )
              {
                ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, __int64))v27[7].RegisterWinRTObject)(
                  &v27[7],
                  1LL);
                v27 = Microsoft::WRL::Details::ModuleBase::module_;
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                {
                  DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
                  goto LABEL_106;
                }
              }
            }
LABEL_66:
            v29 = pTask->_lambda.args.ptr_;
            if ( v29 )
            {
              pTask->_lambda.args.ptr_ = 0LL;
LABEL_68:
              (*(void (__fastcall **)(void *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))(*(_QWORD *)v29 + 16LL))(
                v29,
                v19);
            }
LABEL_69:
            pTask->refcount_ = -1073741823;
            operator delete(pTask);
            goto LABEL_70;
          }
          ((void (__fastcall *)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))v20)(
            pTask,
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release);
        }
        v21 = v37;
LABEL_32:
        if ( v10 )
        {
          v42 = 0LL;
          (*((void (__fastcall **)(HKEY__ **, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))*v10
           + 2))(
            v10,
            v19);
        }
        if ( v21 )
        {
          v40 = 0LL;
          ((void (__fastcall *)(IApplicationView *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))v21->Release)(
            v21,
            v19);
        }
        if ( (dwCallingContexta & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB83u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            dwCallingContexta);
        if ( pView )
        {
          v49 = 0LL;
          ((void (__fastcall *)(IApplicationView *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *)))pView->Release)(
            pView,
            v19);
        }
        if ( !p_hkGameBar )
          return dwCallingContexta;
        hWnd = 0LL;
        v22 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *))(*(_QWORD *)p_hkGameBar + 16LL);
        if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_hkGameBar + 61, 0xFFFFFFFF) != 1 )
            return dwCallingContexta;
          (*(void (__fastcall **)(HWND__ *, __int64))(*((_QWORD *)p_hkGameBar + 7) + 64LL))(p_hkGameBar + 14, 1LL);
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            return dwCallingContexta;
          v22 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        }
        ((void (*)(void))v22)();
        return dwCallingContexta;
      }
    }
  }
  return 0LL;
}
