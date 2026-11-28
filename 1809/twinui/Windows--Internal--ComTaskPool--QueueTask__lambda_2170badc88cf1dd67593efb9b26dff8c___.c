/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2170badc88cf1dd67593efb9b26dff8c___ @ 0x1800B0FA8
 * Callers:
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D4198 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_2170badc88cf1dd67593efb9b26dff8c___()
{
  unsigned int v0; // esi
  _QWORD *v1; // rax
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  unsigned int v4; // ebx

  v0 = g_callingContext;
  v1 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v2 = 0LL;
  v3 = v1;
  if ( v1 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v1);
    v2 = v3;
    *v3 = &off_1804619D0;
  }
  v4 = SHTaskPoolQueueTask(3LL, 128LL, v0);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v4;
}
