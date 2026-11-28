/*
 * XREFs of sub_180492000 @ 0x180492000
 * Callers:
 *     sub_180137EB0 @ 0x180137EB0 (sub_180137EB0.c)
 *     sub_180137EC0 @ 0x180137EC0 (sub_180137EC0.c)
 *     sub_180496708 @ 0x180496708 (sub_180496708.c)
 * Callees:
 *     sub_18048F630 @ 0x18048F630 (sub_18048F630.c)
 */

__int64 __fastcall sub_180492000(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_18048F630((LPVOID)a1, 1);
  return v1;
}
