/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___ @ 0x1803ABAC4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::Invoke @ 0x1803AD480 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyou_ea_1803AD480.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18037D9A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___(
        const SharingUI::_ShowSelectorFlyout::__l5::<lambda_4d7fcb0a374e424026ed5e510ece2b3d>::()::__l2::<lambda_b383cb2c6fd287d381e1c41e801d97f4> *func,
        int *a2,
        HDCONTEXT__ *a3)
{
  int inited; // ebx
  _QWORD *v6; // rax
  CSafeElementProxy *v7; // rcx
  _QWORD *v8; // rdi
  int v9; // eax
  HGADGET__ *v10; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-28h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+60h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[10]);
  if ( *(_QWORD *)&func[6].index )
  {
    v6 = operator new(0x20uLL, &std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *v6 = CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::_vftable_;
      v9 = *a2;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 2) = v9;
      v8[2] = func;
      _InterlockedIncrement((volatile signed __int32 *)&func[8]);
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
        v10 = *(HGADGET__ **)&func[6].index;
        *(&msg.nMsgFlags + 1) = 0;
        msg.nMsgFlags = 0;
        msg.hgadMsg = v10;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = (ISafeElementProxyInvokeHelper *)v8;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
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
  ReleaseSRWLockShared((PSRWLOCK)&func[10]);
  return (unsigned int)inited;
}
