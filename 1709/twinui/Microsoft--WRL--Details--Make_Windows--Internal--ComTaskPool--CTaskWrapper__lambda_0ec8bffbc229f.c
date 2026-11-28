/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e_____lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801EACDC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801EB4C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e_____lambda_0ec8bffbc229fcaa41d92656f7bcf71e___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> > > *result,
        CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0ec8bffbc229fcaa41d92656f7bcf71e> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda = (CConnectedSearchShellService::RequestUpdateSettingsConfiguration::__l5::<lambda_0ec8bffbc229fcaa41d92656f7bcf71e>)<args_0>->spThis.ptr_;
      <args_0>->spThis.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
