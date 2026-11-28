/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802A8358
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802A8D40 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802A8C5C (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     McTemplateU0pdddd @ 0x1802A8E68 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(CInputHostLayout *this)
{
  CSRWLock *p_srwNotificationWorkQueueLock; // rsi
  IHM_NOTIFICATION_DATA *parray; // rax
  unsigned __int64 celem; // r8
  HRESULT v5; // edi
  unsigned __int64 v6; // r8
  IHM_DISPLAY_MODE eIhmMode; // r14d
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r12
  unsigned __int64 v10; // rax
  unsigned __int64 i; // r14
  IPerWindowNotificationQueue *ptr; // rcx
  unsigned __int64 j; // r15
  _MCGEN_TRACE_CONTEXT *v14; // rcx
  __int64 v15; // rcx
  IHM_NOTIFICATION_DATA notificationData; // [rsp+40h] [rbp-19h]
  tagMSG msg; // [rsp+60h] [rbp+7h] BYREF
  int cRef; // [rsp+C0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThreadRef; // [rsp+C8h] [rbp+6Fh] BYREF

  p_srwNotificationWorkQueueLock = &this->_srwNotificationWorkQueueLock;
  AcquireSRWLockExclusive(&this->_srwNotificationWorkQueueLock.m_SRWLock);
  parray = this->_rgNotificationWorkQueue._parray;
  celem = this->_rgNotificationWorkQueue._celem;
  notificationData = *parray;
  if ( celem )
  {
    v6 = celem - 1;
    if ( v6 )
      memmove(parray, &parray[1], 32 * v6);
    --this->_rgNotificationWorkQueue._celem;
    v5 = 0;
  }
  else
  {
    v5 = -2147316575;
  }
  ReleaseSRWLockExclusive(&p_srwNotificationWorkQueueLock->m_SRWLock);
  if ( v5 >= 0 )
  {
    cRef = 0;
    spThreadRef.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
    v5 = SHCreateThreadRef(&cRef, &spThreadRef.ptr_);
    if ( v5 >= 0 )
    {
      if ( notificationData.notificationType == IHM_SHOWING )
      {
        eIhmMode = notificationData.eIhmMode;
        CInputHostLayout::_SubmitWindowNotificationTask(
          this,
          notificationData.hwndToNotify,
          notificationData.eIhmMode,
          spThreadRef.ptr_);
      }
      else
      {
        AcquireSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
        v8 = this->_rgPerWindowNotificationQueues._celem;
        v9 = 0LL;
        if ( v8 )
        {
          v10 = 8 * v8;
          if ( !is_mul_ok(v8, 8uLL) )
            v10 = -1LL;
          v9 = operator new[](v10, &std::nothrow);
          if ( v9 )
          {
            v5 = 0;
            for ( i = 0LL; i < v8; ++i )
            {
              ptr = this->_rgPerWindowNotificationQueues._parray[i].ptr_;
              v9[i] = ptr->GetWindow(ptr);
            }
          }
          else
          {
            v5 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(&this->_srwPerWindowNotificationQueuesLock.m_SRWLock);
        eIhmMode = notificationData.eIhmMode;
        if ( v5 >= 0 )
        {
          for ( j = 0LL; j < v8; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(
              this,
              (HWND__ *)v9[j],
              notificationData.eIhmMode,
              spThreadRef.ptr_);
        }
        operator delete(v9);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
      while ( cRef > 0 )
        GetMessageW(&msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( eIhmMode == IDM_IMMERSIVE )
      {
        if ( notificationData.notificationType == IHM_SHOWING )
        {
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0pdddd(
              v14,
              &ImmersiveShell_InputHost_Showing_Stop,
              notificationData.hwndToNotify,
              notificationData.rcIHMPos.left,
              notificationData.rcIHMPos.top,
              notificationData.rcIHMPos.right,
              notificationData.rcIHMPos.bottom);
          v15 = 15LL;
        }
        else
        {
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_InputHost_Hiding_Stop);
          v15 = 17LL;
        }
        DwmpEndTransitionRequest(v15);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThreadRef);
  }
  return (unsigned int)v5;
}
