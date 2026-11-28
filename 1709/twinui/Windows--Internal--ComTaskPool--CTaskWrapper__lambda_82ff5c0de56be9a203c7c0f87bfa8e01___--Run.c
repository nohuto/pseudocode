/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run @ 0x1803E97D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x1803EA0F8 (-s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run(
        __int64 a1)
{
  int result; // eax

  result = WinRTInAppBackHandler::s_TryBack(
             *(WinRTInAppBackHandler::AsyncCallResult **)(a1 + 24),
             *(IApplicationView **)(a1 + 16));
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 40LL,
             (unsigned int)result);
  return result;
}
