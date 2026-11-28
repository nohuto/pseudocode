/*
 * XREFs of sub_1800C4CE0 @ 0x1800C4CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437B84 @ 0x180437B84 (sub_180437B84.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C4CE0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  unsigned int v10; // [rsp+40h] [rbp-28h]
  unsigned int v11; // [rsp+44h] [rbp-24h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      0LL,
      a4);
  }
  else
  {
    sub_180437B84(&lParam, *(_QWORD *)(a1 + 32));
    lParam = (LPARAM)&off_1805C7818;
    v10 = a2;
    v11 = a4;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)&lParam);
    lParam = (LPARAM)&off_1805AA0E0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
