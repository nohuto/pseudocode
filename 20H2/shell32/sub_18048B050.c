/*
 * XREFs of sub_18048B050 @ 0x18048B050
 * Callers:
 *     sub_18048C240 @ 0x18048C240 (sub_18048C240.c)
 * Callees:
 *     sub_180487E94 @ 0x180487E94 (sub_180487E94.c)
 */

__int64 __fastcall sub_18048B050(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180487E94((_QWORD **)a1);
  return v1;
}
