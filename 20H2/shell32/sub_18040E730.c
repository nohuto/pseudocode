/*
 * XREFs of sub_18040E730 @ 0x18040E730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040E0FC @ 0x18040E0FC (sub_18040E0FC.c)
 *     sub_18040E5C0 @ 0x18040E5C0 (sub_18040E5C0.c)
 */

__int64 __fastcall sub_18040E730(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  sub_18040E5C0(a1, a2);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return sub_18040E0FC(a1, v3, v4);
}
