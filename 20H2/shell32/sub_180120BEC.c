/*
 * XREFs of sub_180120BEC @ 0x180120BEC
 * Callers:
 *     sub_1801217BC @ 0x1801217BC (sub_1801217BC.c)
 *     sub_180121DE4 @ 0x180121DE4 (sub_180121DE4.c)
 *     sub_180123348 @ 0x180123348 (sub_180123348.c)
 * Callees:
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

void __fastcall sub_180120BEC(char *a1, char *a2)
{
  char *v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      unknown_libname_677(v3);
      v3 += 32;
    }
    while ( v3 != a2 );
  }
}
