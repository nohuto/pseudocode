/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C020E480
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00CB014 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C020E1E4 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CB3F4 (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v9; // esi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int64 v15; // rax
  struct _ERESOURCE *v16; // rcx
  int v17; // [rsp+20h] [rbp-A9h]
  _QWORD v18[4]; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v19[8]; // [rsp+60h] [rbp-69h] BYREF
  _OWORD v20[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v19, 0, 0x38uLL);
  memset(v20, 0, sizeof(v20));
  memset(v18, 0, sizeof(v18));
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v20);
  v9 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, 3475692LL);
    return v9;
  }
  v11 = *a4;
  v12 = a4[1];
  v19[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v19[1] = v11;
  v18[3] = v19;
  v13 = a4[2];
  LODWORD(v18[2]) = 56;
  *(_OWORD *)&v19[3] = v12;
  v18[1] = v20;
  *(_OWORD *)&v19[5] = v13;
  LODWORD(v18[0]) = 16;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v14 = *(_QWORD *)(a2 + 320);
  if ( !v14 )
  {
LABEL_11:
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
    NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v17, 0LL, 0LL);
    NtfsCleanupTransaction(a1, 0, 0);
    return 0LL;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
  v15 = *(_QWORD *)(a2 + 320);
  v16 = *(struct _ERESOURCE **)(v15 + 136);
  if ( !*(_QWORD *)(v15 + 24) )
  {
    ExReleaseResourceLite(v16);
    goto LABEL_11;
  }
  ExReleaseResourceLite(v16);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 3475748LL);
  return 3222863962LL;
}
