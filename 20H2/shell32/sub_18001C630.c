/*
 * XREFs of sub_18001C630 @ 0x18001C630
 * Callers:
 *     sub_18001C540 @ 0x18001C540 (sub_18001C540.c)
 *     sub_180138820 @ 0x180138820 (sub_180138820.c)
 *     sub_180138830 @ 0x180138830 (sub_180138830.c)
 *     sub_180138840 @ 0x180138840 (sub_180138840.c)
 * Callees:
 *     sub_18001C670 @ 0x18001C670 (sub_18001C670.c)
 */

__int64 __fastcall sub_18001C630(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_18001C670((LPVOID)a1);
  return v1;
}
