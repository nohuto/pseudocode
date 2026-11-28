/*
 * XREFs of USBPORT_PdoPowerIrp @ 0x1C0002FE4
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PdoSystemPowerIrp @ 0x1C00031D8 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0003720 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoWaitWakeIrp @ 0x1C0005498 (USBPORT_PdoWaitWakeIrp.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_PdoPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v7; // rbp
  __int64 v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 Status; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 Options; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  v7 = *(_QWORD *)(v3 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v7 + 64));
  v8 = *(_QWORD *)(v7 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v11 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v11 = 2003783792;
    *(_QWORD *)(v11 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = Status;
    v8 = *(_QWORD *)(v7 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v12 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v12 = 2003791984;
      *(_QWORD *)(v12 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
      *(_QWORD *)(v12 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      *(_QWORD *)(v12 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    }
  }
  if ( CurrentStackLocation->MinorFunction )
  {
    Options = (unsigned int)CurrentStackLocation->MinorFunction - 2;
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      v14 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_DWORD *)v15 = 1349546834;
        *(_QWORD *)(v15 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
      }
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( !(_DWORD)Options )
        return USBPORT_PdoSystemPowerIrp(a1, a2, a3, 0xFFFFFFFFLL);
      if ( (_DWORD)Options == 1 )
        return USBPORT_PdoDevicePowerIrp(a1, a2, a3, 0xFFFFFFFFLL);
    }
    else if ( CurrentStackLocation->MinorFunction == 3 )
    {
      v17 = *(_QWORD *)(v7 + 64);
      LODWORD(Status) = 0;
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
        *(_DWORD *)v18 = 1349677394;
      }
      PoStartNextPowerIrp(a2);
    }
    goto LABEL_14;
  }
  LODWORD(Status) = USBPORT_PdoWaitWakeIrp(a1, a2, v8, 0xFFFFFFFFLL);
  result = 259LL;
  if ( (_DWORD)Status != 259 )
  {
LABEL_14:
    USBPORT_Core_IoCompleteIrp(Options, a2, a3, (unsigned int)Status, 0LL);
    return (unsigned int)Status;
  }
  return result;
}
