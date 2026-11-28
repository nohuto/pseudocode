/*
 * XREFs of sub_180319FE0 @ 0x180319FE0
 * Callers:
 *     sub_180317A58 @ 0x180317A58 (sub_180317A58.c)
 *     sub_180318F10 @ 0x180318F10 (sub_180318F10.c)
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180319FE0(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v6; // si
  ULONGLONG TickCount64; // r10
  char result; // al

  v4 = a1;
  *a4 = a3;
  v6 = a2 == 1;
  TickCount64 = GetTickCount64();
  result = v6;
  if ( a2 == 1 )
    goto LABEL_5;
  if ( a3 < TickCount64 && TickCount64 - a3 >= v4 )
  {
    result = 1;
LABEL_5:
    *a4 = TickCount64;
  }
  return result;
}
