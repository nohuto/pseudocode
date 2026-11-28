/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C023C640
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176928 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C01801E8 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x1C0180264 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C023AFB0 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023D6CC (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023E184 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(_QWORD *a1, __int64 *a2, int a3, __int64 a4)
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
  __int64 v17; // rax
  __int64 v18; // rbx
  _QWORD *v19; // r14
  int v20; // ecx
  int v21; // ebx
  __int64 v22; // rcx
  struct _LOCK_STATE_EX v24; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  v9 = 0LL;
  v10 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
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
    IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
    v17 = IpSecGetSecurityContext();
    v18 = v17;
    v19 = (_QWORD *)(v17 + 88);
    if ( *(_QWORD *)(v17 + 88) )
    {
      IPSecDeRefSa(3LL, v17 + 88);
      *v19 = 0LL;
    }
    v20 = *(_DWORD *)v18;
    if ( (*(_DWORD *)v18 & 8) != 0 && *(_QWORD *)(v18 + 616) )
    {
      IPSecDeRefSa(13LL, v18 + 616);
      *(_QWORD *)(v18 + 616) = 0LL;
      v20 = *(_DWORD *)v18;
    }
    *(_DWORD *)v18 = v20 | (a3 != 0 ? 0x40000 : 128);
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v13 |= 0x40000u;
    v10 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(gIPsecHashtableLock, &v24);
  v21 = *(_DWORD *)(a4 + 116);
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v24);
  if ( v21 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v10 )
    return v9;
  v16 = WfpReportAppErrorAsNtStatus(v22, (int)"IPSecPendOrCopyPacket", 259);
LABEL_19:
  v9 = v16;
  if ( v16 )
    goto LABEL_20;
  return v9;
}
