/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C0179DCC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  LONGLONG *v7; // r15
  PVOID *v8; // r12
  __int64 v9; // r9
  __int64 v10; // r14
  LONGLONG v11; // rax
  __int64 v12; // r13
  LONGLONG v13; // rdi
  ULONG v14; // eax
  LONGLONG v15; // r15
  ULONG v16; // edi
  LONGLONG v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // edi
  __int64 v22; // r8
  unsigned int v23; // [rsp+40h] [rbp-98h]
  __int64 v24; // [rsp+58h] [rbp-80h] BYREF
  __int64 v25; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v26; // [rsp+68h] [rbp-70h]
  __int64 v27; // [rsp+70h] [rbp-68h] BYREF
  __int64 v28; // [rsp+78h] [rbp-60h] BYREF
  __int64 v29; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v30; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v31[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v32; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+F0h] [rbp+18h]
  LONGLONG v34; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194308LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1194309LL;
    goto LABEL_35;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(LONGLONG **)(v6 + 32);
  v8 = *(PVOID **)(a2 + 112);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v25,
                       &v27,
                       (__int64)&v24,
                       (__int64)&v28,
                       1) == 1
    || (*(_DWORD *)(v27 + 4) & 4) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194336LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1194337LL;
    goto LABEL_35;
  }
  if ( v28 && (*(_DWORD *)(v28 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194348LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1194349LL;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
    return 3221225485LL;
  }
  v10 = v24;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v24, 0);
  v11 = *v7;
  if ( *v7 > *(_QWORD *)(v10 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1194366LL);
    v33 = -1073741811;
    v10 = v24;
  }
  else
  {
    v26 = v11 - 1;
    if ( v11 )
    {
      v12 = v25;
      v13 = (v11 - 1) >> *(_DWORD *)(v25 + 480);
      NtfsPreloadAllocationInternal(a1, v10, 0, v13, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      NtfsLookupNtfsMcbEntryWithSyncFlag(v10 + 384, v13, 0LL, 0LL, 0LL, 0LL, &v29, &v32, v23);
      v14 = v32;
    }
    else
    {
      v14 = 0;
      v32 = 0;
      v12 = v25;
    }
    *v8 = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v14 + 2), 0x6646744Eu);
    v15 = *v7;
    v26 = v15;
    v16 = 0;
    if ( v15 )
    {
      while ( v16 <= v32 )
      {
        NtfsGetNextNtfsMcbEntry(v10 + 384, &v29, v16, v31, &v30, &v34);
        v17 = v34 << *(_BYTE *)(v12 + 480);
        v34 = v17;
        if ( v17 > v15 )
          v17 = v15;
        v34 = v17;
        v18 = 2 * v16;
        *((_QWORD *)*v8 + v18) = v17;
        *((_QWORD *)*v8 + (unsigned int)(v18 + 1)) = v30 << *(_BYTE *)(v12 + 480);
        v15 -= v34;
        v26 = v15;
        ++v16;
      }
    }
    *((_QWORD *)*v8 + 2 * v16) = 0LL;
    v33 = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
  if ( NtfsStatusDebugFlags && v33 )
    NtfsStatusTraceAndDebugInternal(a1, v33, 1194453LL);
  v20 = v33;
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, v19, (v33 & 0x80000000) == 0);
  return v20;
}
