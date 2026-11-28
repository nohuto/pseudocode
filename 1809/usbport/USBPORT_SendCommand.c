/*
 * XREFs of USBPORT_SendCommand @ 0x1C000BE30
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C000580C (USBPORT_CloneDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00097E4 (USBPORT_InitializeDevice.c)
 *     USBPORT_SelectConfiguration @ 0x1C001F170 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F538 (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C0021B30 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x1C003C9E0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003CC30 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000BDB0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C00166D0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018590 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C0041EBC (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  bool v8; // zf
  ULONG_PTR v11; // rdx
  __int64 v12; // rcx
  PVOID PoolWithTag; // rax
  PVOID v14; // rdi
  unsigned int v15; // eax
  int v16; // edi
  ULONG_PTR v17; // rax
  __int64 v18; // r12
  unsigned __int8 *v19; // r8
  __int64 v20; // rcx
  PVOID v21; // r10
  ULONG v22; // edx
  PMDL Mdl; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  PVOID v32; // rcx
  int v33; // r8d
  int v35; // eax
  _DWORD *v36; // rdx
  int v37; // eax
  _DWORD *v38; // r8
  PIRP Irp; // [rsp+20h] [rbp-60h]
  __int64 v40; // [rsp+30h] [rbp-50h]
  struct _KEVENT Event; // [rsp+50h] [rbp-30h] BYREF
  PVOID P; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int8 *v43; // [rsp+C0h] [rbp+40h]

  v43 = a3;
  v8 = *(_DWORD *)BugCheckParameter2 == 1215718724;
  P = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1666073939;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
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
    LODWORD(Irp) = 1684890451;
    v15 = USBPORT_NeoReferenceDeviceHandle(a2, BugCheckParameter2, v14);
    v16 = v15;
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v35 = USBPORT_NtStatus_TO_UsbdStatus(v15);
        *v36 = v35;
      }
    }
    else
    {
      v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 104));
      v18 = v17;
      if ( *(_DWORD *)(v17 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
      v19 = v43;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v20 = *(_QWORD *)v19;
      *((_QWORD *)P + 16) = *(_QWORD *)v19;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = BugCheckParameter2 + 80;
      *((_QWORD *)P + 1) = BugCheckParameter2;
      *((_DWORD *)P + 4) = 0;
      if ( (v20 & 0x80u) == 0LL )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v21 = P;
      v22 = *((_DWORD *)P + 9);
      if ( v22 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v22, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = USBPORT_SetUSBDError(0LL, 3221229568LL);
        }
        v19 = v43;
        v21 = P;
      }
      v24 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1130655347;
        v26 = *((unsigned int *)P + 9);
        *(_QWORD *)(v25 + 16) = *v19;
        *(_QWORD *)(v25 + 24) = v19[1];
        *(_QWORD *)(v25 + 8) = v26;
        v21 = P;
      }
      if ( v16 < 0 )
      {
        if ( a7 )
        {
          v37 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v16);
          *v38 = v37;
        }
      }
      else
      {
        v27 = USBPORT_Core_AllocTransferEx(a2, (_DWORD)v21, BugCheckParameter2, 0, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v27 < 0 )
        {
          v32 = P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(
            a2,
            BugCheckParameter2,
            v18,
            &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
            (__int64)Irp,
            (__int64)&P,
            v40,
            (__int64)P);
          USBPORT_Core_QueueTransferUrb(P);
          v28 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v28 + 40) )
          {
            v29 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v29 = 1951684467;
            *(_QWORD *)(v29 + 8) = 0LL;
            *(_QWORD *)(v29 + 16) = 0LL;
            *(_QWORD *)(v29 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v30 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 1683249011;
            *(_QWORD *)(v31 + 8) = 0LL;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = P;
          }
          v32 = P;
          v27 = *((_DWORD *)P + 1);
        }
        v16 = USBPORT_SetUSBDError(v32, (unsigned int)v27);
        v21 = P;
        if ( a6 )
          *a6 = *((_DWORD *)P + 9);
        if ( a7 )
          *a7 = v33;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, BugCheckParameter2, v21, 1684890451LL, (_DWORD)Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else if ( a7 )
  {
    *a7 = -1073737728;
    return (unsigned int)USBPORT_SetUSBDError(0LL, 3221229568LL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}
