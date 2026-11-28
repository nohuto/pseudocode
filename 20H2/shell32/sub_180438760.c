/*
 * XREFs of sub_180438760 @ 0x180438760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437C08 @ 0x180437C08 (sub_180437C08.c)
 *     sub_180437DEC @ 0x180437DEC (sub_180437DEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180438760(__int64 a1, __int64 a2, __int64 a3)
{
  LPARAM lParam[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), a2, a3);
  }
  else
  {
    sub_180437C08(lParam, *(_QWORD *)(a1 + 32), a2, a3);
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_180437DEC((__int64)lParam);
  }
  return 0LL;
}
