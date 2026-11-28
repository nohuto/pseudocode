/*
 * XREFs of sub_1800A9E78 @ 0x1800A9E78
 * Callers:
 *     sub_180001960 @ 0x180001960 (sub_180001960.c)
 * Callees:
 *     <none>
 */

char sub_1800A9E78()
{
  char result; // al

  InitOnceExecuteOnce(&stru_1806D78B8, (PINIT_ONCE_FN)sub_1800A7BF0, 0LL, 0LL);
  result = 1;
  byte_1806D75E0 = 1;
  return result;
}
