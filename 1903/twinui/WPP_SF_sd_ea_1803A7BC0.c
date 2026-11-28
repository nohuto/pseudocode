/*
 * XREFs of WPP_SF_sd @ 0x1803A7BC0
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5294 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_sd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  EtwTraceMessage(Logger, 43LL, WPP_64d8aad8393b33d56a7e5d52cc02885a_Traceguids, 14LL, a4);
}
