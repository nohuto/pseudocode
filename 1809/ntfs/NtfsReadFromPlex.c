/*
 * XREFs of NtfsReadFromPlex @ 0x1C01D2BF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsPrepareBuffers @ 0x1C00158B0 (NtfsPrepareBuffers.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // edx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  ULONG_PTR v10; // rdi
  __int64 v11; // r12
  __int64 v12; // r15
  int v13; // ecx
  signed int v14; // ebx
  __int64 v15; // r8
  PVOID v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // r13
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  char *v27; // rax
  int v28; // r13d
  __int64 v29; // rdi
  unsigned int v30; // r13d
  char *v31; // rax
  SIZE_T v32; // [rsp+78h] [rbp-298h]
  BOOL v33; // [rsp+78h] [rbp-298h]
  unsigned int v34; // [rsp+A8h] [rbp-268h]
  unsigned int v35; // [rsp+ACh] [rbp-264h]
  ULONG_PTR v36; // [rsp+B0h] [rbp-260h]
  int v37[2]; // [rsp+B8h] [rbp-258h] BYREF
  int v38; // [rsp+C0h] [rbp-250h]
  unsigned int v39; // [rsp+C4h] [rbp-24Ch]
  unsigned int v40; // [rsp+C8h] [rbp-248h]
  unsigned int v41; // [rsp+CCh] [rbp-244h] BYREF
  _QWORD v42[2]; // [rsp+D0h] [rbp-240h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-230h] BYREF
  int v44; // [rsp+E8h] [rbp-228h]
  char v45[8]; // [rsp+F0h] [rbp-220h] BYREF
  int v46; // [rsp+F8h] [rbp-218h]
  ULONG_PTR v47[5]; // [rsp+100h] [rbp-210h] BYREF
  __int64 v48[24]; // [rsp+128h] [rbp-1E8h] BYREF
  _SLIST_ENTRY v49[6]; // [rsp+1E8h] [rbp-128h] BYREF
  __int64 v50; // [rsp+248h] [rbp-C8h] BYREF
  int v51; // [rsp+250h] [rbp-C0h]
  int v52; // [rsp+254h] [rbp-BCh]
  char v53; // [rsp+258h] [rbp-B8h] BYREF

  v42[1] = a1;
  v47[2] = a2;
  memset(v49, 0, 0x58uLL);
  v38 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v42, &v43, (__int64)v37, (__int64)v45, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807145LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 807146LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v33 = 0;
    goto LABEL_8;
  }
  if ( *(_QWORD *)v45 && (*(_DWORD *)(*(_QWORD *)v45 + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807160LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 807161LL;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)(a2 + 24);
  v36 = v10;
  v47[1] = v10;
  if ( !v10 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807176LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 807177LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 807187LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 807188LL;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)v10;
  v12 = *(unsigned int *)(v10 + 8);
  v35 = 0;
  v39 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v42[0] + 356LL) - 1) & (unsigned int)v11) != 0
       || ((*(_DWORD *)(v42[0] + 356LL) - 1) & (unsigned int)v12) != 0) )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807230LL;
      goto LABEL_30;
    }
LABEL_37:
    if ( v11 < 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807241LL;
      goto LABEL_30;
    }
    v14 = v11 + v12 < (unsigned __int64)v11 ? 0xC0000095 : 0;
    v34 = v14;
    if ( v11 + v12 < (unsigned __int64)v11 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807249LL;
      goto LABEL_30;
    }
    if ( !(_DWORD)v12 )
      goto LABEL_86;
    if ( (unsigned int)v12 >= 0x10000 )
    {
      v14 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807271LL;
      goto LABEL_30;
    }
    LODWORD(v43) = *(_DWORD *)(v4 + 8);
    v44 = v43;
    if ( (unsigned int)v43 < (unsigned int)v12 )
    {
      v14 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807283LL;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      v50 = v11;
      v51 = v12;
      v52 = *(_DWORD *)(v10 + 12);
      v16 = NtfsMapUserBuffer(a2, 16);
      v14 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v42[0] + 216LL),
              0x56402Eu,
              0,
              &v50,
              0x10u,
              v16,
              v12,
              (ULONG_PTR *)(a2 + 56));
      v34 = v14;
      goto LABEL_86;
    }
    v17 = *(_QWORD *)v37;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)v37 + 168LL), *(__int64 *)v37, 0);
    v38 = 1;
    if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_56:
        v34 = v14;
LABEL_85:
        v10 = v36;
        goto LABEL_86;
      }
      v18 = 807320LL;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v18);
      goto LABEL_56;
    }
    if ( (*(_WORD *)(*(_QWORD *)v37 + 444LL) & 0xC0FF) != 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v18 = 807333LL;
      goto LABEL_55;
    }
    v19 = *(_QWORD *)v37;
    v20 = *(_QWORD *)v37 + 144LL;
    FsRtlAcquireHeaderMutex(*(_QWORD *)v37 + 104LL, *(_QWORD *)v37 + 144LL);
    if ( v11 < *(_QWORD *)(v19 + 32) )
    {
      v22 = *(_QWORD *)(*(_QWORD *)v37 + 40LL);
      if ( v11 < v22 )
      {
        v39 = v22 - v11;
        if ( (unsigned int)v12 > (-*(_DWORD *)(v42[0] + 356LL) & (unsigned int)(v22
                                                                              - v11
                                                                              + *(_DWORD *)(v42[0] + 356LL)
                                                                              - 1)) )
          LODWORD(v12) = -*(_DWORD *)(v42[0] + 356LL) & (v22 - v11 + *(_DWORD *)(v42[0] + 356LL) - 1);
        v46 = v12;
        FsRtlReleaseHeaderMutex(v19 + 104, v20);
        if ( (*(_DWORD *)(*(_QWORD *)v37 + 184LL) & 8) == 0 )
        {
          memset(v48, 0, 0xB8uLL);
          v48[10] = (__int64)&v53;
          LODWORD(v48[11]) = 8;
          BYTE3(v48[13]) = 0;
          v48[0] = v11;
          LODWORD(v48[1]) = v12;
          v48[2] = v11;
          v48[3] = v11 + (unsigned int)v12;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, v49, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v32) = v12;
          *(_DWORD *)v45 = NtfsPrepareBuffers(a1, a2, *(__int64 *)v37, v11, v32, 0, &v41, (__int64)v48);
          v23 = v41;
          if ( v41 > 1 )
            *(_DWORD *)(a2 + 24) += v41;
          v24 = 0;
          while ( 1 )
          {
            v40 = v24;
            if ( v24 >= v23 )
            {
              if ( *(_DWORD *)v45 == (_DWORD)v12 )
                goto LABEL_85;
              v11 += *(unsigned int *)v45;
              v47[3] = v11;
              LODWORD(v48[8]) += *(_DWORD *)v45;
              LODWORD(v12) = v12 - *(_DWORD *)v45;
              v46 = v12;
              goto LABEL_74;
            }
            v25 = 2LL * v24;
            v26 = v48[10];
            v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48[10] + 16LL * v24 + 8) + 184LL) - 48LL);
            v51 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48[10] + 16LL * v24 + 8) + 184LL) - 64LL);
            v52 = *(_DWORD *)(v36 + 12);
            v47[0] = 0LL;
            v27 = (char *)NtfsMapUserBuffer(a2, 16);
            v14 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v42[0] + 216LL),
                    0x56402Eu,
                    0,
                    &v50,
                    0x10u,
                    &v27[v35],
                    *(_DWORD *)(v26 + 8 * v25 + 4),
                    v47);
            v34 = v14;
            if ( v14 < 0 )
              break;
            v35 += LODWORD(v47[0]);
            v28 = v43;
            if ( (unsigned int)v43 <= LODWORD(v47[0]) )
              goto LABEL_85;
            LODWORD(v43) = v43 - LODWORD(v47[0]);
            v44 = v28 - LODWORD(v47[0]);
            v24 = v40 + 1;
            v23 = v41;
          }
          v10 = v36;
          if ( !v35 )
            goto LABEL_86;
          v14 = 0;
          goto LABEL_31;
        }
        v14 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_56;
        v18 = 807386LL;
        goto LABEL_55;
      }
      v14 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 807357LL;
        goto LABEL_63;
      }
    }
    else
    {
      v14 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 807346LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v21);
      }
    }
    v34 = v14;
    FsRtlReleaseHeaderMutex(v19 + 104, v20);
    goto LABEL_85;
  }
  v13 = *(_DWORD *)(v42[0] + 472LL);
  if ( (v13 & (unsigned int)v11) == 0 && (v13 & (unsigned int)v12) == 0 )
    goto LABEL_37;
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 807218LL;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v15);
  }
LABEL_31:
  v34 = v14;
LABEL_86:
  *(_QWORD *)(a2 + 24) = v10;
  if ( v38 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v37 + 168LL), 0);
  NtfsFreeIoContext(a1);
  if ( v14 >= 0 )
  {
    if ( v35 <= v39 )
    {
      *(_QWORD *)(a2 + 56) = v35;
    }
    else
    {
      v29 = v39;
      v30 = v35 - v39;
      v31 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v31[v29], 0, v30);
      *(_QWORD *)(a2 + 56) = v29;
    }
  }
  if ( NtfsStatusDebugFlags && v34 )
    NtfsStatusTraceAndDebugInternal(a1, v34, 807582LL);
  v7 = v34;
  v33 = (v34 & 0x80000000) == 0;
LABEL_8:
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, v6, v33);
  return v7;
}
