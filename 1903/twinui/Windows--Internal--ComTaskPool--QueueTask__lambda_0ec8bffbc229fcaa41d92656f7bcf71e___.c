/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801A5F54
 * Callers:
 *     ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B1B70 (-RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *v7; // rdi
  CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8[2].spThis.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].spThis.ptr_ = options->spThis.ptr_;
      options->spThis.ptr_ = 0LL;
    }
    v7 = v8;
    v8->spThis.ptr_ = (CConnectedSearchShellService *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *))v7->spThis.ptr_->_lock.Ptr)(v7);
  return v9;
}
