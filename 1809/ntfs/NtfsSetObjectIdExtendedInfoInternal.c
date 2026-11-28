/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01FB534 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // ebx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  struct _ERESOURCE *v11; // rcx
  int v12; // [rsp+20h] [rbp-A9h]
  _OWORD v13[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v13);
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags )
      return ObjectIdInternal;
    v7 = 3475734LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v7);
    return ObjectIdInternal;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  v9 = *(_QWORD *)(a2 + 320);
  if ( v9 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
    v10 = *(_QWORD *)(a2 + 320);
    v11 = *(struct _ERESOURCE **)(v10 + 136);
    if ( *(_QWORD *)(v10 + 24) )
    {
      ExReleaseResourceLite(v11);
      ObjectIdInternal = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return ObjectIdInternal;
      v7 = 3475790LL;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v11);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord((int)a1, *(_QWORD *)(a3 + 160), v12, 0LL, 0LL);
  NtfsCleanupTransaction((__int64)a1, 0, 0);
  return 0LL;
}
