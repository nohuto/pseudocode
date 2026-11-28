/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C01804EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v12,
         &v11,
         (__int64)&v9,
         (__int64)&v10,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1186363LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1186364LL;
    goto LABEL_16;
  }
  v5 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1186375LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1186376LL;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  v6 = v9;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  if ( (*(_DWORD *)(v5 + 4) & 0x10000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x10000u);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
