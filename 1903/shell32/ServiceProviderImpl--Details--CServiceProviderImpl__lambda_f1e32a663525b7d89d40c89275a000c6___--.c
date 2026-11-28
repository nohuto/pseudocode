/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180549874
 * Callers:
 *     ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1805497E8 (ServiceProviderImpl--Make__lambda_f1e32a663525b7d89d40c89275a000c6___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &off_1805A9010;
  *(_QWORD *)(a1 + 24) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 24));
  return a1;
}
