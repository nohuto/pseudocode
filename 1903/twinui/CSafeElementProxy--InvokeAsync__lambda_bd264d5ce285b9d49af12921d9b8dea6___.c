/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___ @ 0x1803ABBF0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_47079f9f0850247f0f2379f92b56efbd___1_::Invoke @ 0x1803AD420 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_1803AD420.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_bd264d5ce285b9d49af12921d9b8dea6___(
        ISafeElementProxyInvokeHelper_vtbl *func,
        void *hCompletionEvent,
        HDCONTEXT__ *a3)
{
  int inited; // ebx
  ISafeElementProxyInvokeHelper *v5; // rax
  CSafeElementProxy *v6; // rcx
  ISafeElementProxyInvokeHelper *v7; // rdi
  HGADGET__ *v8; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  if ( func[1].~ISafeElementProxyInvokeHelper )
  {
    v5 = (ISafeElementProxyInvokeHelper *)operator new(0x20uLL, &std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      v5[3].__vftable = 0LL;
      v5->__vftable = (ISafeElementProxyInvokeHelper_vtbl *)CSafeElementProxy::InvokeHelper__lambda_bd264d5ce285b9d49af12921d9b8dea6___::_vftable_;
      v5[2].__vftable = func;
      _InterlockedIncrement((volatile signed __int32 *)&func[2]);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &hCtx);
      if ( inited >= 0 )
      {
        v8 = (HGADGET__ *)func[1].~ISafeElementProxyInvokeHelper;
        *(&msg.nMsgFlags + 1) = 0;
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
