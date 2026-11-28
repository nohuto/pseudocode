/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a210f6f32ec33f812c0b06e25050d4b8___ @ 0x180343BA8
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18034C690 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_a210f6f32ec33f812c0b06e25050d4b8_::_lambda_a210f6f32ec33f812c0b06e25050d4b8_ @ 0x1803440E4 (_lambda_a210f6f32ec33f812c0b06e25050d4b8_--_lambda_a210f6f32ec33f812c0b06e25050d4b8_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a210f6f32ec33f812c0b06e25050d4b8___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_a210f6f32ec33f812c0b06e25050d4b8_::_lambda_a210f6f32ec33f812c0b06e25050d4b8_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_180488C20;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
