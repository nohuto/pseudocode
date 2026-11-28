/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029DA54
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x18029D190 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_18029D190.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801178EC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18012A72C (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801BC3BC (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18029C9E8 (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029D250 (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     McTemplateU0dpdddd @ 0x18029E104 (McTemplateU0dpdddd.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(
        CInputHostLayout *this,
        HWND__ *hwnd,
        IHM_DISPLAY_MODE eIhmMode)
{
  _RTL_SRWLOCK *p_m_SRWLock; // r12
  CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> > > *p_rgPerWindowNotificationQueues; // r14
  IPerWindowNotificationQueue *ptr; // rbx
  const Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> *v9; // r8
  int v10; // edi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 left; // r12
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  _MCGEN_TRACE_CONTEXT *v17; // rcx
  _MCGEN_TRACE_CONTEXT *v18; // rcx
  _MCGEN_TRACE_CONTEXT *v19; // rcx
  const Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> *v20; // r8
  int v22; // [rsp+40h] [rbp-79h]
  Microsoft::WRL::ComPtr<IApplicationFrameInputPaneEventHandler> spAppFrameInputPaneEventHandler; // [rsp+48h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IInputPaneEventHandler> spInputPaneEventHandler; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ISystemUIInputHostHandler> spSystemUIHandler; // [rsp+58h] [rbp-61h] BYREF
  unsigned int dwTimeout; // [rsp+60h] [rbp-59h]
  __int64 v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h]
  Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> spQueue; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 iElem; // [rsp+80h] [rbp-39h] BYREF
  CPerWindowNotificationQueueFinder tcompare; // [rsp+88h] [rbp-31h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+90h] [rbp-29h] BYREF
  IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA notificationData; // [rsp+A8h] [rbp-11h] BYREF
  tagRECT rcNull; // [rsp+C0h] [rbp+7h] BYREF

  p_m_SRWLock = &this->_srwPerWindowNotificationQueuesLock.m_SRWLock;
  tcompare._hwndToFind = (HWND__ *const)&this->_srwPerWindowNotificationQueuesLock;
  AcquireSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
  p_rgPerWindowNotificationQueues = &this->_rgPerWindowNotificationQueues;
  spSystemUIHandler.ptr_ = (ISystemUIInputHostHandler *)hwnd;
  ptr = 0LL;
  iElem = (unsigned __int64)&this->_rgPerWindowNotificationQueues;
  spInputPaneEventHandler.ptr_ = 0LL;
  spQueue.ptr_ = 0LL;
  v22 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &this->_rgPerWindowNotificationQueues,
          (const CPerWindowNotificationQueueFinder *)&spSystemUIHandler,
          v9,
          (unsigned __int64 *)&spAppFrameInputPaneEventHandler);
  v10 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInputPaneEventHandler);
  if ( v22 >= 0 )
  {
    v10 = -2147316575;
    v22 = -2147316575;
    if ( (unsigned __int64)spAppFrameInputPaneEventHandler.ptr_ < this->_rgPerWindowNotificationQueues._celem )
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *)&spQueue,
        (const Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *)&p_rgPerWindowNotificationQueues->_parray[(__int64)spAppFrameInputPaneEventHandler.ptr_]);
      ptr = spQueue.ptr_;
      v10 = 0;
      v22 = 0;
    }
    if ( v10 >= 0 )
    {
      v10 = ptr->StartProcessing(ptr);
      v22 = v10;
    }
  }
  ReleaseSRWLockExclusive(p_m_SRWLock);
  if ( v10 < 0 )
    goto LABEL_39;
  dwTimeout = ptr->GetTimeout(ptr);
  CRPCTimeout::CRPCTimeout(&rpcTimeout, dwTimeout);
  spSystemUIHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSystemUIHandler);
  v11 = CoreQueryWindowService(
          hwnd,
          &SID_SystemUIInputHostHandler,
          &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d,
          &spSystemUIHandler);
  spInputPaneEventHandler.ptr_ = 0LL;
  LODWORD(v27) = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInputPaneEventHandler);
  v12 = CoreQueryWindowService(
          hwnd,
          &SID_InputPaneEventHandler,
          &GUID_87482e5d_0157_459a_bd7c_cb18085be80f,
          &spInputPaneEventHandler);
  spAppFrameInputPaneEventHandler.ptr_ = 0LL;
  LODWORD(v28) = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppFrameInputPaneEventHandler);
  rcNull.left = CoreQueryWindowService(
                  hwnd,
                  &SID_ApplicationFrameInputPaneEventHandler,
                  &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                  &spAppFrameInputPaneEventHandler);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  notificationData.notificationType = IHM_NONE;
  notificationData.eIhmMode = IDM_FLOATING;
  SetRectEmpty(&notificationData.rcIHMPos);
  if ( ptr->GetNextNotification(ptr, &notificationData) < 0 )
    goto LABEL_34;
  v27 = (int)v27;
  v13 = (int)v27;
  v28 = (int)v28;
  v14 = (int)v28;
  left = rcNull.left;
  do
  {
    CInputHostLayout::_BroadcastNotificationToInternalListeners(
      this,
      notificationData.notificationType,
      hwnd,
      &notificationData.rcIHMPos,
      notificationData.eIhmMode);
    if ( notificationData.notificationType == IHM_SHOWING )
    {
      CBaseRPCTimeout::Arm(&rpcTimeout, dwTimeout);
      if ( v13 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0dpdddd(
              v18,
              &ImmersiveShell_InputHost_AppNotification_Start,
              1,
              hwnd,
              notificationData.rcIHMPos.left,
              notificationData.rcIHMPos.top,
              notificationData.rcIHMPos.right,
              notificationData.rcIHMPos.bottom);
          if ( left < 0 )
          {
            SetRectEmpty(&rcNull);
            spInputPaneEventHandler.ptr_->Showing(
              spInputPaneEventHandler.ptr_,
              &notificationData.rcIHMPos,
              &rcNull,
              &rcNull,
              &rcNull,
              eIhmMode);
          }
          else
          {
            spAppFrameInputPaneEventHandler.ptr_->InputPaneShowing(
              spAppFrameInputPaneEventHandler.ptr_,
              hwnd,
              &notificationData.rcIHMPos,
              eIhmMode);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0dpdddd(
              v19,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              1,
              hwnd,
              notificationData.rcIHMPos.left,
              notificationData.rcIHMPos.top,
              notificationData.rcIHMPos.right,
              notificationData.rcIHMPos.bottom);
        }
      }
      else
      {
        spSystemUIHandler.ptr_->Showing(spSystemUIHandler.ptr_, &notificationData.rcIHMPos, eIhmMode);
      }
    }
    else
    {
      if ( notificationData.notificationType != IHM_HIDING )
        continue;
      CBaseRPCTimeout::Arm(&rpcTimeout, dwTimeout);
      if ( v13 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0dpdddd(v16, &ImmersiveShell_InputHost_AppNotification_Start, 2, hwnd, 0, 0, 0, 0);
          if ( left < 0 )
            spInputPaneEventHandler.ptr_->Hiding(spInputPaneEventHandler.ptr_, eIhmMode);
          else
            spAppFrameInputPaneEventHandler.ptr_->InputPaneHiding(spAppFrameInputPaneEventHandler.ptr_, hwnd, eIhmMode);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0dpdddd(v17, &ImmersiveShell_InputHost_AppNotification_Stop, 2, hwnd, 0, 0, 0, 0);
        }
      }
      else
      {
        spSystemUIHandler.ptr_->Hiding(spSystemUIHandler.ptr_, eIhmMode);
      }
    }
    CBaseRPCTimeout::Disarm(&rpcTimeout);
  }
  while ( ptr->GetNextNotification(ptr, &notificationData) >= 0 );
  v10 = v22;
  p_rgPerWindowNotificationQueues = (CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> > > *)iElem;
  p_m_SRWLock = (_RTL_SRWLOCK *)tcompare._hwndToFind;
LABEL_34:
  AcquireSRWLockExclusive(p_m_SRWLock);
  if ( ptr->CanRemove(ptr) )
  {
    *(_QWORD *)&rcNull.left = 0LL;
    tcompare._hwndToFind = hwnd;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            p_rgPerWindowNotificationQueues,
            &tcompare,
            v20,
            &iElem);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
              p_rgPerWindowNotificationQueues,
              iElem);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rcNull);
  }
  ReleaseSRWLockExclusive(p_m_SRWLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppFrameInputPaneEventHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInputPaneEventHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSystemUIHandler);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQueue);
  return (unsigned int)v10;
}
