/*
 * XREFs of NtfsFsdLockControl @ 0x1C00480A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonLockControl @ 0x1C01F9698 (NtfsCommonLockControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdLockControl(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  PVOID v4; // rdi
  unsigned int v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[64]; // [rsp+28h] [rbp-40h] BYREF
  PVOID Context; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+88h] [rbp+20h]

  memset(v7, 0, 0x28uLL);
  Context = 0LL;
  KeEnterCriticalRegion();
  v9 = NtfsInitializeTopLevelIrp((ULONG_PTR)v7, 0, 0);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (_SLIST_ENTRY ***)&Context);
  v4 = Context;
  NtfsUpdateIrpContextWithTopLevel((__int64)Context, v9);
  v6 = NtfsCommonLockControl(v4, a2);
  KeLeaveCriticalRegion();
  return v6;
}
