/*
 * XREFs of sub_180016260 @ 0x180016260
 * Callers:
 *     sub_1800161D0 @ 0x1800161D0 (sub_1800161D0.c)
 *     sub_180138760 @ 0x180138760 (sub_180138760.c)
 *     sub_180138770 @ 0x180138770 (sub_180138770.c)
 *     sub_180138780 @ 0x180138780 (sub_180138780.c)
 *     sub_180138790 @ 0x180138790 (sub_180138790.c)
 *     sub_1801387A0 @ 0x1801387A0 (sub_1801387A0.c)
 *     sub_1804B7FC4 @ 0x1804B7FC4 (sub_1804B7FC4.c)
 *     sub_1804B8418 @ 0x1804B8418 (sub_1804B8418.c)
 * Callees:
 *     sub_1800162A0 @ 0x1800162A0 (sub_1800162A0.c)
 */

__int64 __fastcall sub_180016260(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_1800162A0((LPVOID)a1);
  return v1;
}
