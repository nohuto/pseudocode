/*
 * XREFs of USBPORT_FdoPowerIrp @ 0x1C0002A30
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015720 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002BD0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C000337C (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C003A528 (USBPORT_ProcessHcWakeIrp.c)
 */

__int64 __fastcall USBPORT_FdoPowerIrp(__int64 a1, PIRP Irp, __int64 a3)
{
  ULONG_PTR v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int32 v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v3);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 2003783782;
    *(_QWORD *)(v9 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = *(int *)(v3 + 440);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 2003791974;
      *(_QWORD *)(v11 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
      *(_QWORD *)(v11 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      *(_QWORD *)(v11 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    }
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      return (unsigned __int32)USBPORT_ProcessHcWakeIrp(a1, Irp, a3, 0xFFFFFFFFLL);
    case 2u:
      if ( CurrentStackLocation->Parameters.Create.Options )
        return (unsigned __int32)USBPORT_FdoDevicePowerState(a1, Irp, 0LL, 0xFFFFFFFFLL);
      else
        return (unsigned __int32)USBPORT_FdoSystemPowerState(a1, Irp);
    case 3u:
      Irp->IoStatus.Status = 0;
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1145466961;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      USBPORT_Core_GetIoRequestFromObject(a1, Irp);
      PoStartNextPowerIrp(Irp);
      break;
    default:
      USBPORT_Core_GetIoRequestFromObject(a1, Irp);
      break;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  v13 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
  USBPORT_Core_FreeIoRequest(a3);
  return v13;
}
