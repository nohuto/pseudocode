/*
 * XREFs of ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024A1B4
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180129AA8 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180249A1C (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180249AD4 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180249F7C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendStatusCallback(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 )
    {
      v5 = *a3;
      v8 = a2;
      v7 = v5;
      return (*(__int64 (__fastcall **)(__int64, int *, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v8, &v7);
    }
  }
  return result;
}
