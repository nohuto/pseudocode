/*
 * XREFs of sub_18052A470 @ 0x18052A470
 * Callers:
 *     sub_1801397B0 @ 0x1801397B0 (sub_1801397B0.c)
 *     sub_1801397C0 @ 0x1801397C0 (sub_1801397C0.c)
 *     sub_1801397D0 @ 0x1801397D0 (sub_1801397D0.c)
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 *     sub_18052A6B8 @ 0x18052A6B8 (sub_18052A6B8.c)
 *     sub_18052B210 @ 0x18052B210 (sub_18052B210.c)
 * Callees:
 *     sub_1805293A8 @ 0x1805293A8 (sub_1805293A8.c)
 */

__int64 __fastcall sub_18052A470(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_1805293A8((LPVOID)a1, 1);
  return v1;
}
