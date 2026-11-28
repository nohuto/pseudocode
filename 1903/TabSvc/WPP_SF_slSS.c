/*
 * XREFs of WPP_SF_slSS @ 0x18001E440
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004290 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slSS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rdx
  __int64 v8; // rax

  v7 = -1LL;
  if ( a7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a7 + 2 * v8) );
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
           10LL,
           "PENSERVICE_CPenProcess::Init");
}
