/*
 * XREFs of sub_180438430 @ 0x180438430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437B84 @ 0x180437B84 (sub_180437B84.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180438430(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  CurrentThreadId = GetCurrentThreadId();
  v3 = *(_QWORD *)(a1 + 32);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 88LL))(*(_QWORD *)(a1 + 32));
  }
  else
  {
    sub_180437B84(&lParam, v3);
    lParam = (LPARAM)&off_1805AA0F0;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&off_1805AA0E0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
