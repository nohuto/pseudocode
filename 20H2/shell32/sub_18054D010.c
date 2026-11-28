/*
 * XREFs of sub_18054D010 @ 0x18054D010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB380 @ 0x1800AB380 (sub_1800AB380.c)
 */

__int64 __fastcall sub_18054D010(__int64 a1, __int64 a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  int v5; // ecx

  v3 = sub_1800AB380(a1, a2);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 304LL);
    *(_DWORD *)(a1 - 16) &= 0xFFFF3FFF;
    *(_DWORD *)(a1 + 112) ^= (*(_DWORD *)(a1 + 112) ^ (v4 >> 21)) & 0x200;
    v5 = *(_DWORD *)(a1 + 112) & 2;
    *(_DWORD *)(a1 - 16) |= ((v5 << 7) | *(_DWORD *)(a1 + 112) & 0x200) << 6;
    if ( v5 )
      *(_DWORD *)(a1 - 128) |= 0x80u;
  }
  return (unsigned int)v3;
}
