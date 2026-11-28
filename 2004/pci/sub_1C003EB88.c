/*
 * XREFs of sub_1C003EB88 @ 0x1C003EB88
 * Callers:
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 * Callees:
 *     sub_1C003EC10 @ 0x1C003EC10 (sub_1C003EC10.c)
 */

__int64 __fastcall sub_1C003EB88(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1864));
  result = sub_1C003EC10(a1, a2, a3, (int)a1 + 1856);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1800) = 1;
  return result;
}
