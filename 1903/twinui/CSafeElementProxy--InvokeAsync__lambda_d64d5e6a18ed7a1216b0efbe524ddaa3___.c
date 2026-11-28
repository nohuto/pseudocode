/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180455564
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180455AAC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
        ISafeElementProxyInvokeHelper_vtbl *func,
        ISafeElementProxyInvokeHelper_vtbl **a2,
        HDCONTEXT__ *a3)
{
  int inited; // ebx
  ISafeElementProxyInvokeHelper *v6; // rax
  CSafeElementProxy *v7; // rcx
  ISafeElementProxyInvokeHelper *v8; // rdi
  ISafeElementProxyInvokeHelper_vtbl *v9; // rax
  HGADGET__ *v10; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  if ( func[1].~ISafeElementProxyInvokeHelper )
  {
    v6 = (ISafeElementProxyInvokeHelper *)operator new(0x20uLL, &std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      v6->__vftable = (ISafeElementProxyInvokeHelper_vtbl *)CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_vftable_;
      v9 = *a2;
      v8[3].__vftable = 0LL;
      v8[1].__vftable = v9;
      v8[2].__vftable = func;
      _InterlockedIncrement((volatile signed __int32 *)&func[2]);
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
        v10 = (HGADGET__ *)func[1].~ISafeElementProxyInvokeHelper;
        *(&msg.nMsgFlags + 1) = 0;
        msg.nMsgFlags = 0;
        msg.hgadMsg = v10;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = v8;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          ((void (__fastcall *)(ISafeElementProxyInvokeHelper *, __int64))v8->~ISafeElementProxyInvokeHelper)(v8, 1LL);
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
  ReleaseSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  return (unsigned int)inited;
}
