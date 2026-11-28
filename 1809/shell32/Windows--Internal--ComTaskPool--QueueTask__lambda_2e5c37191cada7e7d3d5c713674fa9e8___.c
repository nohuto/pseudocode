/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___ @ 0x1803D6B24
 * Callers:
 *     _lambda_5a81f51047e78b703d07946b58d59f1e_::operator() @ 0x1803D72AC (_lambda_5a81f51047e78b703d07946b58d59f1e_--operator().c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C668C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rdi
  _OWORD *v8; // rbx
  __int128 v9; // xmm0
  unsigned int v10; // ebx

  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    v9 = *a4;
    v7 = v8;
    *(_QWORD *)v8 = &off_180598CF8;
    v8[1] = v9;
  }
  v10 = SHTaskPoolQueueTask(0LL, 32LL, a3, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v10;
}
