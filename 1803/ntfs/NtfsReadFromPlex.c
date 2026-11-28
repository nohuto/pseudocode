/*
 * XREFs of NtfsReadFromPlex @ 0x1C01B6804
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPrepareBuffers @ 0x1C0008AE0 (NtfsPrepareBuffers.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // r8
  ULONG_PTR v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r15
  __int64 v14; // r8
  int v15; // ecx
  signed int v16; // ebx
  __int64 v17; // r8
  PVOID v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // r13
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rbx
  char *v30; // rax
  int v31; // r13d
  __int64 v32; // rdi
  unsigned int v33; // r13d
  char *v34; // rax
  SIZE_T v35; // [rsp+50h] [rbp-288h]
  BOOL v36; // [rsp+50h] [rbp-288h]
  unsigned int v37; // [rsp+80h] [rbp-258h]
  unsigned int v38; // [rsp+84h] [rbp-254h]
  ULONG_PTR v39; // [rsp+88h] [rbp-250h]
  __int64 v40; // [rsp+90h] [rbp-248h] BYREF
  int v41; // [rsp+98h] [rbp-240h]
  unsigned int v42; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v43; // [rsp+A0h] [rbp-238h]
  unsigned int v44; // [rsp+A4h] [rbp-234h] BYREF
  _QWORD v45[2]; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-220h] BYREF
  int v47; // [rsp+C0h] [rbp-218h]
  __int64 v48; // [rsp+C8h] [rbp-210h] BYREF
  int v49; // [rsp+D0h] [rbp-208h]
  ULONG_PTR v50[5]; // [rsp+D8h] [rbp-200h] BYREF
  _QWORD v51[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _BYTE v52[80]; // [rsp+1C0h] [rbp-118h] BYREF
  __int64 v53; // [rsp+210h] [rbp-C8h] BYREF
  int v54; // [rsp+218h] [rbp-C0h]
  int v55; // [rsp+21Ch] [rbp-BCh]
  char v56; // [rsp+220h] [rbp-B8h] BYREF

  v45[1] = a1;
  v50[2] = a2;
  memset(v52, 0, sizeof(v52));
  v41 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v45, &v46, (__int64)&v40, (__int64)&v48, 0);
  v7 = v5;
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807041LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 807042LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_7:
    v36 = 0;
    goto LABEL_8;
  }
  if ( v48 && (*(_DWORD *)(v48 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807056LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 807057LL;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)(a2 + 24);
  v39 = v11;
  v50[1] = v11;
  if ( !v11 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807072LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 807073LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 807083LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 807084LL;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)v11;
  v13 = *(unsigned int *)(v11 + 8);
  v14 = 0LL;
  v38 = 0;
  v42 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v45[0] + 356LL) - 1) & (unsigned int)v12) != 0
       || ((*(_DWORD *)(v45[0] + 356LL) - 1) & (unsigned int)v13) != 0) )
    {
      v16 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v17 = 807126LL;
      goto LABEL_30;
    }
LABEL_37:
    if ( v12 < 0 )
    {
      v16 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v17 = 807137LL;
      goto LABEL_30;
    }
    v16 = v12 + v13 < (unsigned __int64)v12 ? 0xC0000095 : 0;
    v37 = v16;
    if ( v12 + v13 < (unsigned __int64)v12 )
    {
      v16 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v17 = 807145LL;
      goto LABEL_30;
    }
    if ( !(_DWORD)v13 )
      goto LABEL_86;
    if ( (unsigned int)v13 >= 0x10000 )
    {
      v16 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v17 = 807167LL;
      goto LABEL_30;
    }
    LODWORD(v46) = *(_DWORD *)(v4 + 8);
    v47 = v46;
    if ( (unsigned int)v46 < (unsigned int)v13 )
    {
      v16 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v17 = 807179LL;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      v53 = v12;
      v54 = v13;
      v55 = *(_DWORD *)(v11 + 12);
      v18 = NtfsMapUserBuffer(a2, 16);
      v16 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v45[0] + 216LL),
              0x56402Eu,
              0,
              &v53,
              0x10u,
              v18,
              v13,
              (ULONG_PTR *)(a2 + 56));
      v37 = v16;
      goto LABEL_86;
    }
    v19 = v40;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v40 + 168), v40, 0);
    v41 = 1;
    if ( (*(_DWORD *)(v19 + 496) & 0x10000) != 0 )
    {
      v16 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_56:
        v37 = v16;
LABEL_85:
        v11 = v39;
        goto LABEL_86;
      }
      v20 = 807216LL;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v20);
      goto LABEL_56;
    }
    if ( (*(_WORD *)(v40 + 444) & 0xC0FF) != 0 )
    {
      v16 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v20 = 807229LL;
      goto LABEL_55;
    }
    v21 = v40;
    v22 = v40 + 144;
    FsRtlAcquireHeaderMutex(v40 + 104, v40 + 144);
    if ( v12 < *(_QWORD *)(v21 + 32) )
    {
      v24 = *(_QWORD *)(v40 + 40);
      if ( v12 < v24 )
      {
        v42 = v24 - v12;
        if ( (unsigned int)v13 > (~(*(_DWORD *)(v45[0] + 356LL) - 1) & (unsigned int)(v24
                                                                                    - v12
                                                                                    + *(_DWORD *)(v45[0] + 356LL)
                                                                                    - 1)) )
          LODWORD(v13) = ~(*(_DWORD *)(v45[0] + 356LL) - 1) & (v24 - v12 + *(_DWORD *)(v45[0] + 356LL) - 1);
        v49 = v13;
        FsRtlReleaseHeaderMutex(v21 + 104, v22);
        if ( (*(_DWORD *)(v40 + 184) & 8) == 0 )
        {
          memset(v51, 0, 0xB8uLL);
          v51[10] = &v56;
          LODWORD(v51[11]) = 8;
          BYTE3(v51[13]) = 0;
          v51[0] = v12;
          LODWORD(v51[1]) = v13;
          v51[2] = v12;
          v51[3] = v12 + (unsigned int)v13;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, v52, 0LL, v25);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v35) = v13;
          LODWORD(v48) = NtfsPrepareBuffers(a1, a2, v40, v12, v35, 0, &v44, (__int64)v51);
          v26 = v44;
          if ( v44 > 1 )
            *(_DWORD *)(a2 + 24) += v44;
          v27 = 0;
          while ( 1 )
          {
            v43 = v27;
            if ( v27 >= v26 )
            {
              if ( (_DWORD)v48 == (_DWORD)v13 )
                goto LABEL_85;
              v12 += (unsigned int)v48;
              v50[3] = v12;
              LODWORD(v51[8]) += v48;
              LODWORD(v13) = v13 - v48;
              v49 = v13;
              goto LABEL_74;
            }
            v28 = 2LL * v27;
            v29 = v51[10];
            v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51[10] + 16LL * v27 + 8) + 184LL) - 48LL);
            v54 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51[10] + 16LL * v27 + 8) + 184LL) - 64LL);
            v55 = *(_DWORD *)(v39 + 12);
            v50[0] = 0LL;
            v30 = (char *)NtfsMapUserBuffer(a2, 16);
            v16 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v45[0] + 216LL),
                    0x56402Eu,
                    0,
                    &v53,
                    0x10u,
                    &v30[v38],
                    *(_DWORD *)(v29 + 8 * v28 + 4),
                    v50);
            v37 = v16;
            if ( v16 < 0 )
              break;
            v38 += LODWORD(v50[0]);
            v31 = v46;
            if ( (unsigned int)v46 <= LODWORD(v50[0]) )
              goto LABEL_85;
            LODWORD(v46) = v46 - LODWORD(v50[0]);
            v47 = v31 - LODWORD(v50[0]);
            v27 = v43 + 1;
            v26 = v44;
          }
          v11 = v39;
          if ( !v38 )
            goto LABEL_86;
          v16 = 0;
          goto LABEL_31;
        }
        v16 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_56;
        v20 = 807282LL;
        goto LABEL_55;
      }
      v16 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 807253LL;
        goto LABEL_63;
      }
    }
    else
    {
      v16 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 807242LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v23);
      }
    }
    v37 = v16;
    FsRtlReleaseHeaderMutex(v21 + 104, v22);
    goto LABEL_85;
  }
  v15 = *(_DWORD *)(v45[0] + 472LL);
  if ( (v15 & (unsigned int)v12) == 0 && (v15 & (unsigned int)v13) == 0 )
    goto LABEL_37;
  v16 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v17 = 807114LL;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v17);
  }
LABEL_31:
  v37 = v16;
LABEL_86:
  *(_QWORD *)(a2 + 24) = v11;
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v40 + 168), 0);
  NtfsFreeIoContext(a1, v7, v14, v6);
  if ( v16 >= 0 )
  {
    if ( v38 <= v42 )
    {
      *(_QWORD *)(a2 + 56) = v38;
    }
    else
    {
      v32 = v42;
      v33 = v38 - v42;
      v34 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v34[v32], 0, v33);
      *(_QWORD *)(a2 + 56) = v32;
    }
  }
  if ( NtfsStatusDebugFlags && v37 )
    NtfsStatusTraceAndDebugInternal(a1, v37, 807478LL);
  v8 = v37;
  v36 = (v37 & 0x80000000) == 0;
LABEL_8:
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, v6, v36);
  return v8;
}
