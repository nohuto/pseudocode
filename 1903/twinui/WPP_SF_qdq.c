/*
 * XREFs of WPP_SF_qdq @ 0x18038B6CC
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x180389EF0 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdq(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const void *_a3)
{
  const void *v4; // [rsp+88h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_30fa89811ef03a035e04d37c30c73b53_Traceguids, 10LL, &v4);
}
