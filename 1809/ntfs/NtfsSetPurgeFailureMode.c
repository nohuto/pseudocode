/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C0127978
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // ecx
  signed int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdi
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r8
  char v21; // [rsp+40h] [rbp-48h]
  unsigned int v22; // [rsp+44h] [rbp-44h]
  __int64 v23; // [rsp+48h] [rbp-40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF

  v21 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)&v23, &v25, (__int64)&v24, (__int64)&v26, 1);
  if ( v5 == 3 )
  {
    v18 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225658LL, 1223220LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741638, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1223221LL;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(a2 + 64) || v5 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1223226LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1223227LL;
    goto LABEL_64;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225895LL, 1223236LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741401, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1223237LL;
    goto LABEL_42;
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v18 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1223245LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1223246LL;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  if ( (*v7 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1223252LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1223253LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
    return 3221225485LL;
  }
  v8 = v25;
  if ( *(_QWORD *)(v25 + 112) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
  }
  v9 = v24;
  NtfsAcquireExclusiveScbEx(a1, v24, 0);
  if ( !v21 && *(_QWORD *)(v8 + 112) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v9 + 168), 0);
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
  }
  v10 = *(_DWORD *)(v24 + 496);
  if ( (v10 & 0x10000) != 0 )
    v11 = -1073741202;
  else
    v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v22 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1223300LL);
    goto LABEL_31;
  }
  v12 = *(_DWORD *)(v24 + 200);
  if ( (*v7 & 1) == 0 )
  {
    if ( v12 )
    {
      v13 = v12 - 1;
      goto LABEL_17;
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1223320LL;
      goto LABEL_27;
    }
LABEL_28:
    v22 = -1073741811;
    goto LABEL_31;
  }
  if ( v12 == -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1223308LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  v13 = v12 + 1;
LABEL_17:
  *(_DWORD *)(v24 + 200) = v13;
LABEL_31:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v24 + 168), 0);
  if ( v21 )
  {
    v16 = v25;
    if ( *(_WORD *)v25 != 1794 )
      v16 = *(_QWORD *)(v25 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
  }
  if ( NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v22, 1223343LL);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v22, v15, (v22 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 1223344LL);
  }
  return v22;
}
