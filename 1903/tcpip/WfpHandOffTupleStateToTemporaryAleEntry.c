/*
 * XREFs of WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0155578
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C003F664 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0154FCC (WfpGetConnectionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C0152964 (HandOffIpsecStateToAleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0154EDC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C016A780 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpHandOffTupleStateToTemporaryAleEntry(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int16 v8; // bp
  char v9; // al
  __int64 v10; // rax
  int v11; // r12d
  __int64 *v12; // rbx

  v6 = 0LL;
  v7 = 0LL;
  v8 = 2;
  if ( *(_WORD *)(a1 + 80) != 4 )
    v8 = 23;
  v9 = *(_BYTE *)(a1 + 118);
  if ( v9 == 6 )
  {
    v6 = WfpPoolAllocNonPaged(0x2F0uLL, 0x35456C41u, a2);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a2, 0, 0x2F0uLL);
    v10 = *a2;
    v11 = 6;
    v12 = a2;
  }
  else
  {
    v11 = 17;
    if ( v9 != 17 )
      goto LABEL_14;
    v6 = WfpPoolAllocNonPaged(0x278uLL, 0x35456C41u, a3);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a3, 0, 0x278uLL);
    v10 = *a3;
    v12 = a3;
  }
  WfpAleInitializeEpochContext(v8, v11, 0, 0, 0, 0LL, v10 + 328);
  v7 = *v12;
  v6 = HandOffIpsecStateToAleEntry((_OWORD *)(a1 + 120), v7);
  if ( !v6 )
  {
    _InterlockedOr((volatile signed __int32 *)(v7 + 32), 0x10000000u);
    *(_DWORD *)(v7 + 24) = *(unsigned __int8 *)(a1 + 118);
    *(_WORD *)(v7 + 42) = *(_WORD *)(a1 + 114);
    *(_WORD *)(v7 + 44) = *(_WORD *)(a1 + 116);
    KeInitializeSpinLock((PKSPIN_LOCK)v7);
    *(_DWORD *)(v7 + 8) = 0;
    v6 = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  WfpFreeTemporaryAleEndpoint(v7);
  if ( *(_BYTE *)(a1 + 118) == 6 )
    *a2 = 0LL;
  else
    *a3 = 0LL;
LABEL_14:
  WfpAleDestroyTupleEntry(a1);
  if ( v6 )
    WfpReportError(v6, (int)"WfpHandOffTupleStateToTemporaryAleEntry");
  return v6;
}
