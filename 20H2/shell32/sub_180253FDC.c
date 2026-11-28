/*
 * XREFs of sub_180253FDC @ 0x180253FDC
 * Callers:
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180253FDC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 184) || (*(_BYTE *)(a1 + 200) & 1) != 0 )
    return 1LL;
  return result;
}
