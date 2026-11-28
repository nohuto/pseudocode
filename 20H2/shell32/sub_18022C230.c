/*
 * XREFs of sub_18022C230 @ 0x18022C230
 * Callers:
 *     sub_18012F330 @ 0x18012F330 (sub_18012F330.c)
 * Callees:
 *     sub_18022B864 @ 0x18022B864 (sub_18022B864.c)
 */

__int64 __fastcall sub_18022C230(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18022B864((_QWORD *)a1);
  return v1;
}
