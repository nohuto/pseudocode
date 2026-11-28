/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C00D29E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015DDA8 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // r8
  _DWORD *v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h]

  v2 = a2[23];
  v19 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  v20 = 0LL;
  NtfsDecodeFileObject(a1, v4, (__int64)&v19, &v17, (__int64)&v16, (__int64)&v18, 1);
  v7 = v18;
  a2[7] = 0LL;
  if ( !v7 || (*(_WORD *)(v7 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217534LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1217535LL;
      goto LABEL_29;
    }
    return v10;
  }
  v8 = v19;
  v9 = *(_DWORD *)(v19 + 4);
  if ( (v9 & 0x8000021) == 1 )
  {
LABEL_4:
    v15 = (_DWORD *)a2[3];
    if ( v15 )
    {
      v10 = NtfsCallQueryStorageTieringClassesIoctl(a1);
      a2[7] = v20;
      *v15 = 1088;
      v12 = *(_DWORD *)(v8 + 8244);
      if ( (v12 & 2) != 0 )
      {
        v15[2] |= 0x80000000;
        v12 = *(_DWORD *)(v8 + 8244);
      }
      if ( (v12 & 1) != 0 )
        v15[2] |= 0x40000000u;
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && v10 - 298 > 1
        && v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && v10 + 2147483643 > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v10, 1217621LL);
      }
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v10, v11, (v10 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && v10 - 298 > 1
        && v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && v10 + 2147483643 > 1
        && v10 != 259 )
      {
        v13 = 1217622LL;
LABEL_29:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v13);
        return v10;
      }
    }
    else
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217571LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1217572LL;
        goto LABEL_29;
      }
    }
    return v10;
  }
  if ( (v9 & 0x20) == 0 )
  {
    if ( (v9 & 0x8000000) != 0 || (v9 & 1) == 0 )
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1217562LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1217563LL;
        goto LABEL_29;
      }
      return v10;
    }
    goto LABEL_4;
  }
  v10 = -1073741431;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1217550LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741431, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1217551LL;
    goto LABEL_29;
  }
  return v10;
}
