/*
 * XREFs of IppInitializeSessionState @ 0x1C00BEA70
 * Callers:
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00BE5B0 (Ipv6pStartNextHeaderProcessor.c)
 *     IppStartSessionManager @ 0x1C00BE960 (IppStartSessionManager.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x1C00BEA20 (IppInspectInitializeRawSendSessionInfo.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00BEAD0 (Ipv4pStartNextHeaderProcessor.c)
 *     IppInspectInjectRawSend @ 0x1C017FCB0 (IppInspectInjectRawSend.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  memset((void *)a1, 0, 0x80uLL);
  *(_BYTE *)(a1 + 44) |= 0x82u;
  *(_BYTE *)(a1 + 48) = 10;
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
