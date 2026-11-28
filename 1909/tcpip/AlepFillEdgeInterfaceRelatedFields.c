/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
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
  __int64 v22; // rdx
  _QWORD *v23; // rax
  volatile signed __int32 *v24; // rbx
  int v25; // ebx
  _QWORD **v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  _QWORD *v29; // rax
  volatile signed __int32 *v30; // rbx
  int v31; // ecx
  unsigned int v32; // eax
  __int64 result; // rax
  int v34; // r14d
  __int64 v35; // rax
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v37; // r8
  unsigned int v38; // [rsp+3Ch] [rbp-75h]
  int v39; // [rsp+40h] [rbp-71h]
  PVOID Context; // [rsp+48h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+68h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+80h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+98h] [rbp-19h] BYREF
  KIRQL v45; // [rsp+F8h] [rbp+47h]
  KIRQL v46; // [rsp+F8h] [rbp+47h]
  KIRQL v47; // [rsp+F8h] [rbp+47h]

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
    v38 = 0;
    v39 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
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
        v45 = KfRaiseIrql(2u);
        memset(&v42, 0, sizeof(v42));
        _InterlockedIncrement((volatile signed __int32 *)v21 + 38);
        if ( !KeTestSpinLock(v21 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v21 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v21 + 18, &v42);
          _InterlockedIncrement((volatile signed __int32 *)v21 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v23 = (_QWORD *)v21[20];
        if ( v23 == v21 + 20 )
        {
LABEL_72:
          v24 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v24 = (volatile signed __int32 *)(v23 - 21);
            if ( *((_DWORD *)v23 - 40) == v15 )
              break;
            v23 = (_QWORD *)*v23;
            if ( v23 == v21 + 20 )
              goto LABEL_72;
          }
          _InterlockedIncrement(v24 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v21 + 38);
        KeLowerIrql(v45);
        if ( *((int *)v21 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
        if ( v24 )
        {
          v38 = *((_DWORD *)v24 + 12);
          v39 = 1;
          if ( *((int *)v24 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v24 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v24 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v24);
        }
      }
      v25 = **a3;
      if ( !v25 )
        v25 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v22);
      v46 = KfRaiseIrql(2u);
      memset(&v43, 0, sizeof(v43));
      _InterlockedIncrement(&dword_1C01FC550);
      if ( !KeTestSpinLock(&qword_1C01FC548) )
      {
        _InterlockedDecrement(&dword_1C01FC550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v43);
        _InterlockedIncrement(&dword_1C01FC550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      v26 = (_QWORD **)(qword_1C01FC540 + 16LL * (v25 & (unsigned int)(dword_1C01FC53C - 1)));
      v27 = *v26;
      if ( *v26 == v26 )
      {
LABEL_76:
        v28 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v28 = v27 - 6;
          if ( *((_DWORD *)v27 - 12) == v25 )
            break;
          v27 = (_QWORD *)*v27;
          if ( v27 == v26 )
            goto LABEL_76;
        }
        _InterlockedIncrement((volatile signed __int32 *)v28 + 8);
      }
      _InterlockedDecrement(&dword_1C01FC550);
      KeLowerIrql(v46);
      if ( !v28 )
        goto LABEL_80;
      v47 = KfRaiseIrql(2u);
      memset(&v44, 0, sizeof(v44));
      _InterlockedIncrement((volatile signed __int32 *)v28 + 38);
      if ( !KeTestSpinLock(v28 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v28 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v28 + 18, &v44);
        _InterlockedIncrement((volatile signed __int32 *)v28 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v29 = (_QWORD *)v28[20];
      if ( v29 == v28 + 20 )
      {
LABEL_77:
        v30 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v30 = (volatile signed __int32 *)(v29 - 21);
          if ( *((_DWORD *)v29 - 40) == v15 )
            break;
          v29 = (_QWORD *)*v29;
          if ( v29 == v28 + 20 )
            goto LABEL_77;
        }
        _InterlockedIncrement(v30 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v28 + 38);
      KeLowerIrql(v47);
      if ( *((int *)v28 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v28[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v28);
      if ( v30 )
      {
        v16 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v30 + 12);
        if ( *((int *)v30 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v30 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v30 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v30);
          v16 = 1;
        }
      }
      else
      {
LABEL_80:
        v16 = 0;
      }
      v31 = v39;
      if ( v39 )
      {
        if ( !v16 )
        {
          v32 = v38;
          v12 = a3;
LABEL_53:
          if ( v31 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v32;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_84:
          if ( !v16 )
            v32 = *((_DWORD *)v12 + 12);
          goto LABEL_54;
        }
      }
      else if ( v16 )
      {
        v12 = a3;
        v32 = ProfileIdFromPacketInbound;
        goto LABEL_84;
      }
      v32 = v38;
      v12 = a3;
      if ( v38 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    else
    {
      v31 = 0;
    }
    v32 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v34 = 0;
  *(_DWORD *)(16LL * a2[21] + a12) = 0;
  *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
  if ( a5 )
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    v35 = 2LL * a2[26];
    Context = 0LL;
    *(_QWORD *)(a12 + 8 * v35 + 8) = a5 + 16;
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
        if ( Context )
        {
          v34 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v37) = 1;
          IppResolveNeighbor(a7, 0LL, v37, 0LL);
        }
        if ( !v34 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v34 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v34 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v34;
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
