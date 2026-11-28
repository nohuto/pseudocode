/*
 * XREFs of sub_180469FE0 @ 0x180469FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 */

__int64 __fastcall sub_180469FE0(__int64 a1, unsigned int a2)
{
  int v3; // ebx

  if ( *(_BYTE *)(a1 + 44) )
  {
    v3 = sub_18046F8A4(a1, 0LL, a2);
    if ( v3 >= 0 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = -2147483634;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x62u, (__int64)&unk_180645C90, a2);
  return (unsigned int)v3;
}
