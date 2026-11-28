/*
 * XREFs of sub_1803629F0 @ 0x1803629F0
 * Callers:
 *     sub_18035FFA0 @ 0x18035FFA0 (sub_18035FFA0.c)
 * Callees:
 *     sub_18035F7B0 @ 0x18035F7B0 (sub_18035F7B0.c)
 */

__int64 __fastcall sub_1803629F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18035F7B0((_QWORD **)a1, 1);
  return v1;
}
