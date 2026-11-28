/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C01E7940
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C016A918 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // r14
  int v8; // ecx
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int *v12; // rax
  int v13; // ecx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  unsigned int *v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v18 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v15, &v17, (__int64)v16, (__int64)&v20, 1);
  v6 = v20;
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !v6 || (*(_WORD *)(v6 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1227848LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1227849LL;
      goto LABEL_34;
    }
    return v9;
  }
  v7 = v15;
  v8 = *(_DWORD *)(v15 + 4);
  if ( (v8 & 0x8000021) == 1 )
    goto LABEL_15;
  if ( (v8 & 0x20) != 0 )
  {
    v9 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1227864LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1227865LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( (v8 & 0x8000000) == 0 && (v8 & 1) != 0 )
  {
LABEL_15:
    v19 = (unsigned int *)*((_QWORD *)a2 + 3);
    if ( v19 )
    {
      v9 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), &v19, &v18);
      v12 = v19;
      *((_QWORD *)a2 + 7) = v18;
      *v12 = 1088;
      v13 = *(_DWORD *)(v7 + 8124);
      if ( (v13 & 2) != 0 )
      {
        v12[2] |= 0x80000000;
        v13 = *(_DWORD *)(v7 + 8124);
      }
      if ( (v13 & 1) != 0 )
        v12[2] |= 0x40000000u;
      if ( NtfsStatusDebugFlags && v9 )
        NtfsStatusTraceAndDebugInternal(a1, v9, 1227935LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v9, v11, (v9 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v9 )
      {
        v10 = 1227936LL;
        goto LABEL_34;
      }
    }
    else
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1227885LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1227886LL;
        goto LABEL_34;
      }
    }
    return v9;
  }
  v9 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1227876LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1227877LL;
    goto LABEL_34;
  }
  return v9;
}
