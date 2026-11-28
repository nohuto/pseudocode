/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C0190E50
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C01924A0 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C00A102C (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01775B0 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C01832FC (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C01912AC (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C01916B4 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01916F4 (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C01918A4 (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C0192380 (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C0192554 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        const void *a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v13; // rsi
  int v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 MfeUnderLock; // rax
  __int64 v21; // rbp
  __int64 *v22; // rax
  __int64 inserted; // rdi
  int *v24; // r14
  int v25; // eax
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v27; // r15
  __int64 v28; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v30; // r15
  int InterfaceScopeZoneInline; // eax
  __int64 v32; // rcx
  int v33; // r8d
  _LIST_ENTRY **Neighbor; // r13
  _DWORD *PoolWithTag; // rax
  __int64 v36; // r8
  _DWORD *v37; // r15
  _QWORD *v38; // rcx
  int v39; // eax
  __int64 v41; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v41 = 0LL;
  v10 = 0LL;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v14 = a1 - 2;
  if ( !v14 )
  {
    RtlAcquireReadLock(CompartmentById + 36, &NewIrql);
    v19 = *(_QWORD *)(v13 + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 16), &LockHandle);
    while ( *(_DWORD *)(v19 + 24) )
      ;
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v21 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v22 = (__int64 *)(MfeUnderLock + 120);
      v41 = *v22;
      *v22 = 0LL;
      v22[1] = (__int64)v22;
      IppRemoveMfeUnderLock(v21);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_42:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v10, v41);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v21 )
        return v11;
      v18 = v21;
      goto LABEL_46;
    }
    v24 = a7;
    v25 = a7[1];
    if ( v25 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v25;
      IppStartMfeTimer(inserted);
    }
    if ( v24[2] )
    {
      InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v13, *v24);
      v27 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_38:
        v11 = -1073741811;
LABEL_39:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_42;
      }
      *(_DWORD *)(inserted + 40) = *((_DWORD *)InterfaceByIndexUnderLock + 2);
      *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
      IppDereferenceInterface((PVOID)v27);
      v28 = 0LL;
      a8 = 0;
      if ( v24[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v24[2 * v28 + 3], v24[2 * v28 + 4]);
          v30 = SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v33 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface(v30);
            goto LABEL_36;
          }
          Neighbor = IppFindOrCreateNeighbor(v32, (_LIST_ENTRY *)v30, a4, 3u);
          IppDereferenceSubInterface(v30);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_36:
            v10 = 0LL;
            goto LABEL_39;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x666D5049u);
          v37 = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
              McTemplateK0z(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v36,
                L"Mfe Next Hop (IPNG)");
            v11 = -1073741670;
            IppDereferenceNeighbor((__int64)Neighbor);
            goto LABEL_36;
          }
          memset(PoolWithTag, 0, 0x20uLL);
          v37[6] = 0;
          *((_QWORD *)v37 + 2) = Neighbor;
          v38 = *(_QWORD **)(inserted + 104);
          if ( *v38 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)v37 = inserted + 96;
          *((_QWORD *)v37 + 1) = v38;
          *v38 = v37;
          *(_QWORD *)(inserted + 104) = v37;
          v39 = a8;
          ++*(_DWORD *)(inserted + 92);
          v28 = (unsigned int)(v39 + 1);
          a8 = v28;
          if ( (unsigned int)v28 >= v24[2] )
            goto LABEL_41;
        }
        v10 = 0LL;
        goto LABEL_38;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 60) = 2;
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
    }
LABEL_41:
    v10 = inserted;
    goto LABEL_42;
  }
  if ( v14 == 1 )
  {
    v15 = *((_QWORD *)CompartmentById + 89);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 16), &LockHandle);
    while ( *(_DWORD *)(v15 + 24) )
      ;
    v16 = IppFindMfeUnderLock(v13, a4, a5);
    v17 = v16;
    if ( v16 )
      IppRemoveMfeUnderLock(v16);
    else
      v11 = -1073741275;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v17 )
      return v11;
    v18 = v17;
LABEL_46:
    IppDereferenceMfe(v18);
    return v11;
  }
  return 3221225485LL;
}
