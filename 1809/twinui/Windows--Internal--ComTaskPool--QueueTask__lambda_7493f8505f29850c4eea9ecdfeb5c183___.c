/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___ @ 0x1801876C4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180191300 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_ @ 0x180188E80 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--_lambda_7493f8505f29850c4eea9ecdfeb5c183_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_18046E078;
  }
  v9 = SHTaskPoolQueueTask(1LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
