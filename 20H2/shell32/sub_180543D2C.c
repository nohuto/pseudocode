/*
 * XREFs of sub_180543D2C @ 0x180543D2C
 * Callers:
 *     sub_180543A60 @ 0x180543A60 (sub_180543A60.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall sub_180543D2C(HWND *a1)
{
  int v2; // ebx
  int v3; // eax

  v2 = (*((__int64 (__fastcall **)(HWND *))*a1 + 14))(a1);
  v3 = sub_1800CD7C8();
  return sub_18008B230(
           v2 | (v3 != 0 ? 0x400000 : 0),
           L"BaseBar",
           0LL,
           a1[12] != 0LL ? 1107296256 : -2113929216,
           0,
           0,
           100,
           100,
           a1[12],
           0LL,
           hInstance,
           a1 + 5);
}
