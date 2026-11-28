/*
 * XREFs of sub_180022FE8 @ 0x180022FE8
 * Callers:
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 *     sub_180022FC0 @ 0x180022FC0 (sub_180022FC0.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1802864C0 @ 0x1802864C0 (sub_1802864C0.c)
 *     sub_18028F790 @ 0x18028F790 (sub_18028F790.c)
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180022FE8(LPCWCH lpString1)
{
  bool result; // al
  LPCWCH *v2; // rdi
  unsigned int v3; // ebx

  result = 0;
  v2 = (LPCWCH *)off_1806D47A0;
  v3 = 0;
  do
  {
    if ( v3 >= 2 )
      break;
    result = CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2;
    ++v3;
    ++v2;
  }
  while ( !result );
  return result;
}
