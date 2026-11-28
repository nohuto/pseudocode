/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C0167AB4
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0169140 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0078CA0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01493B0 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C0157CE0 (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0167EF0 (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C01682E4 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016831C (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C01684B0 (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169020 (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C01691F4 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 CompartmentById; // rax
  __int64 v13; // rsi
  int v15; // edi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 MfeUnderLock; // rax
  __int64 v22; // rbp
  __int64 *v23; // rax
  __int64 inserted; // rdi
  int *v25; // r14
  int v26; // eax
  unsigned int *InterfaceByIndexUnderLock; // rax
  unsigned int *v28; // r15
  __int64 v29; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v31; // r15
  int InterfaceScopeZoneInline; // eax
  __int64 v33; // r10
  int v34; // r9d
  _LIST_ENTRY **Neighbor; // r13
  _DWORD *PoolWithTag; // rax
  __int64 v37; // r8
  _DWORD *v38; // r15
  _QWORD *v39; // rcx
  int v40; // eax
  __int64 v41; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v41 = 0LL;
  v10 = 0LL;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, (unsigned int)a3, a3);
  v13 = CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v15 = a1 - 2;
  if ( !v15 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(CompartmentById + 144), &NewIrql);
    v20 = *(_QWORD *)(v13 + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v20 + 16), &LockHandle);
    while ( *(_DWORD *)(v20 + 24) )
      ;
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v22 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v23 = (__int64 *)(MfeUnderLock + 120);
      v41 = *v23;
      *v23 = 0LL;
      v23[1] = (__int64)v23;
      IppRemoveMfeUnderLock(v22);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_43:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v10, v41);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v22 )
        return v11;
      v19 = v22;
      goto LABEL_47;
    }
    v25 = a7;
    v26 = a7[1];
    if ( v26 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v26;
      IppStartMfeTimer(inserted);
    }
    if ( v25[2] )
    {
      InterfaceByIndexUnderLock = (unsigned int *)IppFindInterfaceByIndexUnderLock(v13, *v25);
      v28 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_39:
        v11 = -1073741811;
LABEL_40:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_43;
      }
      *(_DWORD *)(inserted + 40) = InterfaceByIndexUnderLock[2];
      *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
      IppDereferenceInterface(v28);
      v29 = 0LL;
      a8 = 0;
      if ( v25[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v25[2 * v29 + 3], v25[2 * v29 + 4]);
          v31 = (_LIST_ENTRY *)SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v34 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface(v31);
            goto LABEL_37;
          }
          Neighbor = IppFindOrCreateNeighbor(v33, v31, a4, 3u);
          IppDereferenceSubInterface(v31);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_37:
            v10 = 0LL;
            goto LABEL_40;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x666D5049u);
          v38 = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
            {
              McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v37, L"Mfe Next Hop (IPNG)");
            }
            v11 = -1073741670;
            IppDereferenceNeighbor((__int64)Neighbor);
            goto LABEL_37;
          }
          memset(PoolWithTag, 0, 0x20uLL);
          v38[6] = 0;
          *((_QWORD *)v38 + 2) = Neighbor;
          v39 = *(_QWORD **)(inserted + 104);
          if ( *v39 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)v38 = inserted + 96;
          *((_QWORD *)v38 + 1) = v39;
          *v39 = v38;
          *(_QWORD *)(inserted + 104) = v38;
          v40 = a8;
          ++*(_DWORD *)(inserted + 92);
          v29 = (unsigned int)(v40 + 1);
          a8 = v29;
          if ( (unsigned int)v29 >= v25[2] )
            goto LABEL_42;
        }
        v10 = 0LL;
        goto LABEL_39;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 60) = 2;
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
    }
LABEL_42:
    v10 = inserted;
    goto LABEL_43;
  }
  if ( v15 != 1 )
    return 3221225485LL;
  v16 = *(_QWORD *)(CompartmentById + 712);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 16), &LockHandle);
  while ( *(_DWORD *)(v16 + 24) )
    ;
  v17 = IppFindMfeUnderLock(v13, a4, a5);
  v18 = v17;
  if ( v17 )
    IppRemoveMfeUnderLock(v17);
  else
    v11 = -1073741275;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v18 )
  {
    v19 = v18;
LABEL_47:
    IppDereferenceMfe(v19);
  }
  return v11;
}
