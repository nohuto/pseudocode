/*
 * XREFs of HidpIrpMajorSystemControl @ 0x1C00251DC
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 */

__int64 __fastcall HidpIrpMajorSystemControl(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v5; // rdx
  struct _WMILIB_CONTEXT *v6; // rcx
  unsigned __int32 v7; // esi
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 24) )
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 80);
    v6 = (struct _WMILIB_CONTEXT *)(a1 + 304);
  }
  else
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 32);
    v6 = (struct _WMILIB_CONTEXT *)(a1 + 480);
  }
  v7 = WmiSystemControl(v6, v5, a2, &IrpDisposition);
  if ( IrpDisposition )
  {
    if ( IrpDisposition == IrpNotCompleted )
      IofCompleteRequest(a2, 0);
    else
      return (unsigned int)HidpIrpMajorDefault(a1, a2);
  }
  return v7;
}
