/*
 * XREFs of WPP_SF_lSs @ 0x14006CE64
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000A2F0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lSs(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a5 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids, 31LL, &v9);
}
