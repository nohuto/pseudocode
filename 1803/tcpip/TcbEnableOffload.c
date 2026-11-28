/*
 * XREFs of TcbEnableOffload @ 0x1C010B03C
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C003EFEC (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0041694 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall TcbEnableOffload(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  char v3; // dl

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v3 = *((_BYTE *)SpinLock + 608);
  *((_DWORD *)SpinLock + 155) &= ~8u;
  *((_BYTE *)SpinLock + 608) = v3 & 0x9F | 0x40;
  KeReleaseSpinLock(SpinLock, v2);
}
