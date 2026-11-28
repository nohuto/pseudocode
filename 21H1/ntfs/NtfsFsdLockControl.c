/*
 * XREFs of NtfsFsdLockControl @ 0x1C004B3C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C00047A0 (NtfsGetVcbFromIrp.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonLockControl @ 0x1C0231A50 (NtfsCommonLockControl.c)
 */

__int64 __fastcall NtfsFsdLockControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  BOOLEAN IsOperationSynchronous; // al
  PVOID v5; // rdi
  unsigned int v7; // [rsp+20h] [rbp-48h]
  _OWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  PVOID Context; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+88h] [rbp+20h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  Context = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v11 = NtfsInitializeTopLevelIrp((__int64)v8, 0, VcbFromIrp);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)&Context);
  v5 = Context;
  NtfsUpdateIrpContextWithTopLevel((__int64)Context, v11);
  v7 = NtfsCommonLockControl(v5, a2);
  KeLeaveCriticalRegion();
  return v7;
}
