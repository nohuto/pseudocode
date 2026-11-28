/*
 * XREFs of sub_1C000EC30 @ 0x1C000EC30
 * Callers:
 *     sub_1C000D170 @ 0x1C000D170 (sub_1C000D170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000EC30(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  int v3; // eax

  v2 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(*(_QWORD *)(v2 + 16) + 2LL * (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(a2 + 4))) = *(_BYTE *)(*(_QWORD *)(a1 + 144) + 8LL) & 0x1F | (((*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL) >> 5) & 7) << 8);
  v3 = *(_DWORD *)(a2 + 4);
  if ( *(_DWORD *)a2 == v3 )
  {
    *(_BYTE *)(v2 + 11) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v3 = *(_DWORD *)(a2 + 4);
  }
  *(_DWORD *)(a2 + 4) = v3 + 1;
  return 0LL;
}
