/*
 * XREFs of PciBus_SetPower @ 0x1C00150B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBusHandleSystemPower @ 0x1C001386C (PciBusHandleSystemPower.c)
 *     PciBusPowerDown @ 0x1C00138E0 (PciBusPowerDown.c)
 *     PciBus_DisarmForWake @ 0x1C0013DD0 (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  _DEVICE_OBJECT *v11; // rcx
  int v13; // eax
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  if ( !v5 )
  {
    v15 = *(_QWORD *)(a3 + 96);
    if ( v15 && *(_BYTE *)(v15 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
      goto LABEL_15;
    if ( (*(_DWORD *)(a3 + 656) & 0x800LL) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 1 )
        return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
    }
    else if ( *(_DWORD *)(a2 + 24) == 1 )
    {
      Irp->IoStatus.Status = 0;
      PoFxReportDevicePoweredOn(*(_QWORD *)(a3 + 768));
      goto LABEL_20;
    }
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 672);
      if ( v16 )
      {
        if ( ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1304) )
          PciBus_DisarmForWake(a3);
      }
    }
    return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
  }
  if ( v5 != 1 )
    goto LABEL_20;
  v6 = *(_QWORD *)(a3 + 96);
  if ( v6 && *(_BYTE *)(v6 + 12) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 308) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 656), 0xFFFFFFFFFFFFFEFFuLL);
      KeClearEvent((PRKEVENT)(a3 + 552));
    }
    goto LABEL_15;
  }
  v7 = *(_DWORD *)(a3 + 308);
  v8 = *(_DWORD *)(a2 + 24);
  if ( v7 == v8 )
  {
LABEL_15:
    Irp->IoStatus.Status = 0;
    goto LABEL_20;
  }
  if ( v7 > v8 )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v10 = Irp->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
    v10[-1].Context = (void *)a3;
    v10[-1].Control = -32;
    v11 = *(_DEVICE_OBJECT **)(a3 + 224);
    return IofCallDriver(v11, Irp);
  }
  v13 = PciBusPowerDown(a3, a2);
  Irp->IoStatus.Status = v13;
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_20:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    v11 = *(_DEVICE_OBJECT **)(a3 + 224);
    return IofCallDriver(v11, Irp);
  }
  Irp->IoStatus.Status = v13;
  IofCompleteRequest(Irp, 0);
  return v14;
}
