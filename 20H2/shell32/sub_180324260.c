/*
 * XREFs of sub_180324260 @ 0x180324260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 *     sub_18010C0C0 @ 0x18010C0C0 (sub_18010C0C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180324260(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x70uLL);
    sub_1801080DC((__int64)v7);
    v7[2] = off_1805BBB98;
    *v7 = off_1805BBB68;
    v7[3] = off_1805BBBE8;
    v7[4] = off_1805BBB20;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD740, a2, a3);
    sub_18010C0C0((volatile signed __int32 *)v7);
  }
  return v5;
}
