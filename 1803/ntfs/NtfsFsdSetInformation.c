/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00BE930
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
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C013BD2C (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  ULONG_PTR v4; // r15
  BOOLEAN IsOperationSynchronous; // al
  int v6; // edi
  struct _KEVENT Event; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v9[88]; // [rsp+40h] [rbp-58h] BYREF
  _SLIST_ENTRY **v10; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+B8h] [rbp+20h]

  memset(v9, 0, 0x28uLL);
  v3 = 0;
  v10 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  v4 = NtfsInitializeTopLevelIrp((__int64)v9, 0, 0);
  v11 = v4;
  while ( 1 )
  {
    if ( !v10 )
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &v10);
      NtfsUpdateIrpContextWithTopLevel((__int64)v10, v4);
    }
    if ( v10 )
      NtfsPreRequestProcessingExtend((__int64)v10, v3);
    v6 = (int)v10;
    v10[22] = (_SLIST_ENTRY *)&Event;
    v3 = NtfsCommonSetInformation(v6);
    if ( v3 != 871 )
      break;
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
    NtfsWaitForOplockCompletionEvent(a2, &Event);
  }
  KeLeaveCriticalRegion();
  return v3;
}
