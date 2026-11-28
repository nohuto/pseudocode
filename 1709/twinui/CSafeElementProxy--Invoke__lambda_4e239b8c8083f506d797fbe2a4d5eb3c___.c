/*
 * XREFs of CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D031C
 * Callers:
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803D2560 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D06D0 (CSafeElementProxy--InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D0DCC (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--_InvokeHelper__lamb.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(
        CSafeElementProxy *func,
        CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> *a2)
{
  signed int v4; // ebx
  CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> v5; // xmm0
  HGADGET__ *hgSync; // rax
  HANDLE Event; // rdi
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-50h] BYREF
  CSafeElementProxy::InvokeHelper<<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> > invokeHelper; // [rsp+40h] [rbp-30h] BYREF

  if ( GetCurrentThreadId() == func->_dwUIThreadId )
  {
    v4 = func->_hgSync == 0LL ? 0x80004005 : 0;
    if ( func->_hgSync )
    {
      v5 = *a2;
      invokeHelper._hCompletionEvent = 0LL;
      invokeHelper.__vftable = (CSafeElementProxy::InvokeHelper<<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_vftable_;
      invokeHelper._funcInvoke = v5;
      invokeHelper._pProxy = func;
      _InterlockedIncrement((volatile signed __int32 *)&func->_cRef);
      memset_0(&msg, 0, sizeof(msg));
      hgSync = func->_hgSync;
      msg.nMsgFlags = 0;
      msg.hgadMsg = hgSync;
      msg.pInvokeHelper = &invokeHelper;
      msg.cbSize = 32;
      msg.nMsg = 33792;
      v4 = (unsigned int)DUserSendEvent(&msg, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(&invokeHelper);
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(
             (const CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> *)func,
             a2);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(Event, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(Event);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
