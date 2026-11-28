/*
 * XREFs of sub_1C0026130 @ 0x1C0026130
 * Callers:
 *     sub_1C0026104 @ 0x1C0026104 (sub_1C0026104.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 */

__int64 __fastcall sub_1C0026130(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbx
  unsigned __int32 v4; // esi
  _DEVICE_OBJECT *v5; // rdx
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( !*(_BYTE *)(a1 + 1152) || !byte_1C001A210 )
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 40);
    return (unsigned int)sub_1C0005950(a1, v5, (__int64)a2);
  }
  v4 = WmiSystemControl((PWMILIB_CONTEXT)(a1 + 1160), *(PDEVICE_OBJECT *)(a1 + 32), a2, &IrpDisposition);
  if ( IrpDisposition == IrpProcessed )
  {
LABEL_9:
    sub_1C00031C0(v3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), a2, 0x20u);
    return v4;
  }
  if ( IrpDisposition == IrpNotCompleted )
  {
    IofCompleteRequest(a2, 0);
    goto LABEL_9;
  }
  v5 = *(_DEVICE_OBJECT **)(v3 + 40);
  a1 = v3;
  return (unsigned int)sub_1C0005950(a1, v5, (__int64)a2);
}
