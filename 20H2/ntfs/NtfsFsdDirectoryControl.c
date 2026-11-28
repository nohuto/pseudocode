/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1C00E1E50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C0004760 (NtfsGetVcbFromIrp.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E1F64 (NtfsCommonDirectoryControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  BOOLEAN IsOperationSynchronous; // al
  __int64 v5; // rdi
  unsigned int v7; // [rsp+20h] [rbp-48h]
  _OWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+88h] [rbp+20h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v10 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v11 = NtfsInitializeTopLevelIrp((__int64)v8, 3, VcbFromIrp);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v10);
  v5 = v10;
  NtfsUpdateIrpContextWithTopLevel(v10, v11);
  if ( v5 )
    NtfsPreRequestProcessingExtend(v5, 0);
  v7 = NtfsCommonDirectoryControl(v5, a2);
  KeLeaveCriticalRegion();
  return v7;
}
