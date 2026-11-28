/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___ @ 0x18021B01C
 * Callers:
 *     ?_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z @ 0x18021E784 (-_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  unsigned int v8; // ebx

  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v5);
    v6 = v7;
    *v7 = &off_18045E4C8;
  }
  v8 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v8;
}
