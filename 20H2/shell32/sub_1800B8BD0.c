/*
 * XREFs of sub_1800B8BD0 @ 0x1800B8BD0
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1800B3F24 @ 0x1800B3F24 (sub_1800B3F24.c)
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 *     sub_1801B973C @ 0x1801B973C (sub_1801B973C.c)
 *     sub_1801BBEA8 @ 0x1801BBEA8 (sub_1801BBEA8.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C6938 @ 0x1804C6938 (sub_1804C6938.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1801BBB84 @ 0x1801BBB84 (sub_1801BBB84.c)
 */

BOOL __fastcall sub_1800B8BD0(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ReleaseMutex(a1);
  if ( !result )
  {
    sub_1801BBB84(retaddr, 2352LL);
    __debugbreak();
  }
  return result;
}
