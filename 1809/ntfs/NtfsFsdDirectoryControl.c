/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1C00BADA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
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
  v9 = NtfsInitializeTopLevelIrp((ULONG_PTR)v7, 1, 1);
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
