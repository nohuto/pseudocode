/*
 * XREFs of WPP_SF_sSdS @ 0x18001DFD0
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041E0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // rdx

  v7 = -1LL;
  if ( a7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a7 + 2 * v8) );
  }
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
           24LL,
           "PENSERVICE_CPenProcess::EnsureRunning");
}
