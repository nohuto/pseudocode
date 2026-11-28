/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A3310
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___ @ 0x1803A2F18 (CSafeElementProxy--Invoke__lambda_21e523d36c4340bdf9666a4cb63bc79f___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_21e523d36c4340bdf9666a4cb63bc79f___(
        const CRunningShareSink::OnEntryStatusUpdated::__l6::<lambda_21e523d36c4340bdf9666a4cb63bc79f> *func,
        _OWORD *hCompletionEvent,
        __int64 a3)
{
  int inited; // edi
  CSafeElementProxy *v7; // rcx
  char *v8; // rbx
  __int128 v9; // xmm1
  HGADGET__ *pszError; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-38h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+8h] BYREF

  AcquireSRWLockShared((PSRWLOCK)func[1].guidId.Data4);
  if ( func->pszError )
  {
    v8 = (char *)operator new(0x38uLL, &std::nothrow);
    if ( v8 )
    {
      *(_QWORD *)v8 = CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::_vftable_;
      *(_OWORD *)(v8 + 8) = *hCompletionEvent;
      v9 = hCompletionEvent[1];
      *((_QWORD *)v8 + 5) = func;
      *((_QWORD *)v8 + 6) = a3;
      *(_OWORD *)(v8 + 24) = v9;
      _InterlockedIncrement((volatile signed __int32 *)&func[1]);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &hCtx);
      if ( inited >= 0 )
      {
        pszError = (HGADGET__ *)func->pszError;
        *(&msg.nMsgFlags + 1) = 0;
        msg.nMsgFlags = 0;
        msg.hgadMsg = pszError;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = (ISafeElementProxyInvokeHelper *)v8;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(hCtx);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)func[1].guidId.Data4);
  return (unsigned int)inited;
}
