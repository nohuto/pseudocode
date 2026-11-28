/*
 * XREFs of NtfsFlushDiskCache @ 0x1C0025D90
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01FD5F8 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsFlushDiskCache(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rbx
  PIRP v3; // rax
  PIRP v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct _KEVENT Event; // [rsp+38h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 16) + 16LL);
  v3 = IoBuildAsynchronousFsdRequest(9u, v2, 0LL, 0, 0LL, 0LL);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 24) = a1;
    v5 = *((_QWORD *)v3 + 23);
    *(_QWORD *)(v5 - 24) = a1;
    *(_QWORD *)(v5 - 32) = v2;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v6 = *((_QWORD *)v4 + 23);
    *(_QWORD *)(v6 - 16) = &NtfsFlushDiskCacheCompletionRoutine;
    *(_QWORD *)(v6 - 8) = &Event;
    *(_BYTE *)(v6 - 69) = -32;
    --*((_BYTE *)v4 + 67);
    *((_QWORD *)v4 + 23) -= 72LL;
    v7 = (*(__int64 (__fastcall **)(_DEVICE_OBJECT *, PIRP))(*((_QWORD *)v2 + 1) + 184LL))(v2, v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1704569LL);
      }
    }
    else if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = *((unsigned int *)v4 + 12);
      if ( NtfsStatusDebugFlags
        && (_DWORD)v9
        && (_DWORD)v9 != 294
        && (unsigned int)(v9 - 298) > 1
        && (unsigned int)v9 < 0xFFFFFFED
        && (_DWORD)v9 != -1073741608
        && (_DWORD)v9 != -1073741802
        && (unsigned int)(v9 + 2147483643) > 1
        && (_DWORD)v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 1704602LL);
      }
      v8 = *((_DWORD *)v4 + 12);
    }
    else
    {
      KeClearEvent(&Event);
    }
    IoFreeIrp(v4);
    return v8;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1704539LL);
    return 3221225626LL;
  }
}
