/*
 * XREFs of sub_1805033F4 @ 0x1805033F4
 * Callers:
 *     sub_180503768 @ 0x180503768 (sub_180503768.c)
 *     sub_180503B9C @ 0x180503B9C (sub_180503B9C.c)
 *     sub_180504024 @ 0x180504024 (sub_180504024.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805033F4(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 60);
  if ( (*(_BYTE *)(a1 + 60) & 7) == 7 )
  {
    v3 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v3 = 2;
  }
  else
  {
    v3 = 0;
    if ( (v2 & 6) == 6 )
      v3 = 12;
  }
  v4 = v3 + a2;
  result = 25LL;
  if ( (int)(v4 - 25) >= 0 )
    return v4;
  return result;
}
