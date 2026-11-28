/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___ @ 0x1802340E4
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236200 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v5; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbp
  _QWORD *v10; // rbx
  unsigned int v11; // ebx

  v5 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v8);
    v9 = v10;
    v10[2] = *a4;
    *a4 = 0LL;
    v5 = v10;
    v10[3] = a4[1];
    *v10 = &off_180493DA8;
  }
  v11 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v11;
}
