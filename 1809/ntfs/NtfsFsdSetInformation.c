/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00DB510
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C01D46F8 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C01D8090 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  int v5; // r14d
  ULONG_PTR v6; // r15
  BOOLEAN IsOperationSynchronous; // al
  unsigned int v8; // eax
  unsigned __int64 LowLimit[2]; // [rsp+28h] [rbp-80h] BYREF
  struct _KEVENT Event; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v12[88]; // [rsp+50h] [rbp-58h] BYREF
  PVOID Context; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+C8h] [rbp+20h] BYREF

  memset(v12, 0, 0x28uLL);
  v3 = 0;
  v4 = 0LL;
  Context = 0LL;
  v5 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v12, 0, 0);
  LowLimit[1] = v6;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v4);
        if ( (unsigned int)++v5 >= 2 )
          v4[1] |= 0x10u;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (_SLIST_ENTRY ***)&Context);
      v4 = Context;
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v6);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    *((_QWORD *)v4 + 22) = &Event;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
      v8 = NtfsCommonSetInformationOnNewStack(v4, a2);
    else
      v8 = NtfsCommonSetInformation(v4, a2);
    v3 = v8;
    if ( v8 == 871 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
      NtfsWaitForOplockCompletionEvent(a2, &Event);
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 || v3 == 871 );
  KeLeaveCriticalRegion();
  return v3;
}
