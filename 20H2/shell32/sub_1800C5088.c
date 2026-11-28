/*
 * XREFs of sub_1800C5088 @ 0x1800C5088
 * Callers:
 *     sub_180028594 @ 0x180028594 (sub_180028594.c)
 *     sub_1800D65D4 @ 0x1800D65D4 (sub_1800D65D4.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_1800F472C @ 0x1800F472C (sub_1800F472C.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 *     sub_180409DA4 @ 0x180409DA4 (sub_180409DA4.c)
 *     sub_18040A5CC @ 0x18040A5CC (sub_18040A5CC.c)
 *     sub_18040E380 @ 0x18040E380 (sub_18040E380.c)
 *     sub_180410B38 @ 0x180410B38 (sub_180410B38.c)
 *     sub_180412620 @ 0x180412620 (sub_180412620.c)
 *     sub_180412724 @ 0x180412724 (sub_180412724.c)
 *     sub_180415810 @ 0x180415810 (sub_180415810.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C5088(IUnknown *a1, const GUID *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  *a5 = 0LL;
  v7 = IUnknown_QueryService(a1, a2, &iid, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = sub_180063AE0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvOut, a3, a4, a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v7;
}
