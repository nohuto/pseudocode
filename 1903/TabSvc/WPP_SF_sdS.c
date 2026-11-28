/*
 * XREFs of WPP_SF_sdS @ 0x18001E3A0
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v6; // rax

  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a6 + 2 * v6) );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
           30LL,
           "PENSERVICE_CPenProcess::EnsureRunning");
}
