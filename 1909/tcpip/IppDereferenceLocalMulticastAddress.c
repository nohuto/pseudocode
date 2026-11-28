/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C007DACC
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C001DDA0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0061300 (IpNlpDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppEvaluateSortInformation @ 0x1C006FFCC (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     Ipv6EnumerateAllPaths @ 0x1C00756E0 (Ipv6EnumerateAllPaths.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 *     IpFlcAddGroupComplete @ 0x1C009A680 (IpFlcAddGroupComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C009A858 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C009ADD4 (IppCreateMulticastSessionStateComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0185E00 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0185F60 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C009A614 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _BYTE *v4; // rsi
  _DWORD *v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_BYTE **)(a1 + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 672);
      IppLeaveGroupAtFl(a1);
    }
    if ( (byte_1C020ACB4 & 0x10) != 0 )
    {
      v5 = *(_DWORD **)v4;
      v6 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
      if ( (char *)v6 == Ipv4Global )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v4[404] & 2) != 0) )
          McTemplateK0qsqqbr3qqbr5qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(v6 + 8),
            v7,
            0,
            0LL,
            0,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4,
            *v5);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
             && (!TcpipTraceFiltersExist || (v4[404] & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v6 + 8),
          v7,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
          0,
          **(_QWORD **)(a1 + 16),
          6,
          *v5);
      }
    }
    IppCleanupLocalAddress(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
