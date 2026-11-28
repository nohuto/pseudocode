/*
 * XREFs of sub_140073840 @ 0x140073840
 * Callers:
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 * Callees:
 *     memcpy @ 0x140039602 (memcpy.c)
 */

__int64 __fastcall sub_140073840(_WORD *Src, void *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  unsigned __int16 v6; // ax

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  *(_WORD *)a3 = 2 * v5;
  do
    ++v3;
  while ( Src[v3] );
  *(_QWORD *)(a3 + 8) = a2;
  v6 = 2 * (v3 + 1);
  *(_WORD *)(a3 + 2) = v6;
  memcpy(a2, Src, v6);
  return *(unsigned __int16 *)(a3 + 2);
}
