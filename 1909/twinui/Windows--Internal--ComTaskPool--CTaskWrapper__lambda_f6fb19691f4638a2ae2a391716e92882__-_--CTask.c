/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&_::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&___lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C3F80
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C50C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__-_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882____::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882______lambda_f6fb19691f4638a2ae2a391716e92882____(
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
  *a1 = &off_18049AEA0;
  return a1;
}
