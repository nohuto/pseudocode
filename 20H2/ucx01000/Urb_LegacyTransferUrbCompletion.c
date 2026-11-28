/*
 * XREFs of Urb_LegacyTransferUrbCompletion @ 0x1C00012C0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1C00015D0 (Etw_UrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Urb_LegacyTransferUrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _FILE_OBJECT *Context)
{
  int Status; // ebp
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r14
  bool v10; // zf
  __int64 v11; // rax
  int v12; // eax
  unsigned int i; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // ecx

  Status = Irp->IoStatus.Status;
  v6 = *(_DWORD *)(&Context->Size + 1);
  Irp->IoStatus.Information = 0LL;
  if ( v6 != 0x40000000 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           Context->DeviceObject,
           off_1C00288C0);
    v8 = v7;
    if ( v6 >= 0 )
    {
      *(_QWORD *)(v7 + 408) = MEMORY[0xFFFFF78000000014];
      if ( Status < 0 )
      {
        switch ( Status )
        {
          case -1073741810:
            v16 = -1073713152;
            break;
          case -1073741670:
            v16 = -1073737728;
            break;
          case -1073741637:
            v16 = -1073738240;
            break;
          default:
            v16 = -1073676288;
            if ( Status != -1073741536 )
              v16 = -2147482880;
            break;
        }
        *(_DWORD *)(&Context->Size + 1) = v16;
      }
      goto LABEL_4;
    }
    ++*(_DWORD *)(v7 + 404);
    if ( _InterlockedExchange((volatile __int32 *)(v7 + 380), 0) == 1 )
    {
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v7 + 32),
              off_1C00288C0);
      (*(void (__fastcall **)(_QWORD, _QWORD))(v15 + 432))(*(_QWORD *)(v15 + 416), *(_QWORD *)(v8 + 40));
    }
    if ( v6 == -2147483136 || v6 == -2147482112 || v6 == -1073739264 )
      goto LABEL_22;
    if ( v6 > -1073713152 )
    {
      if ( v6 == -1073676288 )
      {
        Irp->IoStatus.Status = -1073741536;
        goto LABEL_4;
      }
    }
    else
    {
      switch ( v6 )
      {
        case -1073713152:
          Irp->IoStatus.Status = -1073741810;
          goto LABEL_4;
        case -2147482880:
LABEL_22:
          v12 = -1073741811;
LABEL_23:
          Irp->IoStatus.Status = v12;
          goto LABEL_4;
        case -1073738240:
          v12 = -1073741637;
          goto LABEL_23;
        case -1073737728:
          v12 = -1073741670;
          goto LABEL_23;
      }
    }
    Irp->IoStatus.Status = -1073741823;
    goto LABEL_4;
  }
  *(_DWORD *)(&Context->Size + 1) = -1073676288;
  Irp->IoStatus.Status = -1073741536;
  v10 = Context->Size == 10;
  HIDWORD(Context->FsContext2) = 0;
  if ( v10 )
  {
    for ( i = 0;
          i < Context->Lock.Header.SignalState;
          *((_DWORD *)&Context->Lock.Header.WaitListHead.Blink + 3 * v14 + 1) = -1 )
    {
      v14 = i++;
    }
    LODWORD(Context->Lock.Header.WaitListHead.Flink) = 0;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context->DeviceObject,
          off_1C00288C0);
  ++*(_DWORD *)(v11 + 404);
LABEL_4:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  switch ( Context->Size )
  {
    case '9':
    case ':':
      break;
    default:
      if ( ((__int64)Context->Vpb & 0x20000000) != 0 )
      {
        MmUnlockPages((PMDL)Context->PrivateCacheMap);
        IoFreeMdl((PMDL)Context->PrivateCacheMap);
        LODWORD(Context->Vpb) &= ~0x20000000u;
        Context->PrivateCacheMap = 0LL;
      }
      break;
  }
  if ( Context == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
    HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
