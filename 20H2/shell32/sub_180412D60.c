/*
 * XREFs of sub_180412D60 @ 0x180412D60
 * Callers:
 *     sub_1800FF400 @ 0x1800FF400 (sub_1800FF400.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180412D60(__int64 a1, HDC a2, _QWORD *a3)
{
  char result; // al

  if ( !a2 || !*(_QWORD *)(a1 + 288) )
    return 0;
  SetBkColor(a2, *(_DWORD *)(a1 + 280));
  SetBkMode(a2, 1);
  SetTextColor(a2, *(_DWORD *)(a1 + 296));
  result = 1;
  *a3 = *(_QWORD *)(a1 + 288);
  return result;
}
