/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___ @ 0x18038AD68
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_a1e9d104a42c88780fa889867f532992___1_unsigned_long_::Invoke @ 0x18038C6B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyou_ea_18038C6B0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18035D060 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___(
        __int64 a1,
        int *a2,
        struct HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  _QWORD *v6; // rax
  CSafeElementProxy *v7; // rcx
  _QWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-28h]
  _QWORD *v15; // [rsp+38h] [rbp-20h]
  struct HDCONTEXT__ *v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  inited = *(_QWORD *)(a1 + 24) == 0LL ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *v6 = off_180461520;
      v9 = *a2;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 2) = v9;
      v8[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    inited = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v16);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        v10 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = v10;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v8;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
        DeleteHandle(v16);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
