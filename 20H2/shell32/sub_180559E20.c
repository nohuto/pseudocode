/*
 * XREFs of sub_180559E20 @ 0x180559E20
 * Callers:
 *     sub_180299270 @ 0x180299270 (sub_180299270.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180559E20(__int64 a1)
{
  if ( a1 )
    return *(unsigned int *)(a1 + 16) * (unsigned __int64)*(unsigned int *)(a1 + 20) + 32;
  else
    return 0LL;
}
