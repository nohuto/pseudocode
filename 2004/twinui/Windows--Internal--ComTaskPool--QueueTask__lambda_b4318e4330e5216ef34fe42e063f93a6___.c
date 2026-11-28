/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b4318e4330e5216ef34fe42e063f93a6___ @ 0x1803C0710
 * Callers:
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803C16A8 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_b4318e4330e5216ef34fe42e063f93a6___()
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
    *v3 = &off_180449EE8;
  }
  v4 = SHTaskPoolQueueTask(3LL, 128LL, v0);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v4;
}
