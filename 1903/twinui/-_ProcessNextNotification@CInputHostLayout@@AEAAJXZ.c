/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18029D578
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18029E070 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18029DF30 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     McTemplateU0pdddd @ 0x18029E1C0 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(CInputHostLayout *this)
{
  CSRWLock *p_srwNotificationWorkQueueLock; // rsi
  IHM_NOTIFICATION_DATA *parray; // rcx
  unsigned __int64 celem; // rax
  HRESULT v5; // ebx
  IHM_DISPLAY_MODE eIhmMode; // r14d
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 i; // r14
  IPerWindowNotificationQueue *ptr; // rcx
  unsigned __int64 j; // r15
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  const _GUID *v14; // r8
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
    if ( celem != 1 )
    {
      memmove_0(parray, &parray[1], 32 * (celem - 1));
      celem = this->_rgNotificationWorkQueue._celem;
    }
    this->_rgNotificationWorkQueue._celem = celem - 1;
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThreadRef);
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
        v7 = this->_rgPerWindowNotificationQueues._celem;
        v8 = 0LL;
        if ( v7 )
        {
          v9 = 8 * v7;
          if ( !is_mul_ok(v7, 8uLL) )
            v9 = -1LL;
          v8 = operator new[](v9, &std::nothrow);
          if ( v8 )
          {
            v5 = 0;
            for ( i = 0LL; i < v7; ++i )
            {
              ptr = this->_rgPerWindowNotificationQueues._parray[i].ptr_;
              v8[i] = ptr->GetWindow(ptr);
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
          for ( j = 0LL; j < v7; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(
              this,
              (HWND__ *)v8[j],
              notificationData.eIhmMode,
              spThreadRef.ptr_);
        }
        operator delete(v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThreadRef);
      while ( cRef > 0 )
        GetMessageW(&msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( eIhmMode == IDM_IMMERSIVE )
      {
        if ( notificationData.notificationType == IHM_SHOWING )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0pdddd(
              v13,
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
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_InputHost_Hiding_Stop, v14);
          v15 = 17LL;
        }
        DwmpEndTransitionRequest(v15);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThreadRef);
  }
  return (unsigned int)v5;
}
