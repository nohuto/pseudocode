/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x1803DDE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x1803DDCE0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, unsigned int dwCookie)
{
  _RTL_CRITICAL_SECTION *p_csEventSource; // r15
  volatile unsigned __int64 v5; // rbx
  int v6; // esi
  int v7; // ebp
  IImmersiveShellHookNotificationInternal **parray; // rdx
  IImmersiveShellHookNotificationInternal *v9; // rcx
  IImmersiveShellHookNotificationInternal **v10; // rdx
  unsigned __int64 v11; // rbp
  IImmersiveShellHookNotificationInternal **v12; // rax
  IImmersiveShellHookNotificationInternal *v13; // r14
  unsigned __int64 ullNewRegisteredMask; // [rsp+50h] [rbp+8h] BYREF
  CImmersiveShellHookService::Unregister::__l5::<lambda_2b6d717be300ca913af0614946dcb34b> pfunc; // [rsp+60h] [rbp+18h] BYREF

  p_csEventSource = &this->_csEventSource;
  EnterCriticalSection(&this->_csEventSource);
  v5 = 0LL;
  if ( dwCookie )
  {
    v7 = dwCookie - 1;
    v6 = 0;
    if ( v7 < SLODWORD(this->_eventSinks._spaSinks._celem) )
    {
      parray = this->_eventSinks._spaSinks._parray;
      v9 = parray[v7];
      if ( v9 )
      {
        if ( v7 < this->_eventSinks._spaSinks._celem )
        {
          v10 = &parray[v7];
          if ( v10 )
            *v10 = 0LL;
        }
        --this->_eventSinks._cNonNullSinks;
        v9->Release(v9);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    else
    {
      v6 = -2147024809;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v6 >= 0 )
  {
    ullNewRegisteredMask = 0LL;
    v11 = 0LL;
    pfunc.ullNewRegisteredMask = &ullNewRegisteredMask;
    if ( this->_eventSinks._spaSinks._celem )
    {
      do
      {
        v12 = this->_eventSinks._spaSinks._parray;
        v13 = v12[v11];
        if ( v13 )
        {
          v13->AddRef(v12[v11]);
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v13,
            &pfunc);
          v13->Release(v13);
        }
        ++v11;
      }
      while ( v11 < this->_eventSinks._spaSinks._celem );
      v5 = ullNewRegisteredMask;
    }
    this->_ullNotifyMask = v5;
  }
  LeaveCriticalSection(p_csEventSource);
  return (unsigned int)v6;
}
