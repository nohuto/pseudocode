/*
 * XREFs of sub_1804EDB5C @ 0x1804EDB5C
 * Callers:
 *     sub_180041380 @ 0x180041380 (sub_180041380.c)
 *     sub_18004399C @ 0x18004399C (sub_18004399C.c)
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     sub_1804ED0BC @ 0x1804ED0BC (sub_1804ED0BC.c)
 *     sub_1804ED11C @ 0x1804ED11C (sub_1804ED11C.c)
 * Callees:
 *     sub_1804ED2B0 @ 0x1804ED2B0 (sub_1804ED2B0.c)
 */

__int64 __fastcall sub_1804EDB5C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 300);
  if ( !v1 && a1 )
    sub_1804ED2B0((LPVOID)a1, 1);
  return v1;
}
