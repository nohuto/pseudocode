/*
 * XREFs of ??$QueueTask@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f76f09cf0be51a1c693648f214e483ae_@@@Z @ 0x18003A850
 * Callers:
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800395C8 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003A8F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f76f09cf0be51a1c693648f214e483ae_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  unsigned int v10; // ebx

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v7);
    v8 = v9;
    v9[2] = *a4;
    *v9 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f76f09cf0be51a1c693648f214e483ae_>::`vftable';
  }
  v10 = SHTaskPoolQueueTask(0LL, a2, a3, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v10;
}
