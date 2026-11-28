/*
 * XREFs of sub_180492060 @ 0x180492060
 * Callers:
 *     sub_180137F20 @ 0x180137F20 (sub_180137F20.c)
 *     sub_180137F30 @ 0x180137F30 (sub_180137F30.c)
 *     sub_180137F40 @ 0x180137F40 (sub_180137F40.c)
 *     sub_1804968B8 @ 0x1804968B8 (sub_1804968B8.c)
 * Callees:
 *     sub_18048F748 @ 0x18048F748 (sub_18048F748.c)
 */

__int64 __fastcall sub_180492060(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    sub_18048F748((_QWORD *)a1, 1);
  return v1;
}
