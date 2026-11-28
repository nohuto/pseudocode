/*
 * XREFs of WPP_SF_Sl @ 0x1803A2654
 * Callers:
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803A2480 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sl(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *_a2, const _GUID *a4, int id)
{
  __int64 v5; // rax
  __int64 v6; // rax

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)&a4->Data1 + v5) );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, WPP_608556ab752a378b58def5aefbe0b115_Traceguids, 0x13u, a4, v6, &id, 4LL, 0LL);
}
