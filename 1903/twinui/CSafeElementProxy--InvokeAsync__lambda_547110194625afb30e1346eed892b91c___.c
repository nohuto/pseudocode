/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x180455434
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180455AAC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___(
        const PermissionsController::_BackgroundLoader::__l2::<lambda_547110194625afb30e1346eed892b91c> *func,
        __int128 *a2,
        HDCONTEXT__ *a3)
{
  int inited; // ebx
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int128 v8; // xmm0
  HGADGET__ *this; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].__this);
  if ( func[1].__this )
  {
    v7 = (char *)operator new(0x28uLL, &std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_vftable_;
      v8 = *a2;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 3) = func;
      *(_OWORD *)(v7 + 8) = v8;
      _InterlockedIncrement(&func[2].fFullTrust);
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
        this = (HGADGET__ *)func[1].__this;
        *(&msg.nMsgFlags + 1) = 0;
        msg.nMsgFlags = 0;
        msg.hgadMsg = this;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = (ISafeElementProxyInvokeHelper *)v7;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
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
  ReleaseSRWLockShared((PSRWLOCK)&func[2].__this);
  return (unsigned int)inited;
}
