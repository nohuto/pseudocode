/*
 * XREFs of sub_1803304C0 @ 0x1803304C0
 * Callers:
 *     sub_180132F80 @ 0x180132F80 (sub_180132F80.c)
 *     sub_18032E420 @ 0x18032E420 (sub_18032E420.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 *     sub_180333D48 @ 0x180333D48 (sub_180333D48.c)
 *     sub_1803344E0 @ 0x1803344E0 (sub_1803344E0.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 * Callees:
 *     sub_18032DFAC @ 0x18032DFAC (sub_18032DFAC.c)
 */

__int64 __fastcall sub_1803304C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18032DFAC((__int64 *)a1);
  return v1;
}
