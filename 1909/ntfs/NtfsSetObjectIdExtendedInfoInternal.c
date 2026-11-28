/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C020DD10
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C010178C (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C020DA74 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C0101B6C (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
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
