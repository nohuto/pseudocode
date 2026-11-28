/*
 * XREFs of sub_1800161D0 @ 0x1800161D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016260 @ 0x180016260 (sub_180016260.c)
 *     sub_1800163E0 @ 0x1800163E0 (sub_1800163E0.c)
 *     sub_18001648C @ 0x18001648C (sub_18001648C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800161D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(488LL, &unk_1806D9678);
  if ( v6 )
    v7 = sub_18001648C(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1800163E0(v7, a2, a3);
    sub_180016260(v7);
  }
  return v5;
}
