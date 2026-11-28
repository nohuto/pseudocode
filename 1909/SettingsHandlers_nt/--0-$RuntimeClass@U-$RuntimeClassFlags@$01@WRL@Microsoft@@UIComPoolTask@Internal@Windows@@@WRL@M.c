/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180125650
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cd237982e2b981a0563a07b02bddb74d___ @ 0x180070A30 (Windows--Internal--ComTaskPool--QueueTask__lambda_cd237982e2b981a0563a07b02bddb74d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8b199a0feb076873244f725fed1af37___ @ 0x180099810 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8b199a0feb076873244f725fed1af37___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801B5368 (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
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
