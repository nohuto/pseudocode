/*
 * XREFs of sub_1800B2A78 @ 0x1800B2A78
 * Callers:
 *     sub_180058E84 @ 0x180058E84 (sub_180058E84.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 * Callees:
 *     sub_1801BBB84 @ 0x1801BBB84 (sub_1801BBB84.c)
 */

BOOL __fastcall sub_1800B2A78(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = CloseHandle(a1);
  if ( !result )
  {
    sub_1801BBB84(retaddr, 2342LL);
    __debugbreak();
  }
  return result;
}
