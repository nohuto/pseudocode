/*
 * XREFs of sub_180534440 @ 0x180534440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 */

__int64 __fastcall sub_180534440(__int64 a1, unsigned __int16 *a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int v7; // r10d
  int v8; // eax

  v7 = ~(unsigned __int8)(*(_DWORD *)(a1 + 368) >> 2) & 0x20;
  *a5 = 0;
  *a3 = v7;
  *a6 = -1;
  *a4 = 4;
  v8 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x800) != 0
    && (v8 & 1) == 0
    && (unsigned int)sub_1800A9940(*(IShellFolder **)(a1 + 216), a2, (__int64)a3, 0x20000000) )
  {
    *a3 |= 8u;
  }
  return 1LL;
}
