/*
 * XREFs of WPP_SF_qdq @ 0x1803BADA4
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x1803B96B0 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdq(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const void *_a3)
{
  const void *v4; // [rsp+88h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_8292a726989436b04cbef978aa97a1f9_Traceguids, 10LL, &v4);
}
