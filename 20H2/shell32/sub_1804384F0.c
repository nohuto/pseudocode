/*
 * XREFs of sub_1804384F0 @ 0x1804384F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437BBC @ 0x180437BBC (sub_180437BBC.c)
 *     sub_180437DA8 @ 0x180437DA8 (sub_180437DA8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804384F0(__int64 a1, __int64 a2)
{
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), a2);
  }
  else
  {
    sub_180437BBC(lParam, *(_QWORD *)(a1 + 32), a2);
    lParam[0] = (LPARAM)&off_1805AA0D0;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_180437DA8((__int64)lParam);
  }
  return 0LL;
}
