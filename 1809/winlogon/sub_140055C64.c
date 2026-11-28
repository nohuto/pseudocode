/*
 * XREFs of sub_140055C64 @ 0x140055C64
 * Callers:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_14000F550 @ 0x14000F550 (sub_14000F550.c)
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023FF4 @ 0x140023FF4 (sub_140023FF4.c)
 *     sub_140025A60 @ 0x140025A60 (sub_140025A60.c)
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 *     sub_140054518 @ 0x140054518 (sub_140054518.c)
 *     sub_140060A60 @ 0x140060A60 (sub_140060A60.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 *     sub_14006BBC8 @ 0x14006BBC8 (sub_14006BBC8.c)
 *     sub_14006F330 @ 0x14006F330 (sub_14006F330.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 *     sub_140074650 @ 0x140074650 (sub_140074650.c)
 *     sub_140076EB0 @ 0x140076EB0 (sub_140076EB0.c)
 *     sub_140079874 @ 0x140079874 (sub_140079874.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140055C64(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
