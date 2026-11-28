/*
 * XREFs of IppInspectInjectReceiveEx @ 0x1C0155DF0
 * Callers:
 *     WfpDrainOrderList @ 0x1C01227D0 (WfpDrainOrderList.c)
 *     IppInspectInjectReceive @ 0x1C0155DC0 (IppInspectInjectReceive.c)
 *     IPSecRecvPacketBatched @ 0x1C0170840 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C0177CA0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0225908 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0149408 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C0155FB0 (IppIsBasicIPHeaderContiguous.c)
 *     IppBatchRecvPacket @ 0x1C0162228 (IppBatchRecvPacket.c)
 */

void *__fastcall IppInspectInjectReceiveEx(
        int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  __int64 v9; // rbx
  int *v11; // rdi
  void *result; // rax
  __int64 v15; // r8
  void *v16; // rbp
  __int64 InterfaceByIndex; // rax
  __int64 v18; // rdi
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rcx
  void *SubInterfaceOnInterfaceByIndexUnderLock; // rsi
  int v23; // eax
  char v24; // cl

  v9 = a5;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  result = (void *)IppIsBasicIPHeaderContiguous(a5, v11);
  if ( (_BYTE)result )
  {
    result = (void *)IppFindCompartmentById((__int64)v11, a2, v15);
    v16 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
      v18 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIndex + 288), &NewIrql);
        if ( a4 )
        {
          SubInterfaceOnInterfaceByIndexUnderLock = (void *)IppFindSubInterfaceOnInterfaceByIndexUnderLock(v18, a4);
        }
        else
        {
          v20 = 0LL;
          v21 = *(_QWORD *)(v18 + 360);
          if ( v21 != v18 + 360 )
            v20 = v21 - 64;
          if ( v20 )
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
          SubInterfaceOnInterfaceByIndexUnderLock = (void *)(v20 & -(__int64)(v20 != 0));
        }
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 296));
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          if ( !a6 )
            goto LABEL_22;
          LOBYTE(v19) = a8;
          v23 = IppBatchRecvPacket(a5, (_DWORD)SubInterfaceOnInterfaceByIndexUnderLock, 0, v19, a9);
          v24 = a6;
          if ( v23 < 0 )
            v24 = 0;
          if ( !v24 )
LABEL_22:
            IppFlcReceivePacketsCore((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)a5, 1, 0);
          v9 = 0LL;
          KeLowerIrql(NewIrql);
          IppDereferenceSubInterface(SubInterfaceOnInterfaceByIndexUnderLock);
        }
        else
        {
          KeLowerIrql(NewIrql);
          *(_DWORD *)(a5 + 140) = -1073741252;
        }
        IppDereferenceInterface((PVOID)v18);
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741811;
      }
      result = (void *)IppDereferenceCompartment(v16);
    }
    else
    {
      *(_DWORD *)(a5 + 140) = -1073741275;
    }
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
  }
  if ( v9 )
    return (void *)NetioDereferenceNetBufferList(v9, 0LL);
  return result;
}
