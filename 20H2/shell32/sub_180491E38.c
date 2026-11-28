/*
 * XREFs of sub_180491E38 @ 0x180491E38
 * Callers:
 *     sub_180491B30 @ 0x180491B30 (sub_180491B30.c)
 *     sub_1804F5720 @ 0x1804F5720 (sub_1804F5720.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180491CFC @ 0x180491CFC (sub_180491CFC.c)
 */

__int64 __fastcall sub_180491E38(__int64 a1, __int64 a2, __int64 a3, IUnknown *punk)
{
  int v5[4]; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)v5 = 0LL;
  return sub_180491CFC(v5, a1, a3, a3, punk);
}
