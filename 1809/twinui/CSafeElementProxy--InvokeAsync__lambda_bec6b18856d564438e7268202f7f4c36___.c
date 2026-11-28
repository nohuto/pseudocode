/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___ @ 0x18038AEB4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_41b351f71adbb2e21d51f0021f51c315___1_::Invoke @ 0x18038C650 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler--_)(voi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18035D060 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_bec6b18856d564438e7268202f7f4c36___(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  _QWORD *v13; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  inited = *(_QWORD *)(a1 + 24) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      v5[3] = 0LL;
      *v5 = off_180461530;
      v5[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    inited = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v14);
      if ( inited >= 0 )
      {
        memset_0(v10, 0, 0x20uLL);
        v8 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v11 = v8;
        v10[0] = 32;
        v10[1] = 33793;
        v13 = v7;
        inited = DUserPostEvent(v10, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        DeleteHandle(v14);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
