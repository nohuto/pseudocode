/*
 * XREFs of NtfsPerformVerifyDiskRead @ 0x1C005E2E4
 * Callers:
 *     NtfsReadBootSector @ 0x1C01946D8 (NtfsReadBootSector.c)
 *     NtfsPerformVerifyOperation @ 0x1C0280C20 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsFreeMdl @ 0x1C0012AA4 (NtfsFreeMdl.c)
 *     NtfsCallStorageDriver @ 0x1C0018A8C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, PVOID Buffer, LARGE_INTEGER a4, ULONG Length)
{
  PIRP v8; // rax
  __int64 v9; // rbx
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+20h] BYREF

  Timeout = a4;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v8 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), Buffer, Length, &Timeout, 0LL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    *(_BYTE *)(*((_QWORD *)v8 + 23) - 70LL) |= 2u;
    v11 = *((_QWORD *)v8 + 23);
    *(_QWORD *)(v11 - 16) = NtfsFlushDiskCacheCompletionRoutine;
    *(_QWORD *)(v11 - 8) = &Object;
    *(_BYTE *)(v11 - 69) = -32;
    NtfsCallStorageDriver(a1, *(_QWORD *)(a2 + 224), v9, a2, 0LL, NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v14 = *(_DWORD *)(v9 + 48);
    v12 = *(struct _MDL **)(v9 + 8);
    if ( v12 )
    {
      NtfsFreeMdl(v12);
      *(_QWORD *)(v9 + 8) = 0LL;
    }
    IoFreeIrp((PIRP)v9);
    if ( NtfsStatusDebugFlags
      && v14 != 294
      && v14
      && v14 - 298 > 1
      && v14 < 0xFFFFFFED
      && v14 != -1073741608
      && v14 != -1073741802
      && v14 + 2147483643 > 1
      && v14 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 2298138LL);
    }
    return v14;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2298055LL);
    return 3221225626LL;
  }
}
