/*
 * XREFs of sub_1801E7954 @ 0x1801E7954
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1801E6780 @ 0x1801E6780 (sub_1801E6780.c)
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 *     sub_180337D20 @ 0x180337D20 (sub_180337D20.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 *     sub_1804C0F70 @ 0x1804C0F70 (sub_1804C0F70.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E7954(IUnknown *punk, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  sub_18001DEC0(&v8);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &stru_1805F5500, &v8);
  sub_1801E79E0(punk, a2);
  return sub_18001DEC0(&v8);
}
