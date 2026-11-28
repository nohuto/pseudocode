/*
 * XREFs of sub_18034A8B0 @ 0x18034A8B0
 * Callers:
 *     sub_18034E5B0 @ 0x18034E5B0 (sub_18034E5B0.c)
 * Callees:
 *     sub_180346720 @ 0x180346720 (sub_180346720.c)
 */

__int64 __fastcall sub_18034A8B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180346720((_QWORD *)a1, 1);
  return v1;
}
