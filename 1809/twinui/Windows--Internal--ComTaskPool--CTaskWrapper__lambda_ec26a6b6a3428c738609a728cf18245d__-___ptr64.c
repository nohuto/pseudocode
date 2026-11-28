/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64___lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_ @ 0x1802A8AE0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_ @ 0x1802A9B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d__-___ptr64_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64___lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 3);
  *a1 = &off_180480448;
  return a1;
}
