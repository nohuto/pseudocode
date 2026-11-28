/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18009F9B4 (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 *     ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800A2130 (-s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??_E?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003F7D0 (--_E-$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x18003F840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 *     ??_G?$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003F9F0 (--_G-$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18003FA40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x18004082C (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??_G?$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180051BB0 (--_G-$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__&___ptr64_::Run @ 0x180051C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a__-___ptr64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18007F140 (--_E-$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run @ 0x18007F1E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18009744C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A0A00 (--_E-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x1800A0A80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800A777C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x18015E164 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x180164B34 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x1801650D8 (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  Windows::Internal::ComTaskPool::CThread *v1; // rbx
  HRESULT Error; // r13d
  DWORD v3; // r14d
  IUnknown *v4; // rdi
  IUnknown *v5; // rsi
  bool v6; // al
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  bool v9; // al
  __int64 v10; // rcx
  IUnknown *v11; // rcx
  void *hEventStart; // rcx
  Windows::Internal::ComTaskPool::TaskData *pTaskInit; // rdi
  bool v14; // zf
  DWORD TickCount; // eax
  DWORD v16; // edi
  Windows::Internal::IComPoolTask *v17; // r14
  void (__fastcall *Run)(__int64); // rax
  Windows::Internal::IComPoolTask *v19; // rcx
  void *hEventWait; // rcx
  Windows::Internal::ComTaskPool::TaskData *v21; // r12
  Windows::Internal::ComTaskPool::TaskData *pFront; // rsi
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v23; // rdi
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v24; // rsi
  unsigned int (__fastcall *v25)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  void (__fastcall *v26)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  Windows::Internal::IComPoolTask_vtbl *v27; // rcx
  HRESULT (__fastcall *v28)(CGITCallbackArray *, unsigned int *); // rax
  unsigned __int64 v29; // rax
  HRESULT v30; // r9d
  unsigned int v31; // esi
  Windows::Internal::IComPoolTask_vtbl *v32; // rdi
  HRESULT (__fastcall *v33)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  __int64 v34; // r10
  HRESULT (__fastcall *v35)(CGITCookieObject *, const _GUID *, void **); // rax
  HRESULT v36; // eax
  HRESULT v37; // edi
  char v38; // di
  Windows::Internal::ComTaskPool::CThread **p_pNext; // rcx
  __int64 (__fastcall *v40)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *); // rax
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v41; // rcx
  __int64 (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *); // rax
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v43; // rcx
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v44; // rcx
  CMarshaledInterface::CMarshalStream *v45; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *ptr; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  DWORD v48; // r14d
  Windows::Internal::IComPoolTask *v49; // r15
  Windows::Internal::IComPoolTask *v50; // rcx
  DWORD dwThreadId; // r14d
  Windows::Internal::IComPoolTask *v52; // rcx
  DWORD CurrentProcessId; // eax
  HANDLE v54; // rdi
  LONG v55; // eax
  DWORD v56; // edi
  HANDLE SemaphoreW; // rsi
  HRESULT v58; // eax
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  void *v60; // rcx
  Windows::Internal::ComTaskPool::TaskData *v61; // rcx
  __int64 v62; // [rsp+38h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *v64; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-B8h]
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> v66; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v67; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v69; // [rsp+70h] [rbp-98h]
  Windows::Internal::ComTaskPool::STaskPoolThreadData tlsThreadData; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThreadRef; // [rsp+88h] [rbp-80h]
  Microsoft::WRL::ComPtr<IUnknown> spThreadLifetimeRef; // [rsp+90h] [rbp-78h]
  IUnknown *v73; // [rsp+98h] [rbp-70h]
  HRESULT v74; // [rsp+A0h] [rbp-68h]
  Windows::Internal::ComTaskPool::CThread *v75; // [rsp+A8h] [rbp-60h]
  tagMSG msg; // [rsp+B0h] [rbp-58h] BYREF
  struct tagMSG Msg; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t pszDest[264]; // [rsp+118h] [rbp+10h] BYREF
  void *retaddr; // [rsp+360h] [rbp+258h]

  msg.hwnd = (HWND__ *)-2LL;
  v1 = this;
  v75 = this;
  this->_dwThreadId = GetCurrentThreadId();
  spThreadRef.ptr_ = 0LL;
  tlsThreadData.wpunkThreadLifetimeRef = (IUnknown *)0x7FFFFFFF;
  Error = 0;
  if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool == -1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    Error = StringCchPrintfW(pszDest, 0x104uLL, L"ComTaskPool:%d", CurrentProcessId);
    while ( Error >= 0 )
    {
      if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool != -1 )
        break;
      v54 = OpenSemaphoreW(0x1F0003u, 0, pszDest);
      if ( v54 )
      {
        tlsThreadData.lTaskpoolThreadType = 0;
        while ( !ReleaseSemaphore(v54, 1, &tlsThreadData.lTaskpoolThreadType) )
        {
          if ( GetLastError() != 298 )
            goto LABEL_151;
        }
        WaitForSingleObject(v54, 0);
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = tlsThreadData.lTaskpoolThreadType;
LABEL_151:
        CloseHandle(v54);
        continue;
      }
      if ( GetLastError() != 2 || (v55 = TlsAlloc(), v56 = v55, v55 == -1) )
      {
        Error = ResultFromKnownLastError();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v55, v55 + 1, pszDest);
        if ( !SemaphoreW )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_164;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_164:
          TlsFree(v56);
          continue;
        }
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = v56;
      }
    }
  }
  v3 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  LODWORD(v65) = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  if ( Error < 0 )
    goto LABEL_194;
  TlsSetValue(
    `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool,
    &tlsThreadData.wpunkThreadLifetimeRef);
  Error = CoInitializeEx(0LL, v1->_apartment != MTA ? 2 : 0);
  if ( Error < 0 )
    goto LABEL_194;
  v4 = 0LL;
  spThreadLifetimeRef.ptr_ = 0LL;
  v5 = 0LL;
  v73 = 0LL;
  ppunk = 0LL;
  Error = SHCreateThreadRef((LONG *)&tlsThreadData.wpunkThreadLifetimeRef + 1, &ppunk);
  if ( Error >= 0 )
  {
    v67 = 0LL;
    v6 = ppunk->QueryInterface(ppunk, &GUID_853513c1_37ae_4cec_b347_ec9ead33065a, (void **)&v67) >= 0;
    v1->_fUseThreadRefEvent = v6;
    if ( v6 )
      Error = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v67 + 24LL))(v67, v1->_hThreadUpdate);
    v7 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( Error >= 0 )
    {
      v5 = ppunk;
      ppunk = 0LL;
      v73 = v5;
    }
  }
  v8 = ppunk;
  if ( ppunk )
  {
    ppunk = 0LL;
    v8->Release(v8);
  }
  if ( Error >= 0 )
  {
    spThreadRef.ptr_ = v5;
    v4 = 0LL;
    spThreadLifetimeRef.ptr_ = 0LL;
    v64 = 0LL;
    Error = SHCreateThreadRef(&v1->_cThreadRefs, &v64);
    if ( Error >= 0 )
    {
      v68 = 0LL;
      v9 = v64->QueryInterface(v64, &GUID_853513c1_37ae_4cec_b347_ec9ead33065a, (void **)&v68) >= 0;
      v1->_fUseThreadRefEvent = v9;
      if ( v9 )
        Error = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v68 + 24LL))(v68, v1->_hThreadUpdate);
      v10 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( Error >= 0 )
      {
        v4 = v64;
        v64 = 0LL;
        spThreadLifetimeRef.ptr_ = v4;
      }
    }
    v11 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      v11->Release(v11);
    }
    if ( Error >= 0 )
    {
      Error = SHSetThreadRef(v4);
      v74 = Error;
      if ( Error >= 0 )
      {
        LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24)) + 1;
        v1->_hrInitialize = 0;
        hEventStart = v1->_hEventStart;
        if ( hEventStart )
          SetEvent(hEventStart);
        pTaskInit = v1->_pTaskInit;
        if ( pTaskInit )
        {
          ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)pTaskInit->spTask.ptr_;
          if ( ptr )
          {
            pTaskInit->spTask.ptr_ = 0LL;
            Release = ptr->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(ptr);
            else
              ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)))Release)(
                ptr,
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release);
          }
          operator delete(pTaskInit);
        }
        v1->_pTaskInit = 0LL;
        v1->_fExecuting = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          if ( v1->_task.spTask.ptr_ )
            goto LABEL_41;
          v14 = v1->_cThreadRefs == 1;
          if ( v1->_cThreadRefs > 1 )
          {
            Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(v1, 0xFFFFFFFF);
            v14 = v1->_cThreadRefs == 1;
          }
          if ( v14 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
          {
            TickCount = GetTickCount();
            v16 = TickCount + 30000;
            while ( !v1->_task.spTask.ptr_ )
            {
              if ( TickCount >= v16 )
                goto LABEL_88;
              if ( MsgWaitForMultipleObjectsEx(1u, &v1->_hThreadUpdate, v16 - TickCount, 0x1CFFu, 6u) == -1 )
                ResultFromKnownLastError();
              while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
                Windows::Internal::ComTaskPool::CThread::_DispatchMessage(v1, &Msg);
              TickCount = GetTickCount();
            }
LABEL_41:
            while ( PeekMessageW((LPMSG)&msg.message, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(v1, (tagMSG *)&msg.message);
            LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24) | 0x800000) + 1;
            v17 = v1->_task.spTask.ptr_;
            Run = (void (__fastcall *)(__int64))v17->Run;
            if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run )
            {
              BroadcastDVRComponent::OnApplicationViewChangedTask(
                (BroadcastDVRComponent *)v17[4].__vftable,
                (IApplicationView *)v17[2].__vftable,
                (APPLICATION_VIEW_CHANGE)v17[3].__vftable);
              goto LABEL_50;
            }
            if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run )
            {
              v27 = v17[3].__vftable;
              v28 = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int *))*((_QWORD *)v27->QueryInterface + 3);
              if ( v28 == CGITCallbackArray::GetCount )
              {
                v29 = (unsigned __int64)v27->Run;
                if ( v29 > 0xFFFFFFFF )
                {
                  LODWORD(v29) = -1;
                  LODWORD(v62) = -1;
                  v30 = -2147024362;
                }
                else
                {
                  LODWORD(v62) = v27->Run;
                  v30 = 0;
                }
              }
              else
              {
                v30 = v28((CGITCallbackArray *)v27, (unsigned int *)&v62);
                LODWORD(v29) = v62;
              }
              if ( v30 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x7Bu,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                  v30);
                goto LABEL_50;
              }
              v31 = 0;
              if ( !(_DWORD)v29 )
                goto LABEL_50;
              while ( 2 )
              {
                v66.ptr_ = 0LL;
                v32 = v17[3].__vftable;
                Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v66);
                v33 = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))*((_QWORD *)v32->QueryInterface + 4);
                if ( v33 == CGITCallbackArray::GetAt )
                {
                  v66.ptr_ = 0LL;
                  if ( (char *)v31 >= (char *)v32->Run )
                  {
                    v37 = -2147024809;
                    goto LABEL_84;
                  }
                  v34 = *((_QWORD *)v32->Release + v31);
                  v35 = *(HRESULT (__fastcall **)(CGITCookieObject *, const _GUID *, void **))(*(_QWORD *)v34 + 24LL);
                  if ( v35 == CGITCookieObject::GetInterface )
                  {
                    v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *))(**(_QWORD **)(v34 + 64) + 40LL))(
                            *(_QWORD *)(v34 + 64),
                            *(unsigned int *)(v34 + 56),
                            &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                            &v66);
                    v37 = v36;
                    if ( v36 < 0 )
                      wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\lib\\gitreglist.cpp", v36);
LABEL_84:
                    if ( v37 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        0x7Bu,
                        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                        v37);
                    else
                      ((void (__fastcall *)(IVirtualDesktopNotification *, Windows::Internal::IComPoolTask_vtbl *))v17[2].__vftable)(
                        v66.ptr_,
                        v17[4].__vftable);
                    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v66);
                    if ( ++v31 >= (unsigned int)v62 )
                    {
                      v1 = v75;
                      goto LABEL_50;
                    }
                    continue;
                  }
                  v58 = v35(
                          *((CGITCookieObject **)v32->Release + v31),
                          &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                          (void **)&v66.ptr_);
                }
                else
                {
                  v58 = v33(
                          (CGITCallbackArray *)v32,
                          v31,
                          &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                          (void **)&v66.ptr_);
                }
                break;
              }
              v37 = v58;
              goto LABEL_84;
            }
            if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run(v1->_task.spTask.ptr_);
            }
            else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run((__int64)v1->_task.spTask.ptr_);
            }
            else if ( Run == Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::Run((__int64)v1->_task.spTask.ptr_);
            }
            else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run(v1->_task.spTask.ptr_);
            }
            else
            {
              v19 = v1->_task.spTask.ptr_;
              if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a______ptr64_::Run )
                Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5a181c9dd6a7d12064e72121425404a______ptr64_::Run(v19);
              else
                Run((__int64)v19);
            }
LABEL_50:
            LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = (v1->_options | (v1->_apartment << 24)) + 1;
            hEventWait = v1->_hEventWait;
            if ( hEventWait )
            {
              SetEvent(hEventWait);
              v1->_hEventWait = 0LL;
            }
            v21 = 0LL;
            v69 = 0LL;
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            pFront = v1->_taskList._pFront;
            if ( pFront )
            {
              v1->_taskList._pFront = pFront->pNext;
              pFront->pNext = 0LL;
              if ( v1->_taskList._pBack == pFront )
                v1->_taskList._pBack = 0LL;
            }
            else
            {
              pFront = Windows::Internal::ComTaskPool::s_taskFloodingList._pFront;
              if ( !Windows::Internal::ComTaskPool::s_taskFloodingList._pFront )
                goto LABEL_54;
              Windows::Internal::ComTaskPool::s_taskFloodingList._pFront = Windows::Internal::ComTaskPool::s_taskFloodingList._pFront->pNext;
              pFront->pNext = 0LL;
              pBack = Windows::Internal::ComTaskPool::s_taskFloodingList._pBack;
              if ( Windows::Internal::ComTaskPool::s_taskFloodingList._pBack == pFront )
                pBack = 0LL;
              Windows::Internal::ComTaskPool::s_taskFloodingList._pBack = pBack;
              if ( !pFront )
                goto LABEL_54;
              if ( pFront->dwCallingContext != v1->_task.dwCallingContext
                || !Windows::Internal::ComTaskPool::CThread::Eligible(v1, pFront->apartment, pFront->options) )
              {
                v21 = pFront;
LABEL_54:
                v1->_fPotentiallyDeadlocked = 0;
                v23 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)v1->_task.spTask.ptr_;
                v1->_task.spTask.ptr_ = 0LL;
                v69 = v23;
                goto LABEL_55;
              }
            }
            v48 = GetTickCount();
            v23 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)v1->_task.spTask.ptr_;
            v1->_task.spTask.ptr_ = 0LL;
            v69 = v23;
            v1->_task.apartment = pFront->apartment;
            v1->_task.options = pFront->options;
            v1->_task.dwCallingContext = pFront->dwCallingContext;
            v49 = pFront->spTask.ptr_;
            pFront->spTask.ptr_ = 0LL;
            v50 = v1->_task.spTask.ptr_;
            if ( v50 )
              v50->Release(v50);
            v1->_task.spTask.ptr_ = v49;
            v1->_dwTaskStartTickCount = v48;
            v1->_hEventWait = 0LL;
            v1->_fPotentiallyDeadlocked = 0;
            dwThreadId = v1->_dwThreadId;
            if ( GetCurrentThreadId() != dwThreadId && dwThreadId )
            {
              if ( v1->_fUseThreadRefEvent )
                SetEvent(v1->_hThreadUpdate);
              else
                PostThreadMessageW(dwThreadId, 0, 0LL, 0LL);
            }
            v52 = pFront->spTask.ptr_;
            if ( v52 )
            {
              pFront->spTask.ptr_ = 0LL;
              v52->Release(v52);
            }
            operator delete(pFront);
LABEL_55:
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            v24 = v23;
            if ( !v23 )
              goto LABEL_59;
            v23 = 0LL;
            v69 = 0LL;
            v25 = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))v24->Release;
            if ( v25 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
            {
              if ( _InterlockedExchangeAdd(&v24->refcount_, 0xFFFFFFFF) != 1 )
              {
LABEL_58:
                v23 = v69;
                goto LABEL_59;
              }
              v26 = v24->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>;
              if ( (char *)v26 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
              {
                if ( (char *)v26 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor' )
                {
                  if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor' )
                  {
                    Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor'(
                      v24,
                      1u);
                  }
                  else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor' )
                  {
                    Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor'(
                      (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *)v24,
                      1);
                  }
                  else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aec193b40b7c92849621bc60c728a02d_ &>::`scalar deleting destructor' )
                  {
                    Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aec193b40b7c92849621bc60c728a02d_ &>::`scalar deleting destructor'(
                      (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> *)v24,
                      1);
                  }
                  else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor' )
                  {
                    Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor'(
                      (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d9789bb2175b1fa91a59323fd187f28> > *)v24,
                      1u);
                  }
                  else if ( (char *)v26 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor' )
                  {
                    Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor'(
                      (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> &> *)v24,
                      1u);
                  }
                  else
                  {
                    ((void (__fastcall *)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *, __int64))v26)(
                      v24,
                      1LL);
                  }
LABEL_71:
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                    Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
                  goto LABEL_58;
                }
                v44 = v24->_lambda.spThis.ptr_;
                if ( v44 )
                {
                  v24->_lambda.spThis.ptr_ = 0LL;
                  v44->Release(v44);
                }
                v45 = v24->_lambda.handlerMarshaled._spMarshal.ptr_;
                if ( v45 )
                {
                  v24->_lambda.handlerMarshaled._spMarshal.ptr_ = 0LL;
                  v45->Release(v45);
                }
LABEL_117:
                v24->refcount_ = -1073741823;
                operator delete(v24);
                goto LABEL_71;
              }
              v41 = v24->_lambda.spThis.ptr_;
              if ( v41 )
              {
                v24->_lambda.spThis.ptr_ = 0LL;
                DecrementObjectCount = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *))v41->Release;
                if ( DecrementObjectCount != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
                  goto LABEL_188;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v41[30].__vftable + 1, 0xFFFFFFFF) == 1 )
                {
                  ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64))v41[7].IsRegisteredApp)(
                    &v41[7],
                    1LL);
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                  {
                    DecrementObjectCount = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> > *))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_188:
                    ((void (*)(void))DecrementObjectCount)();
                  }
                }
              }
              v43 = v24->_lambda.args.ptr_;
              if ( v43 )
              {
                v24->_lambda.args.ptr_ = 0LL;
                v43->Release(v43);
              }
              goto LABEL_117;
            }
            v25(v24);
LABEL_59:
            if ( v21 )
              Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v21);
            if ( v23 )
            {
              v69 = 0LL;
              v23->Release(v23);
            }
          }
          else
          {
LABEL_88:
            if ( v1->_task.spTask.ptr_ )
              goto LABEL_41;
            if ( v1->_cThreadRefs <= 1 && SHIDWORD(tlsThreadData.wpunkThreadLifetimeRef) <= 1 )
            {
              AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( v1->_task.spTask.ptr_
                || Windows::Internal::ComTaskPool::s_taskFloodingList._pFront
                || Windows::Internal::ComTaskPool::s_cThreadsStarting )
              {
                v38 = 0;
              }
              else
              {
                v38 = 1;
                p_pNext = &Windows::Internal::ComTaskPool::s_pThreadList;
                if ( Windows::Internal::ComTaskPool::s_pThreadList != v1 )
                {
                  do
                    p_pNext = &(*p_pNext)->_pNext;
                  while ( *p_pNext != v1 );
                }
                *p_pNext = v1->_pNext;
                v1->_pNext = 0LL;
                v40 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *))v1->Release;
                if ( v40 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v1);
                else
                  v40(v1);
                if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
                {
                  CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
                  Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
                }
              }
              ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( v38 )
              {
                SHSetThreadRef(0LL);
                spThreadRef.ptr_ = 0LL;
                LODWORD(tlsThreadData.wpunkThreadLifetimeRef) = 0x7FFFFFFF;
                v5 = v73;
                v4 = spThreadLifetimeRef.ptr_;
                Error = v74;
                break;
              }
            }
          }
        }
      }
    }
    v3 = v65;
  }
  CoUninitialize();
  if ( v4 )
  {
    spThreadLifetimeRef.ptr_ = 0LL;
    v4->Release(v4);
  }
  if ( v5 )
  {
    v73 = 0LL;
    v5->Release(v5);
  }
  if ( Error < 0 )
  {
LABEL_194:
    v1->_hrInitialize = Error;
    v60 = v1->_hEventStart;
    if ( v60 )
      SetEvent(v60);
    v61 = v1->_pTaskInit;
    if ( v61 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v61);
      v1->_pTaskInit = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(v1, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear(&v1->_taskList);
  }
  if ( v3 != -1 )
    TlsSetValue(v3, 0LL);
}
