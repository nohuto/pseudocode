/*
 * XREFs of sub_1802716BC @ 0x1802716BC
 * Callers:
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 *     sub_1802763AC @ 0x1802763AC (sub_1802763AC.c)
 *     sub_18039E46C @ 0x18039E46C (sub_18039E46C.c)
 *     sub_18039F6D4 @ 0x18039F6D4 (sub_18039F6D4.c)
 *     sub_180443C74 @ 0x180443C74 (sub_180443C74.c)
 *     sub_180499210 @ 0x180499210 (sub_180499210.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_1802716BC(__int64 a1, _QWORD *a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != -1 )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
