/*
 * XREFs of sub_1800D4B70 @ 0x1800D4B70
 * Callers:
 *     sub_1800D4A80 @ 0x1800D4A80 (sub_1800D4A80.c)
 *     sub_180133F30 @ 0x180133F30 (sub_180133F30.c)
 *     sub_180133F40 @ 0x180133F40 (sub_180133F40.c)
 *     sub_18038B1E0 @ 0x18038B1E0 (sub_18038B1E0.c)
 *     sub_18038C610 @ 0x18038C610 (sub_18038C610.c)
 * Callees:
 *     sub_1800F7E64 @ 0x1800F7E64 (sub_1800F7E64.c)
 */

__int64 __fastcall sub_1800D4B70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1800F7E64((LPVOID)a1);
  return v1;
}
