/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C0180204
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  LONGLONG *v5; // r15
  PVOID *v6; // r12
  __int64 v7; // r14
  LONGLONG v8; // rax
  __int64 v9; // r13
  LONGLONG v10; // rbx
  ULONG v11; // eax
  LONGLONG v12; // r15
  ULONG v13; // ebx
  LONGLONG v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v18; // r8
  unsigned int v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG v22; // [rsp+68h] [rbp-70h]
  __int64 v23; // [rsp+70h] [rbp-68h] BYREF
  __int64 v24; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v26; // [rsp+88h] [rbp-50h] BYREF
  LONGLONG v27[9]; // [rsp+90h] [rbp-48h] BYREF
  ULONG v28; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+F0h] [rbp+18h]
  LONGLONG v30; // [rsp+F8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184692LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v18 = 1184693LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v18);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 184);
    v5 = *(LONGLONG **)(v4 + 32);
    v6 = *(PVOID **)(a2 + 112);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v21,
                         &v23,
                         (__int64)&v20,
                         (__int64)&v24,
                         1) == 1
      || (*(_DWORD *)(v23 + 4) & 4) == 0 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184720LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1184721LL;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v24 || (*(_DWORD *)(v24 + 4) & 0x2000) == 0 )
      {
        v7 = v20;
        NtfsAcquireExclusiveScbEx(a1, v20, 0);
        v8 = *v5;
        if ( *v5 > *(_QWORD *)(v7 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1184750LL);
          v29 = -1073741811;
          v7 = v20;
        }
        else
        {
          v22 = v8 - 1;
          if ( v8 )
          {
            v9 = v21;
            v10 = (v8 - 1) >> *(_DWORD *)(v21 + 488);
            NtfsPreloadAllocationInternal(a1, v7, 0, v10, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v10, 0LL, 0LL, 0LL, 0LL, &v25, &v28, v19);
            v11 = v28;
          }
          else
          {
            v11 = 0;
            v28 = 0;
            v9 = v21;
          }
          *v6 = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v11 + 2), 0x6646744Eu);
          v12 = *v5;
          v22 = v12;
          v13 = 0;
          if ( v12 )
          {
            while ( v13 <= v28 )
            {
              NtfsGetNextNtfsMcbEntry(v7 + 384, &v25, v13, v27, &v26, &v30);
              v14 = v30 << *(_BYTE *)(v9 + 488);
              v30 = v14;
              if ( v14 > v12 )
                v14 = v12;
              v30 = v14;
              v15 = 2 * v13;
              *((_QWORD *)*v6 + v15) = v14;
              *((_QWORD *)*v6 + (unsigned int)(v15 + 1)) = v26 << *(_BYTE *)(v9 + 488);
              v12 -= v30;
              v22 = v12;
              ++v13;
            }
          }
          *((_QWORD *)*v6 + 2 * v13) = 0LL;
          v29 = 0;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
        if ( NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(a1, v29, 1184837LL);
        v16 = v29;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v29, a2 != 0, (v29 & 0x80000000) == 0);
        return v16;
      }
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184732LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1184733LL;
        goto LABEL_36;
      }
    }
  }
  return v16;
}
