/*
 * XREFs of sub_1804D8D4C @ 0x1804D8D4C
 * Callers:
 *     sub_1804E9874 @ 0x1804E9874 (sub_1804E9874.c)
 * Callees:
 *     sub_1804D2CAC @ 0x1804D2CAC (sub_1804D2CAC.c)
 *     sub_1804D8A10 @ 0x1804D8A10 (sub_1804D8A10.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 *     sub_1804D9AF4 @ 0x1804D9AF4 (sub_1804D9AF4.c)
 *     sub_1804E82AC @ 0x1804E82AC (sub_1804E82AC.c)
 */

__int64 __fastcall sub_1804D8D4C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  sub_1804E82AC(&qword_1806D8768);
  sub_1804E82AC(&qword_1806D8770);
  sub_1804D2CAC();
  v6 = sub_1804D8A10(a1, a3);
  if ( qword_1806D8770 )
  {
    *(_DWORD *)(a1 + 5372) = 0;
    sub_1804D914C(a1, a2);
    sub_1804D9AF4(a1, a2);
  }
  return v6;
}
