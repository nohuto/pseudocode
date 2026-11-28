/*
 * XREFs of sub_18052FC80 @ 0x18052FC80
 * Callers:
 *     sub_180139A50 @ 0x180139A50 (sub_180139A50.c)
 *     sub_180139A60 @ 0x180139A60 (sub_180139A60.c)
 *     sub_18052F59C @ 0x18052F59C (sub_18052F59C.c)
 *     sub_18052FC20 @ 0x18052FC20 (sub_18052FC20.c)
 * Callees:
 *     sub_18052F560 @ 0x18052F560 (sub_18052F560.c)
 */

__int64 __fastcall sub_18052FC80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_18052F560((LPVOID)a1, 1);
  return v1;
}
