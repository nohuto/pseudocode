/*
 * XREFs of NtfsFsdCleanup @ 0x1C011AF00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0188FA4 (NtfsCommonCleanupOnNewStack.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  int v4; // r14d
  ULONG_PTR v5; // rsi
  int v6; // ebx
  int v7; // eax
  int *v9; // [rsp+38h] [rbp-310h] BYREF
  unsigned __int64 HighLimit; // [rsp+40h] [rbp-308h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+48h] [rbp-300h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-2F0h] BYREF
  _BYTE v13[48]; // [rsp+70h] [rbp-2D8h] BYREF
  int v14[152]; // [rsp+A0h] [rbp-2A8h] BYREF
  _BYTE v15[32]; // [rsp+300h] [rbp-48h] BYREF

  LowLimit[1] = a2;
  memset(v13, 0, 0x28uLL);
  memset(v14, 0, 0x258uLL);
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v13, 0, 0);
    v9 = v14;
    memset(v14, 0, 0x1F0uLL);
    v6 = NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v9);
    if ( !v6 )
      *((_WORD *)v9 + 1) = 600;
    if ( v6 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 459124LL);
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v6, a2 != 0, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v14, v5);
      memset(v15, 0, sizeof(v15));
      *(_QWORD *)&v14[8] = v15;
      HIWORD(v14[6]) = 4;
      *(_QWORD *)&v14[52] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v6 )
          v14[107] |= 0x100u;
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v14);
          if ( (unsigned int)++v4 >= 2 )
            v14[1] |= 0x10u;
        }
        else if ( v6 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v6 = KeWaitForSingleObject(*(PVOID *)&v14[52], Executive, 0, 0, 0LL);
        }
        NtfsPreRequestProcessingExtend((__int64)v14, v6);
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
          v7 = NtfsCommonCleanupOnNewStack(v14, a2);
        else
          v7 = NtfsCommonCleanup((int)v14);
        v6 = v7;
      }
      while ( v7 == -1073741608 || v7 == -1073741432 || v7 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v6;
  }
}
