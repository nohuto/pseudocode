/*
 * XREFs of sub_18044089C @ 0x18044089C
 * Callers:
 *     sub_1804428E0 @ 0x1804428E0 (sub_1804428E0.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 */

__int64 __fastcall sub_18044089C(__int64 a1, const void *a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // ebx

  v2 = *(_DWORD **)(a1 + 16);
  if ( !v2 )
  {
    v2 = sub_180069C30(536, 4);
    *(_QWORD *)(a1 + 16) = v2;
  }
  v5 = -2147024882;
  if ( v2 && (unsigned int)sub_1800A25B0((__int64)v2, 0x7FFFFFFF, a2) != -1 )
    return 0;
  return v5;
}
