/*
 * XREFs of sub_18050BF60 @ 0x18050BF60
 * Callers:
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050BF60(__int64 a1, unsigned int *a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = GdipCreatePen1(*a2, a2, 0LL, a1);
  return a1;
}
