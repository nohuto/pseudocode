/*
 * XREFs of WPP_SF_qqs @ 0x1803BAEB0
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1803B98A0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qqs(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const void *Logger_0,
        const char *id)
{
  __int64 v6; // rax
  const void *v7; // [rsp+88h] [rbp+20h] BYREF

  v7 = _a3;
  if ( id )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( id[v6] );
  }
  EtwTraceMessage(Logger, 43LL, WPP_8292a726989436b04cbef978aa97a1f9_Traceguids, 13LL, &v7);
}
