/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  unsigned int ProfileIdFromPacketInbound; // ebp
  int v15; // esi
  int v16; // eax
  unsigned int v17; // r13d
  int v18; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v20; // r14
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rax
  volatile signed __int32 *v27; // rbx
  int v28; // ebx
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  volatile signed __int32 *v33; // rbx
  __int64 result; // rax
  int v35; // ebp
  __int64 v36; // rax
  int OutgoingPhysicalInterfaceForTunnel; // esi
  int v38; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v44; // [rsp+E0h] [rbp+8h]
  KIRQL v45; // [rsp+E0h] [rbp+8h]
  KIRQL v46; // [rsp+E0h] [rbp+8h]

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
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E07A8);
      if ( !KeTestSpinLock(&qword_1C01E07A0) )
      {
        _InterlockedDecrement(&dword_1C01E07A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &LockHandle);
        _InterlockedIncrement(&dword_1C01E07A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_63:
        v23 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v23 = v22 - 6;
          if ( *((_DWORD *)v22 - 12) == ThreadObjectCompartmentId )
            break;
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_63;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      }
      _InterlockedDecrement(&dword_1C01E07A8);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v44 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        if ( !KeTestSpinLock(v23 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v41);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        v26 = (_QWORD *)v23[20];
        if ( v26 == v23 + 20 )
        {
LABEL_64:
          v27 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v27 = (volatile signed __int32 *)(v26 - 21);
            if ( *((_DWORD *)v26 - 40) == v15 )
              break;
            v26 = (_QWORD *)*v26;
            if ( v26 == v23 + 20 )
              goto LABEL_64;
          }
          _InterlockedIncrement(v27 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeLowerIrql(v44);
        if ( *((int *)v23 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
        if ( v27 )
        {
          v17 = *((_DWORD *)v27 + 12);
          v38 = 1;
          if ( *((int *)v27 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v27 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v27 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v27);
        }
      }
      v28 = **a3;
      if ( !v28 )
        v28 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v24, v25);
      v45 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01DB558);
      if ( !KeTestSpinLock(&qword_1C01DB550) )
      {
        _InterlockedDecrement(dword_1C01DB558);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v42);
        _InterlockedIncrement(dword_1C01DB558);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      }
      v29 = (_QWORD **)(qword_1C01DB548 + 16LL * (v28 & (unsigned int)(dword_1C01DB544 - 1)));
      v30 = *v29;
      if ( *v29 == v29 )
      {
LABEL_68:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = v30 - 6;
          if ( *((_DWORD *)v30 - 12) == v28 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 )
            goto LABEL_68;
        }
        _InterlockedIncrement((volatile signed __int32 *)v31 + 8);
      }
      _InterlockedDecrement(dword_1C01DB558);
      KeLowerIrql(v45);
      if ( !v31 )
        goto LABEL_72;
      v46 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
      if ( !KeTestSpinLock(v31 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v31 + 18, &v43);
        _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      v32 = (_QWORD *)v31[20];
      if ( v32 == v31 + 20 )
      {
LABEL_69:
        v33 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v33 = (volatile signed __int32 *)(v32 - 21);
          if ( *((_DWORD *)v32 - 40) == v15 )
            break;
          v32 = (_QWORD *)*v32;
          if ( v32 == v31 + 20 )
            goto LABEL_69;
        }
        _InterlockedIncrement(v33 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
      KeLowerIrql(v46);
      if ( *((int *)v31 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v31[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v31);
      if ( v33 )
      {
        v18 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v33 + 12);
        if ( *((int *)v33 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v33 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v33 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v33);
          v18 = 1;
        }
      }
      else
      {
LABEL_72:
        v18 = 0;
      }
      v16 = v38;
      if ( v38 )
      {
        if ( !v18 )
        {
          v12 = a3;
LABEL_53:
          if ( v16 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v17;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_76:
          if ( !v18 )
            v17 = *((_DWORD *)v12 + 12);
          goto LABEL_54;
        }
      }
      else if ( v18 )
      {
        v12 = a3;
        v17 = ProfileIdFromPacketInbound;
        goto LABEL_76;
      }
      v12 = a3;
      if ( v17 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    v17 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v35 = 0;
  *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
  if ( a5 )
  {
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    v36 = 2LL * a2[26];
    Context = 0LL;
    *(_QWORD *)(a12 + 8 * v36 + 8) = a5 + 16;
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
          v35 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(a7, 0LL, 1, 0);
        if ( !v35 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v35 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v35 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v35;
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
