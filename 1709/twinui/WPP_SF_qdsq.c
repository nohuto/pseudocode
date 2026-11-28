/*
 * XREFs of WPP_SF_qdsq @ 0x1803BAE04
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1803BA810 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdsq(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        int _a4,
        const char *Logger_0)
{
  __int64 v6; // rax
  const void *v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = _a3;
  if ( Logger_0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Logger_0[v6] );
  }
  EtwTraceMessage(Logger, 43LL, WPP_8292a726989436b04cbef978aa97a1f9_Traceguids, 11LL, &v7);
}
