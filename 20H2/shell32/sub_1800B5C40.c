/*
 * XREFs of sub_1800B5C40 @ 0x1800B5C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437BBC @ 0x180437BBC (sub_180437BBC.c)
 *     sub_180437DA8 @ 0x180437DA8 (sub_180437DA8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B5C40(__int64 a1, unsigned int a2, __int64 a3)
{
  LPARAM lParam[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3,
      0LL);
  }
  else
  {
    sub_180437BBC(lParam, *(_QWORD *)(a1 + 32), a3);
    lParam[0] = (LPARAM)&off_1805AA0C0;
    v8 = a2;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_180437DA8(lParam);
  }
  return 0LL;
}
