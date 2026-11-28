/*
 * XREFs of sub_1800A8B28 @ 0x1800A8B28
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     sub_1800FD158 @ 0x1800FD158 (sub_1800FD158.c)
 *     sub_18010AC80 @ 0x18010AC80 (sub_18010AC80.c)
 *     sub_1801C1554 @ 0x1801C1554 (sub_1801C1554.c)
 *     sub_1801EC28C @ 0x1801EC28C (sub_1801EC28C.c)
 *     sub_1802054A0 @ 0x1802054A0 (sub_1802054A0.c)
 *     sub_180239DC8 @ 0x180239DC8 (sub_180239DC8.c)
 *     sub_1802A6AD0 @ 0x1802A6AD0 (sub_1802A6AD0.c)
 *     sub_1802F7BFC @ 0x1802F7BFC (sub_1802F7BFC.c)
 *     sub_1803CE800 @ 0x1803CE800 (sub_1803CE800.c)
 *     sub_1803CE8D0 @ 0x1803CE8D0 (sub_1803CE8D0.c)
 *     sub_1803CEC00 @ 0x1803CEC00 (sub_1803CEC00.c)
 *     sub_180408950 @ 0x180408950 (sub_180408950.c)
 *     sub_180408A20 @ 0x180408A20 (sub_180408A20.c)
 *     sub_18041BA70 @ 0x18041BA70 (sub_18041BA70.c)
 *     sub_1805285C0 @ 0x1805285C0 (sub_1805285C0.c)
 *     sub_1805288D0 @ 0x1805288D0 (sub_1805288D0.c)
 *     sub_1805307B0 @ 0x1805307B0 (sub_1805307B0.c)
 *     sub_180530A80 @ 0x180530A80 (sub_180530A80.c)
 *     sub_180530B10 @ 0x180530B10 (sub_180530B10.c)
 *     sub_180530BD0 @ 0x180530BD0 (sub_180530BD0.c)
 *     sub_180530D30 @ 0x180530D30 (sub_180530D30.c)
 *     sub_180545FB0 @ 0x180545FB0 (sub_180545FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A8B28(const OLECHAR *a1, BSTR *a2)
{
  BSTR v3; // rax

  if ( !a1 )
    a1 = &pszStart;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
