/*
 * XREFs of sub_180347C60 @ 0x180347C60
 * Callers:
 *     sub_1803486B0 @ 0x1803486B0 (sub_1803486B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180347C60(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r10

  v5 = *(int *)(a1 + 12);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_1805D5D50 + 5 * v5 + 3);
  return sub_18034CA50(a2, *((_QWORD *)&unk_1805D5D50 + 5 * v5 + 2), a3, a4, a5);
}
