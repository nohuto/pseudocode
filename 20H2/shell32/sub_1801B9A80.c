/*
 * XREFs of sub_1801B9A80 @ 0x1801B9A80
 * Callers:
 *     DllGetActivationFactory @ 0x1801BC360 (DllGetActivationFactory.c)
 * Callees:
 *     <none>
 */

__int64 *sub_1801B9A80()
{
  __int64 *result; // rax

  InitOnceExecuteOnce(&stru_1806D78B8, (PINIT_ONCE_FN)sub_1800A7BF0, 0LL, 0LL);
  result = &qword_1806D75D8;
  byte_1806D75E0 = 1;
  return result;
}
