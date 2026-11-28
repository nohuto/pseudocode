/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180068AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800232E0 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180068B84 (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 *     s_CalculateNotifyMask @ 0x180068D30 (s_CalculateNotifyMask.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180113130 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *prgMessages,
        unsigned int cMessages,
        IImmersiveShellHookNotification *pNotification,
        unsigned int *pdwCookie)
{
  bool v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbp
  const _GUID *v12; // r8
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal> spNotifyHolder; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == this->_tidCreated || IsAgile(pNotification) )
  {
    v10 = s_CalculateNotifyMask(prgMessages, cMessages, v9);
    spNotifyHolder.ptr_ = 0LL;
    v11 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifyHolder);
    Instance = CShellHookNotificationHolder::CreateInstance(v11, pNotification, v12, (void **)&spNotifyHolder.ptr_);
    if ( Instance >= 0 )
    {
      EnterCriticalSection(&this->_csEventSource);
      Instance = CEventSource<IImmersiveSessionIdleNotification>::Advise(
                   (CEventSource<IImmersiveSessionIdleNotification> *)&this->_eventSinks,
                   (IImmersiveSessionIdleNotification *)spNotifyHolder.ptr_,
                   pdwCookie);
      if ( Instance >= 0 )
        this->_ullNotifyMask |= v11;
      LeaveCriticalSection(&this->_csEventSource);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifyHolder);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
