/*
 * XREFs of sub_1804C5BE0 @ 0x1804C5BE0
 * Callers:
 *     sub_1801389C0 @ 0x1801389C0 (sub_1801389C0.c)
 *     sub_1804CB0B4 @ 0x1804CB0B4 (sub_1804CB0B4.c)
 * Callees:
 *     sub_1804C3020 @ 0x1804C3020 (sub_1804C3020.c)
 */

__int64 __fastcall sub_1804C5BE0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804C3020((__int64 *)a1, 1);
  return v1;
}
