/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D06D0
 * Callers:
 *     CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803D031C (CSafeElementProxy--Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803AD1F0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(
        const CRunningShareSink::OnEntryRemoved::__l6::<lambda_4e239b8c8083f506d797fbe2a4d5eb3c> *func,
        __int128 *hCompletionEvent,
        __int64 a3)
{
  signed int inited; // ebx
  CSafeElementProxy *v7; // rcx
  char *v8; // rdi
  __int128 v9; // xmm0
  HGADGET__ *v10; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-38h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+8h] BYREF

  AcquireSRWLockShared((PSRWLOCK)func[2].guidId.Data4);
  inited = *(_QWORD *)func[1].guidId.Data4 == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)func[1].guidId.Data4 )
  {
    v8 = (char *)operator new(0x28uLL, &std::nothrow);
    if ( v8 )
    {
      *(_QWORD *)v8 = CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_vftable_;
      v9 = *hCompletionEvent;
      *((_QWORD *)v8 + 3) = func;
      *((_QWORD *)v8 + 4) = a3;
      *(_OWORD *)(v8 + 8) = v9;
      _InterlockedIncrement((volatile signed __int32 *)&func[2]);
    }
    else
    {
      v8 = 0LL;
    }
    inited = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &hCtx);
      if ( inited >= 0 )
      {
        memset_0(&msg, 0, sizeof(msg));
        v10 = *(HGADGET__ **)func[1].guidId.Data4;
        msg.nMsgFlags = 0;
        msg.hgadMsg = v10;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = (ISafeElementProxyInvokeHelper *)v8;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(hCtx);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)func[2].guidId.Data4);
  return (unsigned int)inited;
}
