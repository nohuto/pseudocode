/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C0044B30
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        int **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  int **v12; // r10
  unsigned int ProfileIdFromPacketInbound; // r14d
  int v15; // esi
  int v16; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v18; // r15
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rax
  volatile signed __int32 *v23; // rbx
  int v24; // ebx
  _QWORD **v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  _QWORD *v28; // rax
  volatile signed __int32 *v29; // rbx
  int v30; // ecx
  unsigned int v31; // eax
  __int64 result; // rax
  int v33; // r14d
  __int64 v34; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v36; // r8
  PVOID v37; // rcx
  int v38; // esi
  unsigned int v39; // [rsp+3Ch] [rbp-75h]
  int v40; // [rsp+40h] [rbp-71h]
  PVOID Context; // [rsp+48h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+98h] [rbp-19h] BYREF
  KIRQL v46; // [rsp+F8h] [rbp+47h]
  KIRQL v47; // [rsp+F8h] [rbp+47h]
  KIRQL v48; // [rsp+F8h] [rbp+47h]

  v12 = a3;
  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(a12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[21] + 8) = a3 + 2;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[22] + 8) = a3[5][5];
    *(_DWORD *)(a12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[23] + 8) = a3[5][6];
    *(_DWORD *)(a12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[24] + 8) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( a3[5][5] == 131 )
    {
      if ( a4 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3, a2, a4);
      goto LABEL_55;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 12);
      goto LABEL_55;
    }
    v15 = *(_DWORD *)(a4 + 272);
    v16 = 0;
    v39 = 0;
    v40 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v18 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(&dword_1C0201830);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &LockHandle);
        _InterlockedIncrement(&dword_1C0201830);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v19 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      v20 = *v19;
      if ( *v19 == v19 )
      {
LABEL_71:
        v21 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v21 = v20 - 6;
          if ( *((_DWORD *)v20 - 12) == ThreadObjectCompartmentId )
            break;
          v20 = (_QWORD *)*v20;
          if ( v20 == v19 )
            goto LABEL_71;
        }
        _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
      }
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v18);
      if ( v21 )
      {
        v46 = KfRaiseIrql(2u);
        memset(&v43, 0, sizeof(v43));
        _InterlockedIncrement((volatile signed __int32 *)v21 + 38);
        if ( !KeTestSpinLock(v21 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v21 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v21 + 18, &v43);
          _InterlockedIncrement((volatile signed __int32 *)v21 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
        }
        v22 = (_QWORD *)v21[20];
        if ( v22 == v21 + 20 )
        {
LABEL_72:
          v23 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v23 = (volatile signed __int32 *)(v22 - 21);
            if ( *((_DWORD *)v22 - 40) == v15 )
              break;
            v22 = (_QWORD *)*v22;
            if ( v22 == v21 + 20 )
              goto LABEL_72;
          }
          _InterlockedIncrement(v23 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v21 + 38);
        KeLowerIrql(v46);
        if ( *((int *)v21 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
        if ( v23 )
        {
          v39 = *((_DWORD *)v23 + 12);
          v40 = 1;
          if ( *((int *)v23 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v23 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
        }
      }
      v24 = **a3;
      if ( !v24 )
        v24 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v47 = KfRaiseIrql(2u);
      memset(&v44, 0, sizeof(v44));
      _InterlockedIncrement(&dword_1C01FC550);
      if ( !KeTestSpinLock(&qword_1C01FC548) )
      {
        _InterlockedDecrement(&dword_1C01FC550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v44);
        _InterlockedIncrement(&dword_1C01FC550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v25 = (_QWORD **)(qword_1C01FC540 + 16LL * (v24 & (unsigned int)(dword_1C01FC53C - 1)));
      v26 = *v25;
      if ( *v25 == v25 )
      {
LABEL_76:
        v27 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v27 = v26 - 6;
          if ( *((_DWORD *)v26 - 12) == v24 )
            break;
          v26 = (_QWORD *)*v26;
          if ( v26 == v25 )
            goto LABEL_76;
        }
        _InterlockedIncrement((volatile signed __int32 *)v27 + 8);
      }
      _InterlockedDecrement(&dword_1C01FC550);
      KeLowerIrql(v47);
      if ( !v27 )
        goto LABEL_80;
      v48 = KfRaiseIrql(2u);
      memset(&v45, 0, sizeof(v45));
      _InterlockedIncrement((volatile signed __int32 *)v27 + 38);
      if ( !KeTestSpinLock(v27 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v27 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v27 + 18, &v45);
        _InterlockedIncrement((volatile signed __int32 *)v27 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v28 = (_QWORD *)v27[20];
      if ( v28 == v27 + 20 )
      {
LABEL_77:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = (volatile signed __int32 *)(v28 - 21);
          if ( *((_DWORD *)v28 - 40) == v15 )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 + 20 )
            goto LABEL_77;
        }
        _InterlockedIncrement(v29 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v27 + 38);
      KeLowerIrql(v48);
      if ( *((int *)v27 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v27[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v27);
      if ( v29 )
      {
        v16 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v29 + 12);
        if ( *((int *)v29 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v29 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v29 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v29);
          v16 = 1;
        }
      }
      else
      {
LABEL_80:
        v16 = 0;
      }
      v30 = v40;
      if ( v40 )
      {
        if ( !v16 )
        {
          v31 = v39;
          v12 = a3;
LABEL_53:
          if ( v30 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v31;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_84:
          if ( !v16 )
            v31 = *((_DWORD *)v12 + 12);
          goto LABEL_54;
        }
      }
      else if ( v16 )
      {
        v12 = a3;
        v31 = ProfileIdFromPacketInbound;
        goto LABEL_84;
      }
      v31 = v39;
      v12 = a3;
      if ( v39 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    else
    {
      v30 = 0;
    }
    v31 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v33 = 0;
  *(_DWORD *)(16LL * a2[21] + a12) = 0;
  *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
  if ( a5 )
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    v34 = 2LL * a2[26];
    Context = 0LL;
    *(_QWORD *)(a12 + 8 * v34 + 8) = a5 + 16;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL);
    *(_DWORD *)(a12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL);
    *(_DWORD *)(a12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[29] + 8) = *(_DWORD *)(a5 + 8);
    *(_DWORD *)(a12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL) == 131 )
    {
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a5,
                                               a6,
                                               0,
                                               a7,
                                               (__int64)&Context,
                                               0LL);
        v37 = Context;
        v38 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v33 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( v38 == -1073741802 || v38 == -1073741267 )
        {
          LOBYTE(v36) = 1;
          IppResolveNeighbor(a7, 0LL, v36, 0LL);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile(v37);
      }
    }
    else
    {
      v33 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v33;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
