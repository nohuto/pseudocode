/*
 * XREFs of sub_180096BCC @ 0x180096BCC
 * Callers:
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180096BCC(int a1, DWORD a2, _DWORD *a3)
{
  unsigned int v5; // esi
  DWORD v7; // eax

  *a3 = 0;
  v5 = 1;
  if ( a2 == -1 )
  {
    *a3 = -1;
  }
  else
  {
    v7 = GetTickCount() - a1;
    if ( v7 > a2 )
      return 0;
    else
      *a3 = a2 - v7;
  }
  return v5;
}
