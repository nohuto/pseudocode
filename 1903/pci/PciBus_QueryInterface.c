/*
 * XREFs of PciBus_QueryInterface @ 0x1C0048770
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0006A84 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  GUID ***v4; // rbx
  int Status; // r9d
  __int64 v6; // r15
  unsigned __int16 v8; // r12
  __int64 v9; // rsi
  unsigned __int16 v10; // r13
  PIRP v11; // rbp
  _QWORD *v12; // r14
  GUID **v13; // rax
  __int16 v14; // cx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS v17; // ebx
  __int64 v18; // r10
  GUID **v19; // rdx
  int v20; // r12d
  __int64 v21; // r13
  unsigned __int16 v22; // bp
  unsigned __int16 v23; // r15
  _QWORD *v24; // r14
  GUID ***v25; // rsi
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // esi
  int v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+10h]
  int v39; // [rsp+B8h] [rbp+20h]

  v3 = *(_QWORD *)(a2 + 32);
  v4 = PciInterfaces;
  Status = Irp->IoStatus.Status;
  v6 = *(_QWORD *)(a2 + 24);
  v8 = *(_WORD *)(a2 + 18);
  v9 = a2;
  v10 = *(_WORD *)(a2 + 16);
  v11 = Irp;
  v12 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)&Event.Header.Lock = 0LL;
  Event.Header.WaitListHead.Flink = 0LL;
  v13 = PciInterfaces[0];
  v39 = Status;
  v34 = v3;
  if ( PciInterfaces[0] )
  {
    while ( 1 )
    {
      if ( a3 && *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v13 + 14) & 1) != 0 )
          goto LABEL_30;
      }
      else
      {
        v14 = *((_WORD *)v13 + 7);
        if ( (v14 & 2) != 0 && ((v14 & 4) == 0 || !*(_QWORD *)(a3 + 144)) )
        {
LABEL_30:
          v30 = *(_QWORD *)&(*v13)->Data1;
          v31 = *v12 - v30;
          if ( *v12 == v30 )
            v31 = v12[1] - *(_QWORD *)(*v13)->Data4;
          if ( !v31 && v8 >= *((_WORD *)v13 + 5) && v8 <= *((_WORD *)v13 + 6) && v10 >= *((_WORD *)v13 + 4) )
          {
            LOBYTE(v33) = Status == 0;
            v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v13[3])(
                    a3,
                    v3,
                    v8,
                    v10,
                    v6,
                    v33);
            if ( v32 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
              v11->IoStatus.Status = v32;
              return PciPassIrp(a3, v11);
            }
            Status = v39;
            v3 = v34;
          }
        }
      }
      v13 = v4[1];
      ++v4;
      if ( !v13 )
      {
        v9 = a2;
        break;
      }
    }
  }
  memset(&Event, 0, sizeof(Event));
  CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v16 = v11->Tail.Overlay.CurrentStackLocation;
  v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
  v16[-1].Context = &Event;
  v16[-1].Control = -32;
  v17 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), v11);
  if ( v17 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = v11->IoStatus.Status;
  }
  if ( v17 != -1073741637 )
    goto LABEL_40;
  v18 = *(_QWORD *)(v9 + 32);
  v19 = PciInterfacesLastResort;
  v20 = v11->IoStatus.Status;
  v21 = *(_QWORD *)(v9 + 24);
  v22 = *(_WORD *)(v9 + 18);
  v23 = *(_WORD *)(v9 + 16);
  v24 = *(_QWORD **)(v9 + 8);
  v25 = &PciInterfacesLastResort;
  v38 = v18;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  Event.Header.WaitListHead.Flink = 0LL;
  if ( !PciInterfacesLastResort )
  {
LABEL_25:
    v17 = -1073741637;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v26 = *((_WORD *)v19 + 7);
    if ( *(_DWORD *)a3 == 1147757392 )
    {
      if ( (v26 & 1) == 0 )
        goto LABEL_24;
    }
    else if ( (v26 & 2) == 0 || (v26 & 4) != 0 && *(_QWORD *)(a3 + 144) )
    {
      goto LABEL_24;
    }
    v27 = *(_QWORD *)&(*v19)->Data1;
    v28 = *v24 - v27;
    if ( *v24 == v27 )
      v28 = v24[1] - *(_QWORD *)(*v19)->Data4;
    if ( v28 || v22 < *((_WORD *)v19 + 5) || v22 > *((_WORD *)v19 + 6) || v23 < *((_WORD *)v19 + 4) )
      goto LABEL_24;
    if ( !v20 )
      LOBYTE(v28) = 1;
    LOBYTE(v33) = v28;
    v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v19[3])(a3, v18, v22, v23, v21, v33);
    if ( v17 >= 0 )
      break;
    v18 = v38;
LABEL_24:
    v19 = v25[1];
    ++v25;
    if ( !v19 )
      goto LABEL_25;
  }
  (*(void (__fastcall **)(_QWORD))(v21 + 16))(*(_QWORD *)(v21 + 8));
LABEL_26:
  v11 = Irp;
  if ( v17 == -1073741637 )
  {
    v17 = Irp->IoStatus.Status;
    goto LABEL_28;
  }
LABEL_40:
  v11->IoStatus.Status = v17;
LABEL_28:
  IofCompleteRequest(v11, 0);
  return v17;
}
