/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C01FA200
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015CC54 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // ecx
  unsigned int v8; // edi
  __int64 v9; // r8
  unsigned int *v10; // rax
  int v11; // ecx
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF
  unsigned int *v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v16 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v13, &v15, (__int64)v14, (__int64)&v18, 1);
  v5 = v18;
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !v5 || (*(_WORD *)(v5 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217179LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1217180LL;
      goto LABEL_34;
    }
    return v8;
  }
  v6 = v13;
  v7 = *(_DWORD *)(v13 + 4);
  if ( (v7 & 0x8000021) == 1 )
    goto LABEL_15;
  if ( (v7 & 0x20) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1217195LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1217196LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  if ( (v7 & 0x8000000) == 0 && (v7 & 1) != 0 )
  {
LABEL_15:
    v17 = (unsigned int *)*((_QWORD *)a2 + 3);
    if ( v17 )
    {
      v8 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), &v17, &v16);
      v10 = v17;
      *((_QWORD *)a2 + 7) = v16;
      *v10 = 1088;
      v11 = *(_DWORD *)(v6 + 8124);
      if ( (v11 & 2) != 0 )
      {
        v10[2] |= 0x80000000;
        v11 = *(_DWORD *)(v6 + 8124);
      }
      if ( (v11 & 1) != 0 )
        v10[2] |= 0x40000000u;
      if ( NtfsStatusDebugFlags && v8 )
        NtfsStatusTraceAndDebugInternal(a1, v8, 1217266LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, (v8 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v8 )
      {
        v9 = 1217267LL;
        goto LABEL_34;
      }
    }
    else
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217216LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1217217LL;
        goto LABEL_34;
      }
    }
    return v8;
  }
  v8 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1217207LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1217208LL;
    goto LABEL_34;
  }
  return v8;
}
