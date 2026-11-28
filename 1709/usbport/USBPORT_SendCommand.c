/*
 * XREFs of USBPORT_SendCommand @ 0x1C000F950
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C0009820 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SelectConfiguration @ 0x1C001B9E0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SyncClearStall @ 0x1C0039DA0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C0039FF0 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010F50 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0022A60 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0024F50 (USBPORT_NeoReferenceDeviceHandle.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F010 (USBPORT_NtStatus_TO_UsbdStatus.c)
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
  bool v7; // zf
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  PVOID PoolWithTag; // rax
  PVOID v15; // rdi
  unsigned int v16; // eax
  int v17; // edi
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // r15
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
  int Irp; // [rsp+20h] [rbp-B1h]
  PVOID P; // [rsp+40h] [rbp-91h] BYREF
  _DWORD *v39; // [rsp+48h] [rbp-89h]
  _DWORD *v40; // [rsp+50h] [rbp-81h]
  struct _KEVENT Event; // [rsp+58h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-61h] BYREF
  ULONG_PTR v43; // [rsp+80h] [rbp-51h]
  __int64 v44; // [rsp+88h] [rbp-49h]
  ULONG_PTR v45; // [rsp+90h] [rbp-41h]
  __int64 v46; // [rsp+98h] [rbp-39h]
  ULONG_PTR v47; // [rsp+A0h] [rbp-31h]
  __int64 v48; // [rsp+A8h] [rbp-29h]
  PVOID *p_P; // [rsp+B0h] [rbp-21h]
  __int64 v50; // [rsp+B8h] [rbp-19h]
  PVOID v51; // [rsp+C0h] [rbp-11h]
  __int64 v52; // [rsp+C8h] [rbp-9h]

  v7 = *(_DWORD *)BugCheckParameter2 == 1215718724;
  v40 = a6;
  v39 = a7;
  P = 0LL;
  if ( !v7 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v12 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1666073939;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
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
    Irp = 1684890451;
    v16 = USBPORT_NeoReferenceDeviceHandle(a2, BugCheckParameter2, v15);
    v17 = v16;
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
        *a7 = USBPORT_NtStatus_TO_UsbdStatus(v16);
    }
    else
    {
      v18 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( *(_DWORD *)(v18 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v18, 0x66725045uLL, 0LL);
      v19 = *(_QWORD *)(v18 + 24);
      if ( *(_DWORD *)(v19 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v19, 0x50456368uLL, 0LL);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v20 = *(_QWORD *)a3;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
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
          v17 = USBPORT_SetUSBDError(0LL, 3221229568LL);
        }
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
        *(_QWORD *)(v25 + 16) = *a3;
        *(_QWORD *)(v25 + 24) = a3[1];
        *(_QWORD *)(v25 + 8) = v26;
        v21 = P;
      }
      if ( v17 < 0 )
      {
        if ( v39 )
        {
          v35 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v17);
          *v36 = v35;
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
          if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER) )
          {
            UserData.Ptr = *(_QWORD *)(a2 + 64) + 5984LL;
            *(_QWORD *)&UserData.Size = 20LL;
            v43 = BugCheckParameter2 + 480;
            v44 = 48LL;
            v45 = v19 + 604;
            v47 = v19 + 628;
            p_P = &P;
            v46 = 24LL;
            v48 = 7LL;
            v50 = 8LL;
            v51 = P;
            v52 = 136LL;
            EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER, 0LL, 6u, &UserData);
          }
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
        v17 = USBPORT_SetUSBDError(v32, (unsigned int)v27);
        v21 = P;
        if ( v40 )
          *v40 = *((_DWORD *)P + 9);
        if ( v39 )
          *v39 = v33;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, BugCheckParameter2, v21, 1684890451LL, Irp);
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
  return (unsigned int)v17;
}
