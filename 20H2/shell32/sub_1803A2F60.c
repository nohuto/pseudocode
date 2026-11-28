/*
 * XREFs of sub_1803A2F60 @ 0x1803A2F60
 * Callers:
 *     sub_1803A41D0 @ 0x1803A41D0 (sub_1803A41D0.c)
 *     sub_180434FE0 @ 0x180434FE0 (sub_180434FE0.c)
 *     sub_180435108 @ 0x180435108 (sub_180435108.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_18056AAC0 @ 0x18056AAC0 (sub_18056AAC0.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1803A2F60(__int64 a1, _WORD *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v6; // esi
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
    ++v2;
  while ( a2[v2] );
  if ( (int)v2 > 0 )
  {
    v6 = (v2 + *(_DWORD *)(a1 + 8) + 513) & 0xFFFFFE00;
    if ( v6 <= *(_DWORD *)(a1 + 12) )
    {
      v5 = 0;
    }
    else if ( v6 >= 0x7FFFFDFF )
    {
      v5 = -2147024882;
    }
    else
    {
      v8[0] = 0LL;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      v5 = sub_1800A7110((__int64)v8, (v6 * (unsigned __int128)2uLL) >> 64, *(void **)a1, 2LL * v6, v8);
      if ( v5 < 0 )
        return (unsigned int)v5;
      *(_QWORD *)a1 = v8[0];
      *(_DWORD *)(a1 + 12) = v6;
    }
    if ( v5 >= 0 )
    {
      memcpy((void *)(*(_QWORD *)a1 + 2LL * *(unsigned int *)(a1 + 8)), a2, 2LL * ((int)v2 + 1));
      *(_DWORD *)(a1 + 8) += v2 + 1;
      *(_WORD *)(*(_QWORD *)a1 + 2LL * *(unsigned int *)(a1 + 8)) = 0;
    }
  }
  return (unsigned int)v5;
}
