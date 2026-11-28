/*
 * XREFs of sub_1C0030938 @ 0x1C0030938
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 */

__int64 __fastcall sub_1C0030938(__int64 a1, _IRP *a2)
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
      return (unsigned int)sub_1C0013C58(a1, (ULONG_PTR)a2);
  }
  return v7;
}
