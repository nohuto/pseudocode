/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C0145D28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  _DWORD *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // ecx
  signed int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v18; // r8
  char v19; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+44h] [rbp-44h]
  __int64 v21; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, &v23, (__int64)&v22, (__int64)&v24, 1);
  if ( v5 == 3 )
  {
    v16 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 1212541LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741638, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1212542LL;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(a2 + 64) || v5 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212547LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 1212548LL;
    goto LABEL_64;
  }
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    v16 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225895LL, 1212557LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741401, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1212558LL;
    goto LABEL_42;
  }
  v6 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v16 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1212566LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1212567LL;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  if ( (*v6 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212573LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 1212574LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v18);
    return 3221225485LL;
  }
  v7 = v23;
  if ( *(_QWORD *)(v23 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v23, 1u);
    v19 = 1;
  }
  v8 = v22;
  NtfsAcquireExclusiveScbEx(a1, v22, 0);
  if ( !v19 && *(_QWORD *)(v7 + 112) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
    NtfsAcquirePagingResourceExclusive(a1, v23, 1u);
    v19 = 1;
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
  }
  v9 = *(_DWORD *)(v22 + 496);
  if ( (v9 & 0x10000) != 0 )
    v10 = -1073741202;
  else
    v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v20 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1212621LL);
    goto LABEL_31;
  }
  v11 = *(_DWORD *)(v22 + 200);
  if ( (*v6 & 1) == 0 )
  {
    if ( v11 )
    {
      v12 = v11 - 1;
      goto LABEL_17;
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1212641LL;
      goto LABEL_27;
    }
LABEL_28:
    v20 = -1073741811;
    goto LABEL_31;
  }
  if ( v11 == -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1212629LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  v12 = v11 + 1;
LABEL_17:
  *(_DWORD *)(v22 + 200) = v12;
LABEL_31:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 168), 0);
  if ( v19 )
  {
    v14 = v23;
    if ( *(_WORD *)v23 != 1794 )
      v14 = *(_QWORD *)(v23 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
  }
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(a1, v20, 1212664LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v20, 1u, (v20 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v20 )
      NtfsStatusTraceAndDebugInternal(0LL, v20, 1212665LL);
  }
  return v20;
}
