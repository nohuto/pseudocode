/*
 * XREFs of IdpProcessStateLookup @ 0x1C0251974
 * Callers:
 *     IdpProcessInboundEspPacket @ 0x1C02535D4 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02537B4 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C025392C (IdpProcessOutboundPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0253A40 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C00BB5CC (WfpGetTickCount.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     IdpGetStateEntry @ 0x1C01A0428 (IdpGetStateEntry.c)
 */

__int64 __fastcall IdpProcessStateLookup(unsigned __int8 *a1, _QWORD *a2, unsigned int a3, _DWORD *a4, int a5, int a6)
{
  __int64 v10; // rbx
  int v11; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY StateEntry; // r9
  unsigned __int64 TickCount; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _LOCK_STATE_EX v17[13]; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v17);
  StateEntry = IdpGetStateEntry((__int64)a1, a2);
  if ( StateEntry )
  {
    if ( a6 )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&StateEntry[9].Signature, TickCount);
    }
    v14 = 256LL;
    v11 = 1;
    if ( a3 != 1 )
      v14 = 264LL;
    _InterlockedAdd64((volatile signed __int64 *)((char *)StateEntry + v14), 1uLL);
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v17);
  if ( !v11 )
  {
    if ( a5 )
    {
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v17);
      if ( !IdpGetStateEntry((__int64)a1, a2) )
      {
        v10 = IdpCreateStateEntry(a1, a2, a3, a4);
        if ( !v10 )
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v17);
          return v10;
        }
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v17);
    }
    else
    {
      v10 = WfpReportAppErrorAsNtStatus(v15, (int)"IdpProcessStateLookup", -1070170109);
    }
    if ( v10 )
      WfpReportError(v10, (int)"IdpProcessStateLookup");
  }
  return v10;
}
