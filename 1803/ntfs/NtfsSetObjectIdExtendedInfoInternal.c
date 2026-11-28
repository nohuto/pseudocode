/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DA230
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01D9F9C (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // ebx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  struct _ERESOURCE *v11; // rcx
  int v12; // [rsp+20h] [rbp-A9h]
  _OWORD v13[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v13);
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags )
      return ObjectIdInternal;
    v7 = 3475690LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v7);
    return ObjectIdInternal;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v9 = *(_QWORD *)(a2 + 304);
  if ( v9 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 128), 1u);
    v10 = *(_QWORD *)(a2 + 304);
    v11 = *(struct _ERESOURCE **)(v10 + 128);
    if ( *(_QWORD *)(v10 + 24) )
    {
      ExReleaseResourceLite(v11);
      ObjectIdInternal = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return ObjectIdInternal;
      v7 = 3475746LL;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v11);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v12, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
