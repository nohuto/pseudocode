/*
 * XREFs of sub_1803AA160 @ 0x1803AA160
 * Callers:
 *     sub_180134450 @ 0x180134450 (sub_180134450.c)
 *     sub_1803AA300 @ 0x1803AA300 (sub_1803AA300.c)
 * Callees:
 *     sub_1803A9F20 @ 0x1803A9F20 (sub_1803A9F20.c)
 */

__int64 __fastcall sub_1803AA160(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1803A9F20((_QWORD *)a1, 1);
  return v1;
}
