/*
 * XREFs of NtfsPerformVerifyDiskRead @ 0x1C0059A60
 * Callers:
 *     NtfsReadBootSector @ 0x1C015ECBC (NtfsReadBootSector.c)
 *     NtfsPerformVerifyOperation @ 0x1C0256914 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rax
  struct _MDL *v9; // rcx
  struct _MDL *Next; // rbx
  struct _KEVENT Object[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+8h]
  LARGE_INTEGER StartingOffset; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 Length; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  StartingOffset.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  memset(Object, 0, 24);
  KeInitializeEvent(Object, NotificationEvent, 0);
  v5 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), a3, Length, (PLARGE_INTEGER)va, 0LL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_BYTE *)(*((_QWORD *)v5 + 23) - 70LL) |= 2u;
    v8 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v8 - 16) = NtfsVerifyReadCompletionRoutine;
    *(_QWORD *)(v8 - 8) = Object;
    *(_BYTE *)(v8 - 69) = -32;
    NtfsCallStorageDriver(*(_QWORD *)(a2 + 224), v6, a2, 0LL, NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    v12 = *(_DWORD *)(v6 + 48);
    if ( *(_QWORD *)(v6 + 8) )
    {
      do
      {
        v9 = *(struct _MDL **)(v6 + 8);
        Next = v9->Next;
        MmUnlockPages(v9);
        IoFreeMdl(*(PMDL *)(v6 + 8));
        *(_QWORD *)(v6 + 8) = Next;
      }
      while ( Next );
    }
    IoFreeIrp((PIRP)v6);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 2298038LL);
    return v12;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2297949LL);
    return 3221225626LL;
  }
}
