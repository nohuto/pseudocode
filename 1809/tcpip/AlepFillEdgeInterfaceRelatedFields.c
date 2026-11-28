/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00CC024 (IppInspectFindInterfaceByIndex.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int **a3,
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
  unsigned int **v12; // rbx
  unsigned int v14; // ebp
  int v15; // esi
  int v16; // eax
  unsigned int v17; // r13d
  int v18; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v20; // r14
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rbx
  int v26; // ebx
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 result; // rax
  int v33; // ebp
  __int64 v34; // rax
  unsigned int v35; // r13d
  unsigned int v36; // edi
  int v37; // r14d
  int v38; // esi
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v40; // r8
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v42; // rax
  int v43; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v49; // [rsp+E0h] [rbp+8h]
  KIRQL v50; // [rsp+E0h] [rbp+8h]
  KIRQL v51; // [rsp+E0h] [rbp+8h]

  v12 = a3;
  if ( a3 )
  {
    v14 = 0;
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
    if ( a3[5][5] != 131 )
    {
      if ( !a4 )
      {
        v14 = *((_DWORD *)a3 + 12);
        goto LABEL_55;
      }
      v15 = *(_DWORD *)(a4 + 272);
      v16 = 0;
      v43 = 0;
      v17 = 0;
      v18 = 0;
      if ( !v15 )
        goto LABEL_52;
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01FD858);
      if ( !KeTestSpinLock(&qword_1C01FD850) )
      {
        _InterlockedDecrement(&dword_1C01FD858);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
        _InterlockedIncrement(&dword_1C01FD858);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_85:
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
            goto LABEL_85;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      }
      _InterlockedDecrement(&dword_1C01FD858);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v49 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        if ( !KeTestSpinLock(v23 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v46);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        }
        v24 = (_QWORD *)v23[20];
        if ( v24 == v23 + 20 )
        {
LABEL_86:
          v25 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v25 = (volatile signed __int32 *)(v24 - 21);
            if ( *((_DWORD *)v24 - 40) == v15 )
              break;
            v24 = (_QWORD *)*v24;
            if ( v24 == v23 + 20 )
              goto LABEL_86;
          }
          _InterlockedIncrement(v25 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeLowerIrql(v49);
        if ( *((int *)v23 + 8) <= 0 )
          goto LABEL_87;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
        if ( v25 )
        {
          v17 = *((_DWORD *)v25 + 12);
          v43 = 1;
          if ( *((int *)v25 + 36) > 0 )
          {
            if ( _InterlockedExchangeAdd(v25 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v25 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v25);
            goto LABEL_27;
          }
LABEL_87:
          KeBugCheck(0x1Cu);
        }
      }
LABEL_27:
      v26 = **a3;
      if ( !v26 )
        v26 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v50 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01F7D88);
      if ( !KeTestSpinLock(&qword_1C01F7D80) )
      {
        _InterlockedDecrement(dword_1C01F7D88);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v47);
        _InterlockedIncrement(dword_1C01F7D88);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
      }
      v27 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v26 & (unsigned int)(dword_1C01F7D74 - 1)));
      v28 = *v27;
      if ( *v27 == v27 )
      {
LABEL_89:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = v28 - 6;
          if ( *((_DWORD *)v28 - 12) == v26 )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 )
            goto LABEL_89;
        }
        _InterlockedIncrement((volatile signed __int32 *)v29 + 8);
      }
      _InterlockedDecrement(dword_1C01F7D88);
      KeLowerIrql(v50);
      if ( v29 )
      {
        v51 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
        if ( !KeTestSpinLock(v29 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 18, &v48);
          _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
        }
        v30 = (_QWORD *)v29[20];
        if ( v30 == v29 + 20 )
        {
LABEL_90:
          v31 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v31 = (volatile signed __int32 *)(v30 - 21);
            if ( *((_DWORD *)v30 - 40) == v15 )
              break;
            v30 = (_QWORD *)*v30;
            if ( v30 == v29 + 20 )
              goto LABEL_90;
          }
          _InterlockedIncrement(v31 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
        KeLowerIrql(v51);
        if ( *((int *)v29 + 8) <= 0 )
          goto LABEL_91;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v29[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v29);
        if ( v31 )
        {
          v18 = 1;
          v14 = *((_DWORD *)v31 + 12);
          if ( *((int *)v31 + 36) > 0 )
          {
            if ( _InterlockedExchangeAdd(v31 + 36, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v31 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v31);
              v18 = 1;
            }
            goto LABEL_49;
          }
LABEL_91:
          KeBugCheck(0x1Cu);
        }
      }
      v18 = 0;
LABEL_49:
      v16 = v43;
      if ( v43 )
      {
        if ( !v18 )
        {
          v12 = a3;
LABEL_53:
          if ( v16 )
          {
LABEL_54:
            v14 = v17;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v14;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_96:
          if ( !v18 )
            v17 = *((_DWORD *)v12 + 12);
          goto LABEL_54;
        }
      }
      else if ( v18 )
      {
        v12 = a3;
        v17 = v14;
        goto LABEL_96;
      }
      v12 = a3;
      if ( v17 < v14 )
        goto LABEL_53;
LABEL_52:
      v17 = v14;
      goto LABEL_53;
    }
    if ( !a4 )
      goto LABEL_55;
    v35 = *(_DWORD *)(a4 + 272);
    v36 = 0;
    v37 = 0;
    v38 = 0;
    if ( !v35 )
      goto LABEL_62;
    InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0LL, **a3, v35);
    if ( InterfaceByIndex )
    {
      v14 = InterfaceByIndex[12];
      v37 = 1;
      IppDereferenceInterface(InterfaceByIndex);
    }
    v42 = (_DWORD *)IppInspectFindInterfaceByIndex(41LL, **v12, v35);
    if ( v42 )
    {
      v36 = v42[12];
      v38 = 1;
      IppDereferenceInterface(v42);
    }
    if ( v37 )
    {
      if ( !v38 )
        goto LABEL_63;
    }
    else if ( v38 )
    {
      v14 = v36;
      goto LABEL_64;
    }
    if ( v14 >= v36 )
LABEL_62:
      v14 = v36;
LABEL_63:
    if ( v37 )
      goto LABEL_55;
LABEL_64:
    if ( !v38 )
      v14 = *((_DWORD *)v12 + 12);
    goto LABEL_55;
  }
  v33 = 0;
  *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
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
        if ( Context )
        {
          v33 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v40) = 1;
          IppResolveNeighbor(a7, 0LL, v40, 0LL);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile();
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
