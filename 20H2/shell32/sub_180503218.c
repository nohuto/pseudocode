/*
 * XREFs of sub_180503218 @ 0x180503218
 * Callers:
 *     sub_1805033A0 @ 0x1805033A0 (sub_1805033A0.c)
 *     sub_180504204 @ 0x180504204 (sub_180504204.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180503218(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  int v3; // edx
  bool v4; // zf
  int v5; // ecx

  result = 1LL;
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0 || (v2 = 0, *(_DWORD *)(a1 + 372)) )
    v2 = 1;
  if ( (*(_BYTE *)(a1 + 60) & 2) == 0 || (v3 = 0, *(_DWORD *)(a1 + 420)) )
    v3 = 1;
  if ( (*(_BYTE *)(a1 + 60) & 4) == 0 || (v4 = *(_DWORD *)(a1 + 468) == 0, v5 = 0, !v4) )
    v5 = 1;
  if ( !v2 || !v3 || !v5 )
    return 0LL;
  return result;
}
