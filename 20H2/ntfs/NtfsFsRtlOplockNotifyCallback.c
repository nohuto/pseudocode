/*
 * XREFs of NtfsFsRtlOplockNotifyCallback @ 0x1C004CE60
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004D6DC (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0232CF8 (NtfsPostOplockBreakTimeoutRecord.c)
 */

__int64 __fastcall NtfsFsRtlOplockNotifyCallback(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  void *Object; // rbp
  __int64 v4; // rcx
  PEPROCESS CurrentProcess; // rax
  void *v6; // rcx
  void *v7; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
      NtfsPostRemoveBlackboxRecord(*(unsigned int *)(v1 + 36));
  }
  else
  {
    v2 = 0LL;
    Object = (void *)FsRtlOplockGetAnyBreakOwnerProcess(*(_QWORD *)(v1 + 16));
    if ( Object )
    {
      v4 = *(_QWORD *)(v1 + 24);
      if ( v4 && *(_WORD *)v4 == 1797 )
        v2 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v4 + 616), 0LL);
      CurrentProcess = IoGetCurrentProcess();
      NtfsPostOplockBreakTimeoutRecord(
        *(_QWORD *)v1,
        *(_QWORD *)(v1 + 8),
        *(_QWORD *)(v1 + 24),
        *(_DWORD *)(v1 + 32),
        Object,
        (__int64)CurrentProcess,
        (__int64)v2,
        v1 + 36);
      if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
      {
        v6 = (void *)v2[8];
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
          v2[8] = 0LL;
        }
        v7 = (void *)v2[22];
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
          v2[22] = 0LL;
        }
        ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, v2);
      }
      ObfDereferenceObject(Object);
    }
  }
  return 0LL;
}
