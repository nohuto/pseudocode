/*
 * XREFs of USBPORT_SendCommandEx @ 0x1C003DF1C
 * Callers:
 *     USBPORT_ClearTtBuffer @ 0x1C003D444 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C030 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E890 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C00140D0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0016A50 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018700 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C0022E80 (memset.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  PVOID PoolWithTag; // rax
  __int64 v13; // r9
  PVOID v14; // rbx
  int v15; // edi
  ULONG_PTR v16; // r13
  ULONG v17; // edx
  PMDL Mdl; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  PIRP Irp; // [rsp+20h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF

  P = a4;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x4F444648u);
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_DWORD *)v11 = 1666073939;
    *(_QWORD *)(v11 + 8) = a1;
    *(_QWORD *)(v11 + 24) = 1LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x90uLL, 0x70627375u);
  v14 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x90uLL);
    P = v14;
  }
  else
  {
    v14 = P;
  }
  if ( v14 )
  {
    v15 = USBPORT_NeoReferenceDeviceHandle(a2, a1, (__int64)v14, v13, 0x656D6353u, 1u);
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(P, 0x70627375u);
    }
    else
    {
      v16 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v16, *(_DWORD *)(v16 + 16), 0x50456368u);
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
      v17 = *((_DWORD *)P + 9);
      if ( v17 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v17, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v15 = USBPORT_SetUSBDError(0LL, -1073737728);
        }
      }
      v19 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 1130655347;
        *(_QWORD *)(v20 + 8) = *((unsigned int *)P + 9);
        *(_QWORD *)(v20 + 16) = *a3;
        *(_QWORD *)(v20 + 24) = a3[1];
      }
      if ( v15 >= 0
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
          v16,
          &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
          (__int64)Irp,
          (__int64)&P,
          v23,
          (__int64)P);
        USBPORT_Core_QueueTransferUrb((__int64)P);
        return 259;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v15;
}
