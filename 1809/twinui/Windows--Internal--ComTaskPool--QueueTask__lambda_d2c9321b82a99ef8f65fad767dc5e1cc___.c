/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___ @ 0x18021B0BC
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021F010 (-_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  unsigned int v10; // ebx

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v9[2] = *a4;
    *a4 = 0LL;
    v8 = v9;
    v9[3] = a4[1];
    *v9 = &off_1804793C8;
  }
  v10 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v10;
}
