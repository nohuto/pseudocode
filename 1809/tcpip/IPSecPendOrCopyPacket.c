/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C02385F0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C017E960 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C017E9DC (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C0236F98 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0239638 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023A0B8 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v9; // rdi
  int v10; // esi
  _DWORD *SecurityContext; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rbx
  int SessionInformationPend; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // r14
  int v21; // ecx
  int v22; // ebx
  __int64 v23; // rcx
  struct _LOCK_STATE_EX v25; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  v9 = 0LL;
  v10 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v13 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v9 = IPSecDeepCopyPacket(v12, v4, 0);
      if ( v9 )
      {
LABEL_20:
        WfpReportErrorIPSec(v9, "IPSecPendOrCopyPacket");
        return v9;
      }
    }
    else
    {
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v16 = WfpReportSysErrorAsNtStatus(v15, (int)"IpGetSessionInformationPend", SessionInformationPend);
        goto LABEL_19;
      }
      *a1 = 0LL;
      v10 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
    v18 = IpSecGetSecurityContext(PacketFromRequestContext);
    v19 = v18;
    v20 = (_QWORD *)(v18 + 88);
    if ( *(_QWORD *)(v18 + 88) )
    {
      IPSecDeRefSa(3LL, v18 + 88);
      *v20 = 0LL;
    }
    v21 = *(_DWORD *)v19;
    if ( (*(_DWORD *)v19 & 8) != 0 && *(_QWORD *)(v19 + 616) )
    {
      IPSecDeRefSa(13LL, v19 + 616);
      *(_QWORD *)(v19 + 616) = 0LL;
      v21 = *(_DWORD *)v19;
    }
    *(_DWORD *)v19 = v21 | (a3 != 0 ? 0x40000 : 128);
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v13 |= 0x40000u;
    v10 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v25);
  v22 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastReadLock(&gIPsecHashtableLock, &v25);
  if ( v22 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v10 )
    return v9;
  v16 = WfpReportAppErrorAsNtStatus(v23, (int)"IPSecPendOrCopyPacket", 259);
LABEL_19:
  v9 = v16;
  if ( v16 )
    goto LABEL_20;
  return v9;
}
