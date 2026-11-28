/*
 * XREFs of TcbDenyOffload @ 0x1C010AFF0
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C003EFEC (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0041694 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     OlmUpdateStatistics @ 0x1C0103C84 (OlmUpdateStatistics.c)
 */

void __fastcall TcbDenyOffload(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  KIRQL v3; // bl

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_DWORD *)SpinLock + 155) |= 8u;
  v3 = v2;
  OlmUpdateStatistics(5, 0LL, (__int64)SpinLock, -1071443953);
  KeReleaseSpinLock(SpinLock, v3);
}
