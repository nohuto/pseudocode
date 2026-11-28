/*
 * XREFs of sub_1803A2010 @ 0x1803A2010
 * Callers:
 *     sub_180134200 @ 0x180134200 (sub_180134200.c)
 *     sub_180134210 @ 0x180134210 (sub_180134210.c)
 *     sub_1803A2A00 @ 0x1803A2A00 (sub_1803A2A00.c)
 * Callees:
 *     sub_18039F9F4 @ 0x18039F9F4 (sub_18039F9F4.c)
 */

__int64 __fastcall sub_1803A2010(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18039F9F4((LPVOID)a1);
  return v1;
}
