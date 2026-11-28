/*
 * XREFs of sub_180362950 @ 0x180362950
 * Callers:
 *     sub_180133AB0 @ 0x180133AB0 (sub_180133AB0.c)
 *     sub_18035FE24 @ 0x18035FE24 (sub_18035FE24.c)
 * Callees:
 *     sub_18035F74C @ 0x18035F74C (sub_18035F74C.c)
 */

__int64 __fastcall sub_180362950(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18035F74C((_QWORD *)a1);
  return v1;
}
