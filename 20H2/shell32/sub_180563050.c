/*
 * XREFs of sub_180563050 @ 0x180563050
 * Callers:
 *     sub_18013AF60 @ 0x18013AF60 (sub_18013AF60.c)
 *     sub_18013AF70 @ 0x18013AF70 (sub_18013AF70.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     sub_180562ED0 @ 0x180562ED0 (sub_180562ED0.c)
 */

__int64 __fastcall sub_180563050(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180562ED0((_QWORD *)a1, 1);
  return v1;
}
