/*
 * XREFs of sub_1800B0F30 @ 0x1800B0F30
 * Callers:
 *     sub_1804EE138 @ 0x1804EE138 (sub_1804EE138.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B0F30(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _OWORD *v5; // rax
  __int128 v6; // xmm1

  v3 = a1 + 24;
  v4 = 4LL;
  v5 = (_OWORD *)(532LL * a2 + v3);
  do
  {
    *a3 = *v5;
    a3[1] = v5[1];
    a3[2] = v5[2];
    a3[3] = v5[3];
    a3[4] = v5[4];
    a3[5] = v5[5];
    a3[6] = v5[6];
    a3 += 8;
    v6 = v5[7];
    v5 += 8;
    *(a3 - 1) = v6;
    --v4;
  }
  while ( v4 );
  *a3 = *v5;
  *((_DWORD *)a3 + 4) = *((_DWORD *)v5 + 4);
  return 0LL;
}
