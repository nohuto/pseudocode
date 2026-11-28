/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x1803B2040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x1803B1DCC (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int dwCookie)
{
  _RTL_CRITICAL_SECTION *p_csEventSource; // rbp
  __int64 v3; // rsi
  unsigned int v5; // ebx
  IImmersiveShellHookNotificationInternal **v6; // rdx
  unsigned __int64 v7; // rax
  IImmersiveShellHookNotificationInternal *v8; // rcx
  IImmersiveShellHookNotificationInternal **v9; // rdx
  volatile unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  IImmersiveShellHookNotificationInternal **parray; // rax
  IImmersiveShellHookNotificationInternal *v13; // r14
  unsigned __int64 ullNewRegisteredMask; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveShellHookService::Unregister::__l5::<lambda_2b6d717be300ca913af0614946dcb34b> pfunc; // [rsp+50h] [rbp+18h] BYREF

  p_csEventSource = &this->_csEventSource;
  v3 = dwCookie;
  EnterCriticalSection(&this->_csEventSource);
  v5 = 0;
  if ( (_DWORD)v3
    && (int)v3 - 1 < SLODWORD(this->_eventSinks._spaSinks._celem)
    && (v6 = this->_eventSinks._spaSinks._parray, v7 = v3 - 1, (v8 = v6[v3 - 1]) != 0LL) )
  {
    if ( v7 < this->_eventSinks._spaSinks._celem )
    {
      v9 = &v6[v7];
      if ( v9 )
        *v9 = 0LL;
    }
    --this->_eventSinks._cNonNullSinks;
    v8->Release(v8);
    v10 = 0LL;
    v11 = 0LL;
    pfunc.ullNewRegisteredMask = &ullNewRegisteredMask;
    ullNewRegisteredMask = 0LL;
    if ( this->_eventSinks._spaSinks._celem )
    {
      do
      {
        parray = this->_eventSinks._spaSinks._parray;
        v13 = parray[v11];
        if ( v13 )
        {
          v13->AddRef(parray[v11]);
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v13,
            &pfunc);
          v13->Release(v13);
        }
        ++v11;
      }
      while ( v11 < this->_eventSinks._spaSinks._celem );
      v10 = ullNewRegisteredMask;
    }
    this->_ullNotifyMask = v10;
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection(p_csEventSource);
  return v5;
}
