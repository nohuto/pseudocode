/*
 * XREFs of Xrb_UrbCompletion @ 0x1C0020B40
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0018DB0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_UrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _DWORD *Context)
{
  int v3; // eax
  __int64 v6; // rax
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx

  v3 = Context[1];
  if ( v3 != 0x40000000 )
  {
    v7 = 0;
    if ( v3 > -1073738240 )
    {
      switch ( v3 )
      {
        case -1073737728:
          v8 = -1073741670;
          goto LABEL_22;
        case -1073713152:
          goto LABEL_4;
        case -1073676288:
          v8 = -1073741536;
          goto LABEL_22;
      }
      if ( (unsigned int)v3 <= 1 )
      {
        v8 = 0;
        goto LABEL_22;
      }
    }
    else
    {
      if ( v3 == -1073738240 )
      {
        v8 = -1073741637;
        goto LABEL_22;
      }
      if ( v3 == -2147483136 || v3 == -2147482880 || v3 == -2147482112 || v3 == -1073739264 )
      {
        v8 = -1073741811;
        goto LABEL_22;
      }
    }
    v8 = -1073741823;
    goto LABEL_22;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C00288C0);
  v7 = 0;
  if ( !*(_BYTE *)(v6 + 396) )
  {
    Context[1] = -1073676288;
    goto LABEL_23;
  }
  Context[1] = -1073713152;
LABEL_4:
  v8 = -1073741810;
LABEL_22:
  Irp->IoStatus.Status = v8;
LABEL_23:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *((_WORD *)Context + 1) == 53 )
  {
    Endpoint_StaticStreamsEnableUrbCompleteFromHcd(*((_QWORD *)Context + 3) - 16LL, (__int64)Context, Irp);
    return (unsigned int)-1073741802;
  }
  if ( *((_WORD *)Context + 1) == 54 )
  {
    v9 = *((_QWORD *)Context + 3);
    *(_QWORD *)(v9 + 696) = Irp;
    StateMachineEngine_EventAdd((_QWORD *)(v9 + 272), 0xEBE30131);
    return (unsigned int)-1073741802;
  }
  *(Context - 17) = -1412628480;
  return v7;
}
