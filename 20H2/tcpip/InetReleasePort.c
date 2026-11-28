/*
 * XREFs of InetReleasePort @ 0x1C00999AC
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004FB10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006FB10 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084930 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00997E0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C4A0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C370 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C0064334 (DereferenceAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C00880C4 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C0099B40 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C0099B64 (RemoveEndpointFromAssignment.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1F0C (CleanupAssignmentPerProcEndpointTable.c)
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // r14
  char v8; // r12
  char v9; // di
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rdx
  _RTL_BITMAP *v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = __ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 0;
  v9 = 0;
  v10 = *((_QWORD *)&Resource[2].OwnerTable + ((unsigned __int64)v4 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  v11 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v4;
  if ( (unsigned __int8)RemoveEndpointFromAssignment(v11, a3) )
  {
    if ( a4 && (*(_DWORD *)v11 & 1) != 0 )
    {
      v15 = *(_RTL_BITMAP **)(a4 + 40);
      if ( v15 )
        RtlClearBit(v15, v4);
      v8 = 1;
    }
    v12 = IsPortInExclusion((__int64 *)Resource[1].SharedWaiters, v4);
    if ( (unsigned __int8)IsEmptyAssignment(v11, v12) )
    {
      if ( v8 )
      {
        *(_DWORD *)v11 &= ~1u;
      }
      else if ( !v13 )
      {
        RtlClearBit((PRTL_BITMAP)&Resource[2], v4);
      }
      if ( (*(_DWORD *)v11 & 2) != 0 )
        CleanupAssignmentPerProcEndpointTable(v11);
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v11 < 0x20u || *(_QWORD *)(v11 + 8) )
          v9 = 1;
        else
          *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 8);
      }
      if ( (*(_WORD *)(v10 + 16))-- == 1 )
        DereferenceAssignmentArray(v10);
    }
    else if ( PortTrackerEnabled )
    {
      if ( *(_DWORD *)v11 < 0x20u )
        goto LABEL_30;
      v16 = *(_QWORD *)(v11 + 16);
      v17 = 0;
      if ( !v16 )
        goto LABEL_35;
      do
      {
        v18 = v17 + 1;
        if ( (v16 & 3) == 0 )
          v18 = v17;
        v17 = v18;
        v16 = *(_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v16 );
      if ( v18 )
LABEL_30:
        v9 = 1;
      else
LABEL_35:
        *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 8);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v9 )
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  *(_QWORD *)(a3 + 8) = 0LL;
}
