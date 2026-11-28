/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___ @ 0x1801A6A54
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26_ @ 0x1801A8038 (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--_lambda_a947ac835df95bf8f8391d6d7cee2a26_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_a947ac835df95bf8f8391d6d7cee2a26> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0xC8uLL, &std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26_((CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_a947ac835df95bf8f8391d6d7cee2a26> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a947ac835df95bf8f8391d6d7cee2a26___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
