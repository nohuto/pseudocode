/*
 * XREFs of sub_18039443C @ 0x18039443C
 * Callers:
 *     sub_18038FADC @ 0x18038FADC (sub_18038FADC.c)
 *     sub_1803903B4 @ 0x1803903B4 (sub_1803903B4.c)
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 * Callees:
 *     sub_18038FD44 @ 0x18038FD44 (sub_18038FD44.c)
 */

__int64 __fastcall sub_18039443C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_18038FD44((__int64 *)a1);
  return v1;
}
