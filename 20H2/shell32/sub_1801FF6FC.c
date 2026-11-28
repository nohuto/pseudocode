/*
 * XREFs of sub_1801FF6FC @ 0x1801FF6FC
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801EF000 @ 0x1801EF000 (sub_1801EF000.c)
 * Callees:
 *     sub_1800B453C @ 0x1800B453C (sub_1800B453C.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 */

__int64 __fastcall sub_1801FF6FC(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 1392);
  if ( v1 )
  {
    if ( *(_DWORD *)(a1 + 1416) )
    {
      sub_1800B453C(a1, 3u);
      v1 = *(_DWORD *)(a1 + 1392);
    }
    if ( v1 && *(_DWORD *)(a1 + 1396) )
      sub_1801FC834((_QWORD *)a1, *(const CHAR **)(a1 + 1408), *(_DWORD *)(a1 + 1400));
  }
  return sub_1800C7C20(a1 + 328);
}
