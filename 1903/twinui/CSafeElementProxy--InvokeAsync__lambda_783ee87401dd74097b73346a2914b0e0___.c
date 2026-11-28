/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18042F994
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18042FB84 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(
        const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> *func,
        __int128 *a2,
        HDCONTEXT__ *a3)
{
  int inited; // ebx
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int128 v8; // xmm0
  HBITMAP__ *hbmp; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].hbmp);
  if ( func[1].hbmp )
  {
    v7 = (char *)operator new(0x28uLL, &std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_vftable_;
      v8 = *a2;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 3) = func;
      *(_OWORD *)(v7 + 8) = v8;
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
        hbmp = func[1].hbmp;
        *(&msg.nMsgFlags + 1) = 0;
        msg.nMsgFlags = 0;
        msg.hgadMsg = (HGADGET__ *)hbmp;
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
  ReleaseSRWLockShared((PSRWLOCK)&func[2].hbmp);
  return (unsigned int)inited;
}
