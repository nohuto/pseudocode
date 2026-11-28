/*
 * XREFs of sub_180086530 @ 0x180086530
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180086530(__int64 a1, const WCHAR *a2, char a3)
{
  LPWSTR NextComponentW; // rax
  char v5; // bl

  NextComponentW = PathSkipRootW(a2);
  v5 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v5;
    }
    while ( NextComponentW );
    if ( v5 && a3 )
      --v5;
  }
  return v5;
}
