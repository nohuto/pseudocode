/*
 * XREFs of sub_1801D7218 @ 0x1801D7218
 * Callers:
 *     sub_1801CB48C @ 0x1801CB48C (sub_1801CB48C.c)
 *     sub_1801CC920 @ 0x1801CC920 (sub_1801CC920.c)
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 *     sub_1801D0B08 @ 0x1801D0B08 (sub_1801D0B08.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CE71C @ 0x1801CE71C (sub_1801CE71C.c)
 */

BOOL __fastcall sub_1801D7218(__int64 a1, signed int a2)
{
  WCHAR String[128]; // [rsp+20h] [rbp-118h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
    sub_1801CE71C(a1, a2, (char *)String);
  return SetDlgItemTextW(*(HWND *)(a1 + 696), 14681, String);
}
