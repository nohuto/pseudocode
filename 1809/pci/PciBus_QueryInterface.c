/*
 * XREFs of PciBus_QueryInterface @ 0x1C00456D0
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0006820 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID **v3; // rax
  GUID ***v4; // rbx
  __int64 v5; // r10
  int Status; // r9d
  __int64 v8; // rsi
  __int64 v9; // r15
  PIRP v10; // rbp
  unsigned __int16 v11; // r12
  unsigned __int16 v12; // r13
  _QWORD *v13; // r14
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

  v3 = PciInterfaces[0];
  v4 = PciInterfaces;
  v5 = *(_QWORD *)(a2 + 32);
  Status = Irp->IoStatus.Status;
  v8 = a2;
  v9 = *(_QWORD *)(a2 + 24);
  v10 = Irp;
  v11 = *(_WORD *)(a2 + 18);
  v12 = *(_WORD *)(a2 + 16);
  v13 = *(_QWORD **)(a2 + 8);
  v39 = Status;
  v34 = v5;
  if ( PciInterfaces[0] )
  {
    while ( 1 )
    {
      if ( a3 && *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v3 + 14) & 1) != 0 )
          goto LABEL_30;
      }
      else
      {
        v14 = *((_WORD *)v3 + 7);
        if ( (v14 & 2) != 0 && ((v14 & 4) == 0 || !*(_QWORD *)(a3 + 96)) )
        {
LABEL_30:
          v30 = *(_QWORD *)&(*v3)->Data1;
          v31 = *v13 - v30;
          if ( *v13 == v30 )
            v31 = v13[1] - *(_QWORD *)(*v3)->Data4;
          if ( !v31 && v11 >= *((_WORD *)v3 + 5) && v11 <= *((_WORD *)v3 + 6) && v12 >= *((_WORD *)v3 + 4) )
          {
            LOBYTE(v33) = Status == 0;
            v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v3[3])(
                    a3,
                    v5,
                    v11,
                    v12,
                    v9,
                    v33);
            if ( v32 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD))(v9 + 16))(*(_QWORD *)(v9 + 8));
              v10->IoStatus.Status = v32;
              return PciPassIrp(a3, v10);
            }
            Status = v39;
            v5 = v34;
          }
        }
      }
      v3 = v4[1];
      ++v4;
      if ( !v3 )
      {
        v8 = a2;
        break;
      }
    }
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v16 = v10->Tail.Overlay.CurrentStackLocation;
  v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
  v16[-1].Context = &Event;
  v16[-1].Control = -32;
  v17 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), v10);
  if ( v17 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = v10->IoStatus.Status;
  }
  if ( v17 != -1073741637 )
    goto LABEL_40;
  v18 = *(_QWORD *)(v8 + 32);
  v19 = PciInterfacesLastResort;
  v20 = v10->IoStatus.Status;
  v21 = *(_QWORD *)(v8 + 24);
  v22 = *(_WORD *)(v8 + 18);
  v23 = *(_WORD *)(v8 + 16);
  v24 = *(_QWORD **)(v8 + 8);
  v25 = &PciInterfacesLastResort;
  v38 = v18;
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
    else if ( (v26 & 2) == 0 || (v26 & 4) != 0 && *(_QWORD *)(a3 + 96) )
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
  v10 = Irp;
  if ( v17 == -1073741637 )
  {
    v17 = Irp->IoStatus.Status;
    goto LABEL_28;
  }
LABEL_40:
  v10->IoStatus.Status = v17;
LABEL_28:
  IofCompleteRequest(v10, 0);
  return v17;
}
