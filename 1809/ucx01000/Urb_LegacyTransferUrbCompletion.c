/*
 * XREFs of Urb_LegacyTransferUrbCompletion @ 0x1C0014460
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1C001D86C (Etw_UrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Urb_LegacyTransferUrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _FILE_OBJECT *Context)
{
  int v3; // edi
  int Status; // ebp
  __int64 i; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  __int16 Size; // ax

  v3 = *(_DWORD *)(&Context->Size + 1);
  Irp->IoStatus.Information = 0LL;
  Status = Irp->IoStatus.Status;
  if ( v3 == 0x40000000 )
  {
    *(_DWORD *)(&Context->Size + 1) = -1073676288;
    Irp->IoStatus.Status = -1073741536;
    HIDWORD(Context->FsContext2) = 0;
    if ( Context->Size == 10 )
    {
      for ( i = 0LL;
            (unsigned int)i < Context->Lock.Header.SignalState;
            *((_DWORD *)&Context->Lock.Header.WaitListHead.Blink + v8 + 1) = -1 )
      {
        v8 = 3 * i;
        i = (unsigned int)(i + 1);
      }
      LODWORD(Context->Lock.Header.WaitListHead.Flink) = 0;
    }
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           Context->DeviceObject,
           off_1C00220C0);
    ++*(_DWORD *)(v9 + 404);
    goto LABEL_37;
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context->DeviceObject,
          off_1C00220C0);
  v11 = v10;
  if ( v3 < 0 )
  {
    ++*(_DWORD *)(v10 + 404);
    if ( _InterlockedExchange((volatile __int32 *)(v10 + 380), 0) == 1 )
    {
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 32),
              off_1C00220C0);
      (*(void (__fastcall **)(_QWORD, _QWORD))(v12 + 432))(*(_QWORD *)(v12 + 416), *(_QWORD *)(v11 + 40));
    }
    if ( v3 > -1073738240 )
    {
      switch ( v3 )
      {
        case -1073737728:
          v13 = -1073741670;
          goto LABEL_25;
        case -1073713152:
          v13 = -1073741810;
          goto LABEL_25;
        case -1073676288:
          v13 = -1073741536;
          goto LABEL_25;
      }
    }
    else
    {
      if ( v3 == -1073738240 )
      {
        v13 = -1073741637;
        goto LABEL_25;
      }
      if ( v3 == -2147483136 || v3 == -2147482880 || v3 == -2147482112 || v3 == -1073739264 )
      {
        v13 = -1073741811;
LABEL_25:
        Irp->IoStatus.Status = v13;
        goto LABEL_37;
      }
    }
    v13 = -1073741823;
    goto LABEL_25;
  }
  *(_QWORD *)(v10 + 408) = MEMORY[0xFFFFF78000000014];
  if ( Status < 0 )
  {
    switch ( Status )
    {
      case -1073741810:
        v14 = -1073713152;
        break;
      case -1073741670:
        v14 = -1073737728;
        break;
      case -1073741637:
        v14 = -1073738240;
        break;
      default:
        v14 = -1073676288;
        if ( Status != -1073741536 )
          v14 = -2147482880;
        break;
    }
    *(_DWORD *)(&Context->Size + 1) = v14;
  }
LABEL_37:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  Size = Context->Size;
  if ( ((unsigned __int16)Size < 0x39u || (unsigned __int16)Size > 0x3Au) && ((__int64)Context->Vpb & 0x20000000) != 0 )
  {
    MmUnlockPages((PMDL)Context->PrivateCacheMap);
    IoFreeMdl((PMDL)Context->PrivateCacheMap);
    Context->PrivateCacheMap = 0LL;
    LODWORD(Context->Vpb) &= ~0x20000000u;
  }
  if ( Context == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
    HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
