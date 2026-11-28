/*
 * XREFs of PciCallDownIrpStack @ 0x1C004F240
 * Callers:
 *     PciDispatchPnpPower @ 0x1C000E210 (PciDispatchPnpPower.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciCallDownIrpStack(__int64 a1, _IRP *a2, char a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v7; // rax
  NTSTATUS result; // eax
  _BYTE *v9; // rcx
  _IO_STACK_LOCATION *v10; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  memset(&Event, 0, sizeof(Event));
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  if ( a3 )
  {
    if ( a4 )
    {
      v9 = (_BYTE *)(a1 + 72);
      v9[24] = 1;
      *(_QWORD *)v9 = a2;
      *((_QWORD *)v9 + 1) = a2->Tail.Overlay.CurrentStackLocation;
      *((_QWORD *)v9 + 2) = a4;
      v10 = a2->Tail.Overlay.CurrentStackLocation;
      v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciProcessCompletionInPassive;
      v10[-1].Context = v9;
      v10[-1].Control = -32;
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
    v7[-1].Context = &Event;
    v7[-1].Control = -32;
    result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
    if ( result == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return a2->IoStatus.Status;
    }
  }
  return result;
}
