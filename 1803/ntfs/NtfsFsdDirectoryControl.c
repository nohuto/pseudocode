/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1C00D0F80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCommonDirectoryControl @ 0x1C00D1078 (NtfsCommonDirectoryControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  _SLIST_ENTRY **v4; // rdi
  unsigned int v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[64]; // [rsp+28h] [rbp-40h] BYREF
  _SLIST_ENTRY **v8; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+88h] [rbp+20h]

  memset(v7, 0, 0x28uLL);
  v8 = 0LL;
  KeEnterCriticalRegion();
  v9 = NtfsInitializeTopLevelIrp((__int64)v7, 1, 1);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &v8);
  v4 = v8;
  NtfsUpdateIrpContextWithTopLevel((__int64)v8, v9);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v6 = NtfsCommonDirectoryControl((_DWORD)v4, (_DWORD)a2);
  KeLeaveCriticalRegion();
  return v6;
}
