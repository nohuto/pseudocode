/*
 * XREFs of sub_180252960 @ 0x180252960
 * Callers:
 *     sub_180252424 @ 0x180252424 (sub_180252424.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180252960(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // esi
  unsigned __int64 v4; // r11
  int v5; // ecx
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // kr00_8
  int v9; // edx

  v1 = 0;
  v3 = 1;
  v4 = *(int *)(a1 + 1264) % 3uLL;
  v5 = v4;
  do
  {
    v6 = v5;
    v7 = (v5 + 1) % 3uLL;
    v8 = *(_DWORD *)(a1 + 8LL * v5 + 1276) - *(_DWORD *)(a1 + 8LL * (int)v7 + 1276);
    v1 += abs32(*(_DWORD *)(a1 + 8LL * v5 + 1280) - *(_DWORD *)(a1 + 8LL * (int)v7 + 1280))
        + (HIDWORD(v8) ^ v8)
        - HIDWORD(v8);
    v9 = (*(_DWORD *)(a1 + 4LL * v5 + 1300) - *(_DWORD *)(a1 + 4LL * (int)v7 + 1300)) >> 31;
    v5 = v7;
    v3 += (v9 ^ (*(_DWORD *)(a1 + 4 * v6 + 1300) - *(_DWORD *)(a1 + 4LL * (int)v7 + 1300))) - v9;
  }
  while ( (_DWORD)v7 != (_DWORD)v4 );
  return (v1 << 10) / v3;
}
