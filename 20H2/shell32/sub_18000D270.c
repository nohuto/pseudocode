/*
 * XREFs of sub_18000D270 @ 0x18000D270
 * Callers:
 *     sub_18000D150 @ 0x18000D150 (sub_18000D150.c)
 * Callees:
 *     sub_18000D2F4 @ 0x18000D2F4 (sub_18000D2F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000D270(__int64 a1, __int64 a2)
{
  _BOOL8 v4; // r8
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 384LL))(a1, v6);
  v4 = (int)a2 < v6[0] || SHIDWORD(a2) < v6[1];
  return sub_18000D2F4(a1, 2 * v4, v4);
}
