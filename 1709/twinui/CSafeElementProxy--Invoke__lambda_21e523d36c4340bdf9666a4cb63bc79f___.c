/*
 * XREFs of CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D01CC
 * Callers:
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D27D0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D0594 (CSafeElementProxy--InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803D0DA0 (CSafeElementProxy--InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___--_InvokeHelper__lamb.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___(
        CSafeElementProxy *func,
        _GUID *a2)
{
  signed int v4; // ebx
  _GUID v5; // xmm0
  _GUID v6; // xmm1
  HGADGET__ *hgSync; // rax
  HANDLE Event; // rdi
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-60h] BYREF
  CSafeElementProxy::InvokeHelper<<lambda_21e523d36c4340bdf9666a4cb63bc79f> > invokeHelper; // [rsp+40h] [rbp-40h] BYREF

  if ( GetCurrentThreadId() == func->_dwUIThreadId )
  {
    v4 = func->_hgSync == 0LL ? 0x80004005 : 0;
    if ( func->_hgSync )
    {
      v5 = *a2;
      invokeHelper._hCompletionEvent = 0LL;
      v6 = a2[1];
      invokeHelper.__vftable = (CSafeElementProxy::InvokeHelper<<lambda_21e523d36c4340bdf9666a4cb63bc79f> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_vftable_;
      invokeHelper._funcInvoke.guidId = v5;
      invokeHelper._pProxy = func;
      *(_GUID *)&invokeHelper._funcInvoke.fHasErrored = v6;
      _InterlockedIncrement((volatile signed __int32 *)&func->_cRef);
      memset_0(&msg, 0, sizeof(msg));
      hgSync = func->_hgSync;
      msg.nMsgFlags = 0;
      msg.hgadMsg = hgSync;
      msg.pInvokeHelper = &invokeHelper;
      msg.cbSize = 32;
      msg.nMsg = 33792;
      v4 = (unsigned int)DUserSendEvent(&msg, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___(&invokeHelper);
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___(
             (const CRunningShareSink::OnEntryStatusUpdated::__l6::<lambda_21e523d36c4340bdf9666a4cb63bc79f> *)func,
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
