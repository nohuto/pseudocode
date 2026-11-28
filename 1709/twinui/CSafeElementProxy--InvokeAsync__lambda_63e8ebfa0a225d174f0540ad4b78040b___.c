/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___ @ 0x1803ABC04
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1803ACAA0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803AD1F0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___(
        ISafeElementProxyInvokeHelper_vtbl *func,
        ISafeElementProxyInvokeHelper_vtbl **a2,
        HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  ISafeElementProxyInvokeHelper *v6; // rax
  CSafeElementProxy *v7; // rcx
  ISafeElementProxyInvokeHelper *v8; // rdi
  ISafeElementProxyInvokeHelper_vtbl *v9; // rax
  HGADGET__ *v10; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-38h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+70h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  inited = func[1].~ISafeElementProxyInvokeHelper == 0LL ? 0x80004005 : 0;
  if ( func[1].~ISafeElementProxyInvokeHelper )
  {
    v6 = (ISafeElementProxyInvokeHelper *)operator new(0x20uLL, &std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      v6->__vftable = (ISafeElementProxyInvokeHelper_vtbl *)CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::_vftable_;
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
    inited = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &hCtx);
      if ( inited >= 0 )
      {
        memset_0(&msg, 0, sizeof(msg));
        v10 = (HGADGET__ *)func[1].~ISafeElementProxyInvokeHelper;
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
  }
  ReleaseSRWLockShared((PSRWLOCK)&func[2].~ISafeElementProxyInvokeHelper);
  return (unsigned int)inited;
}
