/*
 * XREFs of USBPORT_SendCommandEx @ 0x1C003D3BC
 * Callers:
 *     USBPORT_ClearTtBuffer @ 0x1C003C8E4 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E980 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C001396C (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016170 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_SendCommandEx(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  PVOID PoolWithTag; // rax
  __int64 v14; // r9
  PVOID v15; // rbx
  int v16; // edi
  ULONG_PTR v17; // r13
  ULONG v18; // edx
  PMDL Mdl; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  PIRP Irp; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-40h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF

  P = a4;
  v9 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1, v9, 0x48766544u);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x4F444648u);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)v12 = 1666073939;
    *(_QWORD *)(v12 + 8) = a1;
    *(_QWORD *)(v12 + 24) = 1LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x90uLL, 0x70627375u);
  v15 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x90uLL);
    P = v15;
  }
  else
  {
    v15 = P;
  }
  if ( v15 )
  {
    v16 = USBPORT_NeoReferenceDeviceHandle(a2, a1, (__int64)v15, v14, 0x656D6353u, 1u);
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(P, 0x70627375u);
    }
    else
    {
      v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v17, *(_DWORD *)(v17 + 16), 0x50456368u);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      *((_DWORD *)P + 4) = 0;
      if ( (*a3 & 0x80u) == 0 )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      v18 = *((_DWORD *)P + 9);
      if ( v18 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v18, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = USBPORT_SetUSBDError(0LL, -1073737728);
        }
      }
      v20 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1130655347;
        *(_QWORD *)(v21 + 8) = *((unsigned int *)P + 9);
        *(_QWORD *)(v21 + 16) = *a3;
        *(_QWORD *)(v21 + 24) = a3[1];
      }
      if ( v16 >= 0
        && (int)USBPORT_Core_AllocTransferEx(
                  a2,
                  (__int64)P,
                  (_SLIST_ENTRY *)a1,
                  0LL,
                  0LL,
                  5000,
                  (_SLIST_ENTRY *)USBPORT_ClearTtCommandCallback,
                  a7) >= 0 )
      {
        USBPORT_EtwWriteHcDeviceEndpointData2(
          a2,
          a1,
          v17,
          &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
          (__int64)Irp,
          (__int64)&P,
          v24,
          (__int64)P);
        USBPORT_Core_QueueTransferUrb((__int64)P);
        return 259;
      }
    }
  }
  else
  {
    return (unsigned int)USBPORT_SetUSBDError(0LL, -1073737728);
  }
  return (unsigned int)v16;
}
