/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___ @ 0x180206B34
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180208138 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _lambda_c1178275aee7860951c7cbe8fdb2b6a4_::_lambda_c1178275aee7860951c7cbe8fdb2b6a4_ @ 0x180206D88 (_lambda_c1178275aee7860951c7cbe8fdb2b6a4_--_lambda_c1178275aee7860951c7cbe8fdb2b6a4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = operator new(0x548uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    lambda_c1178275aee7860951c7cbe8fdb2b6a4_::_lambda_c1178275aee7860951c7cbe8fdb2b6a4_(v5 + 2, a2);
    v4 = v5;
    *v5 = &off_18045BEC8;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
