/*
 * XREFs of sub_180245730 @ 0x180245730
 * Callers:
 *     sub_18012F7E0 @ 0x18012F7E0 (sub_18012F7E0.c)
 *     sub_18012F7F0 @ 0x18012F7F0 (sub_18012F7F0.c)
 *     SHELL32_264 @ 0x180245DC0 (SHELL32_264.c)
 * Callees:
 *     sub_180244F84 @ 0x180244F84 (sub_180244F84.c)
 */

__int64 __fastcall sub_180245730(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180244F84((LPVOID)a1);
  return v1;
}
