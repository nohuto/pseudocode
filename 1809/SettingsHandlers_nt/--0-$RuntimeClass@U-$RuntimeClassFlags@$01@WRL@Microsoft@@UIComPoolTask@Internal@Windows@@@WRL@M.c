/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180109B70
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d5f1273ee9c86bf82d7099571685a6c0___ @ 0x18005AC00 (Windows--Internal--ComTaskPool--QueueTask__lambda_d5f1273ee9c86bf82d7099571685a6c0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_96d1c78fdff0ef2905d33f3a545d178f__const_&___ptr64_ @ 0x1800708D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_96d1c78fdff0ef2905d33f3a545d178f__const_-___pt.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e9196621dbe115f34129a94e513e9ea4__const_&___ptr64_ @ 0x180070980 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_e9196621dbe115f34129a94e513e9ea4__con.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6b9fe64c6e760c2172b0542f8248dd5___ @ 0x180080090 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6b9fe64c6e760c2172b0542f8248dd5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801E0448 (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
