/*
 * XREFs of NtfsReadFromPlex @ 0x1C01E55D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPrepareBuffers @ 0x1C0009100 (NtfsPrepareBuffers.c)
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsFreeIoContext @ 0x1C001A980 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // r8
  ULONG_PTR v9; // rdi
  signed __int64 v10; // r12
  __int64 v11; // r15
  int v12; // ecx
  signed int v13; // ebx
  __int64 v14; // r8
  PVOID v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 v19; // r13
  __int64 v20; // r8
  signed __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rbx
  char *v26; // rax
  int v27; // r13d
  __int64 v28; // rdi
  unsigned int v29; // r13d
  char *v30; // rax
  SIZE_T v31; // [rsp+78h] [rbp-298h]
  int v32; // [rsp+A8h] [rbp-268h]
  unsigned int v33; // [rsp+ACh] [rbp-264h]
  ULONG_PTR v34; // [rsp+B0h] [rbp-260h]
  __int64 v35; // [rsp+B8h] [rbp-258h] BYREF
  int v36; // [rsp+C0h] [rbp-250h]
  unsigned int v37; // [rsp+C4h] [rbp-24Ch]
  unsigned int v38; // [rsp+C8h] [rbp-248h]
  unsigned int v39; // [rsp+CCh] [rbp-244h] BYREF
  _QWORD v40[2]; // [rsp+D0h] [rbp-240h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-230h] BYREF
  int v42; // [rsp+E8h] [rbp-228h]
  __int64 v43; // [rsp+F0h] [rbp-220h] BYREF
  int v44; // [rsp+F8h] [rbp-218h]
  ULONG_PTR v45[5]; // [rsp+100h] [rbp-210h] BYREF
  _QWORD v46[24]; // [rsp+128h] [rbp-1E8h] BYREF
  _SLIST_ENTRY v47[6]; // [rsp+1E8h] [rbp-128h] BYREF
  signed __int64 v48; // [rsp+248h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+250h] [rbp-C0h]
  char v50; // [rsp+258h] [rbp-B8h] BYREF

  v40[1] = a1;
  v45[2] = a2;
  memset(v46, 0, 0xB8uLL);
  memset(v47, 0, 0x58uLL);
  v36 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v40, &v41, (__int64)&v35, (__int64)&v43, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807297LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 807298LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v6, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v6, a2 != 0, 0);
    return v6;
  }
  if ( v43 && (*(_DWORD *)(v43 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807312LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 807313LL;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)(a2 + 24);
  v34 = v9;
  v45[1] = v9;
  if ( !v9 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807328LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 807329LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 807339LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 807340LL;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)v9;
  v11 = *(unsigned int *)(v9 + 8);
  v33 = 0;
  v37 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v40[0] + 364LL) - 1) & (unsigned int)v10) != 0
       || ((*(_DWORD *)(v40[0] + 364LL) - 1) & (unsigned int)v11) != 0) )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 807382LL;
      goto LABEL_30;
    }
LABEL_37:
    if ( v10 < 0 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 807393LL;
      goto LABEL_30;
    }
    v13 = v10 + v11 < (unsigned __int64)v10 ? 0xC0000095 : 0;
    v32 = v13;
    if ( v10 + v11 < (unsigned __int64)v10 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 807401LL;
      goto LABEL_30;
    }
    if ( !(_DWORD)v11 )
      goto LABEL_86;
    if ( (unsigned int)v11 >= 0x10000 )
    {
      v13 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 807423LL;
      goto LABEL_30;
    }
    LODWORD(v41) = *(_DWORD *)(v4 + 8);
    v42 = v41;
    if ( (unsigned int)v41 < (unsigned int)v11 )
    {
      v13 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 807435LL;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      v48 = v10;
      LODWORD(v49) = v11;
      HIDWORD(v49) = *(_DWORD *)(v9 + 12);
      v15 = NtfsMapUserBuffer(a2, 16);
      v13 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v40[0] + 224LL),
              0x56402Eu,
              0,
              &v48,
              0x10u,
              v15,
              v11,
              (ULONG_PTR *)(a2 + 56));
      v32 = v13;
      goto LABEL_86;
    }
    v16 = v35;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v35 + 168), v35, 0);
    v36 = 1;
    if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
    {
      v13 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_56:
        v32 = v13;
LABEL_85:
        v9 = v34;
        goto LABEL_86;
      }
      v17 = 807472LL;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v17);
      goto LABEL_56;
    }
    if ( (*(_WORD *)(v35 + 444) & 0xC0FF) != 0 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v17 = 807485LL;
      goto LABEL_55;
    }
    v18 = v35;
    v19 = v35 + 144;
    FsRtlAcquireHeaderMutex(v35 + 104, v35 + 144);
    if ( v10 < *(_QWORD *)(v18 + 32) )
    {
      v21 = *(_QWORD *)(v35 + 40);
      if ( v10 < v21 )
      {
        v37 = v21 - v10;
        if ( (unsigned int)v11 > (-*(_DWORD *)(v40[0] + 364LL) & (unsigned int)(v21
                                                                              - v10
                                                                              + *(_DWORD *)(v40[0] + 364LL)
                                                                              - 1)) )
          LODWORD(v11) = -*(_DWORD *)(v40[0] + 364LL) & (v21 - v10 + *(_DWORD *)(v40[0] + 364LL) - 1);
        v44 = v11;
        FsRtlReleaseHeaderMutex(v18 + 104, v19);
        if ( (*(_DWORD *)(v35 + 184) & 8) == 0 )
        {
          v46[10] = &v50;
          LODWORD(v46[11]) = 8;
          BYTE3(v46[13]) = 0;
          v46[0] = v10;
          LODWORD(v46[1]) = v11;
          v46[2] = v10;
          v46[3] = v10 + (unsigned int)v11;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v47, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v31) = v11;
          LODWORD(v43) = NtfsPrepareBuffers(a1, a2, v35, v10, v31, 0, &v39, (__int64)v46);
          v22 = v39;
          if ( v39 > 1 )
            *(_DWORD *)(a2 + 24) += v39;
          v23 = 0;
          while ( 1 )
          {
            v38 = v23;
            if ( v23 >= v22 )
            {
              if ( (_DWORD)v43 == (_DWORD)v11 )
                goto LABEL_85;
              v10 += (unsigned int)v43;
              v45[3] = v10;
              LODWORD(v46[8]) += v43;
              LODWORD(v11) = v11 - v43;
              v44 = v11;
              goto LABEL_74;
            }
            v24 = 2LL * v23;
            v25 = v46[10];
            v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            LODWORD(v49) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v49) = *(_DWORD *)(v34 + 12);
            v45[0] = 0LL;
            v26 = (char *)NtfsMapUserBuffer(a2, 16);
            v13 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v40[0] + 224LL),
                    0x56402Eu,
                    0,
                    &v48,
                    0x10u,
                    &v26[v33],
                    *(_DWORD *)(v25 + 8 * v24 + 4),
                    v45);
            v32 = v13;
            if ( v13 < 0 )
              break;
            v33 += LODWORD(v45[0]);
            v27 = v41;
            if ( (unsigned int)v41 <= LODWORD(v45[0]) )
              goto LABEL_85;
            LODWORD(v41) = v41 - LODWORD(v45[0]);
            v42 = v27 - LODWORD(v45[0]);
            v23 = v38 + 1;
            v22 = v39;
          }
          v9 = v34;
          if ( !v33 )
            goto LABEL_86;
          v13 = 0;
          goto LABEL_31;
        }
        v13 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_56;
        v17 = 807538LL;
        goto LABEL_55;
      }
      v13 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 807509LL;
        goto LABEL_63;
      }
    }
    else
    {
      v13 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 807498LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v20);
      }
    }
    v32 = v13;
    FsRtlReleaseHeaderMutex(v18 + 104, v19);
    goto LABEL_85;
  }
  v12 = *(_DWORD *)(v40[0] + 480LL);
  if ( (v12 & (unsigned int)v10) == 0 && (v12 & (unsigned int)v11) == 0 )
    goto LABEL_37;
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v14 = 807370LL;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v14);
  }
LABEL_31:
  v32 = v13;
LABEL_86:
  *(_QWORD *)(a2 + 24) = v9;
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v35 + 168), 0);
  NtfsFreeIoContext(a1);
  if ( v13 >= 0 )
  {
    if ( v33 <= v37 )
    {
      *(_QWORD *)(a2 + 56) = v33;
    }
    else
    {
      v28 = v37;
      v29 = v33 - v37;
      v30 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v30[v28], 0, v29);
      *(_QWORD *)(a2 + 56) = v28;
    }
  }
  if ( NtfsStatusDebugFlags && v32 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v32, 807734LL);
  v6 = v32;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v32, a2 != 0, v32 >= 0);
  return v6;
}
