/*
 * XREFs of NtfsGetMftRecord @ 0x1C01F20F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // r12
  unsigned int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rax
  ULONG *v10; // r8
  ULONG v11; // r13d
  int v12; // ebx
  unsigned int v13; // eax
  PVOID v14; // rdx
  LARGE_INTEGER v15; // r8
  __int64 v16; // rdx
  ULONG v17; // ebx
  int i; // edx
  __int64 v19; // rbx
  unsigned int v21; // ebx
  __int64 v22; // r8
  PVOID Bcb; // [rsp+48h] [rbp-D0h] BYREF
  PVOID v24; // [rsp+50h] [rbp-C8h] BYREF
  int v25; // [rsp+58h] [rbp-C0h]
  __int64 v26; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-B0h] BYREF
  int v28; // [rsp+70h] [rbp-A8h]
  void *Src; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-98h]
  ULONG *v31; // [rsp+88h] [rbp-90h]
  unsigned int *v32; // [rsp+90h] [rbp-88h]
  __int64 *v33; // [rsp+A0h] [rbp-78h]
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-70h] BYREF
  _IRP *v35; // [rsp+B0h] [rbp-68h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-60h] BYREF
  char v37[8]; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD v38[9]; // [rsp+D0h] [rbp-48h] BYREF
  unsigned int v39; // [rsp+130h] [rbp+18h]
  unsigned int v40; // [rsp+138h] [rbp+20h]

  v35 = a2;
  v24 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1188435LL);
  v4 = *((_QWORD *)a2 + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v27, v38, (__int64)v37, (__int64)&v26, 1);
  if ( !v26 || (*(_WORD *)(v26 + 104) & 0x200) == 0 )
  {
    v21 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188448LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1188449LL;
    goto LABEL_51;
  }
  v5 = (unsigned int *)*((_QWORD *)a2 + 3);
  v6 = *(_DWORD *)(v4 + 8);
  v32 = v5;
  if ( *(_DWORD *)(v4 + 16) < 8u || v6 < 0x10 )
  {
    v21 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1188469LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1188470LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    return v21;
  }
  v39 = v6 - 12;
  v7 = *v5;
  LODWORD(v26) = v7;
  v25 = v7;
  *(_DWORD *)(a1 + 12) |= 1u;
  v8 = v27;
  NtfsAcquireSharedVcb(a1, v27, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1188500LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1188500LL);
  }
  v33 = (__int64 *)(v8 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), *(_QWORD *)(v8 + 48), 0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
  v10 = (ULONG *)(v8 + 360);
  v31 = (ULONG *)(v8 + 360);
  if ( v7 >= v9 / *(unsigned int *)(v8 + 360) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188514LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1188514LL);
  }
  v5[2] = *(_DWORD *)(v8 + 360);
  v11 = *v10;
  if ( v39 < *v10 )
  {
    v12 = -2147483643;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1188531LL);
      v10 = v31;
    }
    v8 = v27;
    v13 = v25;
    v11 = v39;
  }
  else
  {
    v12 = 0;
    v13 = v26;
  }
  v40 = v12;
  LODWORD(v31) = v12;
  if ( v13 )
  {
    v14 = Bcb;
    while ( v13 )
    {
      v25 = v13 & 0x7FFF;
      v28 = v25;
      LODWORD(v26) = v13 - v25;
      v30 = v13 - v25;
      v15.QuadPart = (v13 >> 3) & 0x1FFFF000;
      v38[1] = v15.QuadPart;
      v16 = *(_QWORD *)(v8 + 208);
      v17 = *(_DWORD *)(v16 + 40) - v15.LowPart;
      if ( v17 > 0x1000 )
        v17 = 4096;
      NtfsMapStream(a1, v16, v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
      for ( i = v25; i >= 0; v28 = i )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)i) )
        {
          v19 = i + (int)v26;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v8 + 48),
            (LARGE_INTEGER)(v19 << *(_DWORD *)(v8 + 492)),
            *(_DWORD *)(v8 + 360),
            &v24,
            &Src);
          memmove(v5 + 3, Src, v11);
          *(_QWORD *)v5 = v19;
          goto LABEL_22;
        }
        --i;
      }
      v14 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v14 = 0LL;
        Bcb = 0LL;
      }
      v13 = v26 - 1;
    }
  }
  else
  {
    NtfsMapStream(a1, *v33, 0LL, *v10, &v24, &Src);
    memmove(v5 + 3, Src, v11);
    *(_QWORD *)v5 = 0LL;
LABEL_22:
    v14 = Bcb;
  }
  *((_QWORD *)a2 + 7) = v11 + 12;
  if ( v14 )
  {
    CcUnpinData(v14);
    Bcb = 0LL;
  }
  if ( v24 )
  {
    CcUnpinData(v24);
    v24 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
  if ( NtfsStatusDebugFlags && v40 )
    NtfsStatusTraceAndDebugInternal(a1, v40, 1188687LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v40, v35 != 0LL, (int)v31 >= 0);
  return v40;
}
