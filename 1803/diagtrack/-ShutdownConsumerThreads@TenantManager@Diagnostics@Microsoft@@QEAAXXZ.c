/*
 * XREFs of ?ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017FC90
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

void __fastcall Microsoft::Diagnostics::TenantManager::ShutdownConsumerThreads(__int64 **this)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  v2 = **this;
  v3 = v2;
  while ( (__int64 *)v2 != v1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 64) + 56LL))(*(_QWORD *)(v2 + 64));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v3);
    v2 = v3;
  }
}
