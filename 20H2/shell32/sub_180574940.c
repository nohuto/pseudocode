/*
 * XREFs of sub_180574940 @ 0x180574940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

__int64 *__fastcall sub_180574940(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
