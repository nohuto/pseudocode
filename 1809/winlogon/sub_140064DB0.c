/*
 * XREFs of sub_140064DB0 @ 0x140064DB0
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140012430 @ 0x140012430 (sub_140012430.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_1400205F0 @ 0x1400205F0 (sub_1400205F0.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_1400214E0 @ 0x1400214E0 (sub_1400214E0.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140025A60 @ 0x140025A60 (sub_140025A60.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 *     sub_140066310 @ 0x140066310 (sub_140066310.c)
 *     sub_14006720C @ 0x14006720C (sub_14006720C.c)
 *     sub_140076EB0 @ 0x140076EB0 (sub_140076EB0.c)
 *     sub_140079874 @ 0x140079874 (sub_140079874.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140064DB0(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
