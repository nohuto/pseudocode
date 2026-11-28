/*
 * XREFs of IppInspectInjectReceiveEx @ 0x1C0183310
 * Callers:
 *     WfpDrainOrderList @ 0x1C0157264 (WfpDrainOrderList.c)
 *     IppInspectInjectReceive @ 0x1C01832E0 (IppInspectInjectReceive.c)
 *     IPSecRecvPacketBatched @ 0x1C0198A50 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C019FA80 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024AAC8 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0178BD8 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C01834E8 (IppIsBasicIPHeaderContiguous.c)
 *     IppBatchRecvPacket @ 0x1C018A298 (IppBatchRecvPacket.c)
 */

volatile signed __int32 *__fastcall IppInspectInjectReceiveEx(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  __int64 v9; // rbx
  char *v11; // rdi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rsi
  int v18; // r9d
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  __int64 v20; // rcx
  int v21; // eax
  char v22; // cl

  v9 = a5;
  v11 = Ipv4Global;
  if ( a1 )
    v11 = Ipv6Global;
  result = (volatile signed __int32 *)IppIsBasicIPHeaderContiguous(a5, v11);
  if ( (_BYTE)result )
  {
    result = IppFindCompartmentById((__int64)v11, a2);
    v15 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
      v17 = (__int64)InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock(InterfaceByIndex + 72, &NewIrql);
        if ( a4 )
        {
          SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v17, a4);
        }
        else
        {
          SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
          v20 = *(_QWORD *)(v17 + 360);
          if ( v20 != v17 + 360 )
            SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)(v20 - 64);
          if ( SubInterfaceOnInterfaceByIndexUnderLock )
            _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
          else
            SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 296));
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          if ( !a6 )
            goto LABEL_22;
          LOBYTE(v18) = a8;
          v21 = IppBatchRecvPacket(a5, (_DWORD)SubInterfaceOnInterfaceByIndexUnderLock, 0, v18, a9);
          v22 = a6;
          if ( v21 < 0 )
            v22 = 0;
          if ( !v22 )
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
        IppDereferenceInterface((PVOID)v17);
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741811;
      }
      result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v15);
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
    return (volatile signed __int32 *)NetioDereferenceNetBufferList(v9, 0LL);
  return result;
}
