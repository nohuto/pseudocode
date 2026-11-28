/*
 * XREFs of sub_1804D9020 @ 0x1804D9020
 * Callers:
 *     sub_1804E9368 @ 0x1804E9368 (sub_1804E9368.c)
 * Callees:
 *     sub_1804D2C70 @ 0x1804D2C70 (sub_1804D2C70.c)
 */

__int64 __fastcall sub_1804D9020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1344);
  if ( !v1 && a1 )
    sub_1804D2C70((std::exception *)a1, 1);
  return v1;
}
