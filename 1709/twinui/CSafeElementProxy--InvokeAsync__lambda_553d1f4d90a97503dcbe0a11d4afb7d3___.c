/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___ @ 0x1803D8258
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0___1_::Invoke @ 0x1803D98B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler--_)(voi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803AD1F0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___(
        ISafeElementProxyInvokeHelper_vtbl *func,
        void *hCompletionEvent,
        HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  ISafeElementProxyInvokeHelper *v5; // rax
  CSafeElementProxy *v6; // rcx
  ISafeElementProxyInvokeHelper *v7; // rdi
  HGADGET__ *v8; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  inited = func[1].~ISafeElementProxyInvokeHelper == 0LL ? 0x80004005 : 0;
  if ( func[1].~ISafeElementProxyInvokeHelper )
  {
    v5 = (ISafeElementProxyInvokeHelper *)operator new(0x20uLL, &std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      v5[3].__vftable = 0LL;
      v5->__vftable = (ISafeElementProxyInvokeHelper_vtbl *)CSafeElementProxy::InvokeHelper__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___::_vftable_;
      v5[2].__vftable = func;
      _InterlockedIncrement((volatile signed __int32 *)&func[2]);
    }
    else
    {
      v7 = 0LL;
    }
    inited = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &hCtx);
      if ( inited >= 0 )
      {
        memset_0(&msg, 0, sizeof(msg));
        v8 = (HGADGET__ *)func[1].~ISafeElementProxyInvokeHelper;
        msg.nMsgFlags = 0;
        msg.hgadMsg = v8;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = v7;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          ((void (__fastcall *)(ISafeElementProxyInvokeHelper *, __int64))v7->~ISafeElementProxyInvokeHelper)(v7, 1LL);
        DeleteHandle(hCtx);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  return (unsigned int)inited;
}
