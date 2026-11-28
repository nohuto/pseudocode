/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01E7F34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C0134498 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  __int64 v2; // r15
  PIRP v4; // r14
  ULONG_PTR Information; // rbx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rdi
  unsigned int *v11; // r12
  _QWORD *v12; // rsi
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // r10d
  signed __int64 v21; // r11
  __int16 v22; // cx
  int v23; // edx
  int v24; // eax
  char v25; // r8
  ULONG i; // eax
  __int64 v27; // rax
  char v28; // r9
  __int16 v29; // ax
  LARGE_INTEGER v30; // rdx
  ULONG v31; // r15d
  char v32; // r8
  ULONG j; // eax
  unsigned __int16 v34; // r11
  LONGLONG v35; // r12
  unsigned __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // r8d
  int v39; // ecx
  LARGE_INTEGER v40; // r11
  ULONG v41; // r12d
  unsigned int v42; // ecx
  _DWORD *v43; // rdx
  __int64 v44; // rcx
  _IO_STATUS_BLOCK *v45; // rbx
  __int64 v46; // r10
  __int64 QuadPart; // rdx
  __int16 v48; // r11
  unsigned int v49; // r9d
  char v50; // al
  char v51; // cl
  __int64 v52; // rdi
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rdx
  char v57; // cl
  ULONG k; // r15d
  ULONG v59; // r10d
  __int64 v60; // r8
  __int64 v61; // rdx
  unsigned int v62; // r8d
  unsigned int v63; // r9d
  LARGE_INTEGER v64; // rcx
  LARGE_INTEGER v65; // rdx
  unsigned int v66; // edx
  signed __int64 v67; // r9
  int v68; // ecx
  int v69; // eax
  struct _MDL *v70; // rcx
  __int64 v71; // r9
  struct _MDL *v72; // rcx
  char v73; // [rsp+41h] [rbp-1A7h]
  int v74; // [rsp+44h] [rbp-1A4h]
  char v75; // [rsp+48h] [rbp-1A0h]
  char IsRangeAllocated; // [rsp+4Ah] [rbp-19Eh]
  char v77; // [rsp+4Bh] [rbp-19Dh]
  unsigned __int16 v78; // [rsp+50h] [rbp-198h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-190h] BYREF
  __int64 v80; // [rsp+60h] [rbp-188h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-180h]
  int v82; // [rsp+70h] [rbp-178h]
  int v83; // [rsp+74h] [rbp-174h]
  int v84; // [rsp+78h] [rbp-170h]
  int v85[2]; // [rsp+80h] [rbp-168h]
  ULONG v86; // [rsp+88h] [rbp-160h]
  unsigned int v87; // [rsp+8Ch] [rbp-15Ch]
  int v88; // [rsp+90h] [rbp-158h]
  unsigned int v89; // [rsp+94h] [rbp-154h]
  unsigned int v90; // [rsp+98h] [rbp-150h]
  unsigned int v91; // [rsp+9Ch] [rbp-14Ch]
  ULONG v92; // [rsp+A0h] [rbp-148h]
  char v93; // [rsp+A4h] [rbp-144h]
  __int16 v94; // [rsp+A8h] [rbp-140h]
  char v95; // [rsp+ACh] [rbp-13Ch]
  PVOID Buffer; // [rsp+B0h] [rbp-138h]
  signed __int64 v97; // [rsp+B8h] [rbp-130h]
  __int64 v98; // [rsp+C0h] [rbp-128h] BYREF
  unsigned int v99; // [rsp+C8h] [rbp-120h]
  ULONG v100; // [rsp+CCh] [rbp-11Ch]
  __int64 v101; // [rsp+D0h] [rbp-118h] BYREF
  LARGE_INTEGER v102; // [rsp+D8h] [rbp-110h]
  LONGLONG v103; // [rsp+E0h] [rbp-108h]
  unsigned __int64 v104; // [rsp+E8h] [rbp-100h]
  __int64 v105; // [rsp+F0h] [rbp-F8h]
  __int64 v106; // [rsp+F8h] [rbp-F0h] BYREF
  int v107; // [rsp+100h] [rbp-E8h]
  int v108; // [rsp+104h] [rbp-E4h]
  LARGE_INTEGER v109; // [rsp+108h] [rbp-E0h]
  _QWORD *v110; // [rsp+110h] [rbp-D8h]
  signed __int64 v111; // [rsp+118h] [rbp-D0h]
  __int64 v112; // [rsp+120h] [rbp-C8h]
  signed __int64 v113; // [rsp+128h] [rbp-C0h]
  PVOID v114; // [rsp+130h] [rbp-B8h]
  __int64 v115[3]; // [rsp+138h] [rbp-B0h] BYREF
  _SLIST_ENTRY v116; // [rsp+150h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+200h] [rbp+18h]
  char Lengtha; // [rsp+200h] [rbp+18h]
  char v120; // [rsp+208h] [rbp+20h]

  v2 = (__int64)a2;
  v4 = 0LL;
  Irp = 0LL;
  v84 = 0;
  v83 = 0;
  v74 = 0;
  v73 = 0;
  v120 = 0;
  Buffer = (PVOID)1;
  IsRangeAllocated = 1;
  v75 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  Information = a2[11].Information;
  v105 = *(_QWORD *)(Information + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v105, (__int64)&v80, &v98, (__int64)&v101, (__int64)&v106, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205339LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1205340LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = v101;
  if ( (*(_WORD *)(v101 + 444) & 0x4000) == 0 )
  {
    v7 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1205350LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740633, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1205351LL;
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(v106 + 104) & 9) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205360LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1205361LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v80 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1205370LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1205371LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v101 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1205379LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1205380LL;
    goto LABEL_6;
  }
  v11 = *(unsigned int **)(Information + 32);
  Length = *(_DWORD *)(Information + 16);
  v12 = NtfsMapUserBuffer(v2, 16);
  v13 = *(_DWORD *)(Information + 8);
  v87 = v13;
  if ( Length >= 0x10 && v13 >= 0x30 )
  {
    v14 = v13;
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v11, Length, 1u);
      ProbeForWrite(v12, v14, 1u);
      v13 = v14;
    }
    v15 = *(_QWORD *)v11;
    v112 = *(_QWORD *)v11;
    v16 = v11[2];
    v82 = v16;
    memset(v12, 0, v13);
    v17 = *(_QWORD *)(v98 + 320);
    if ( v17 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
      v75 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v98 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v106) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1205495LL);
        v74 = -1072103362;
LABEL_179:
        v4 = Irp;
        goto LABEL_180;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v10, 0);
    if ( v15 >= *(_QWORD *)(v10 + 32) || v15 >= *(_QWORD *)(v10 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1205532LL);
      v74 = -1073741807;
      goto LABEL_179;
    }
    if ( v15 < 0 || !(_DWORD)v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1205543LL);
      v74 = -1073740631;
      goto LABEL_179;
    }
    v18 = v80;
    v19 = *(_DWORD *)(v80 + 356);
    v20 = v19 - 1;
    v21 = -v19 & (v19 - 1 + *(_QWORD *)(v10 + 40));
    v111 = v21;
    v113 = v21;
    if ( v15 >= v21 )
    {
      v22 = *(_WORD *)(v10 + 444);
      if ( (_BYTE)v22 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1205574LL);
        v4 = Irp;
        v23 = v82;
      }
      else
      {
        if ( v22 >= 0 || ((*(_DWORD *)(v10 + 436) - 1) & (unsigned int)v15) != 0 )
          v24 = -v19 & (v16 + v19 - 1);
        else
          v24 = -*(_DWORD *)(v10 + 436) & (v16 + *(_DWORD *)(v10 + 436) - 1);
        v25 = 0;
        for ( i = v24 - 1; ; i >>= 1 )
        {
          v86 = i;
          if ( !i )
            break;
          ++v25;
        }
        v23 = 1 << v25;
        v82 = 1 << v25;
        *v12 = v15;
        *((_DWORD *)v12 + 2) = 48;
        v27 = (unsigned int)(1 << v25);
        if ( v27 >= *(_QWORD *)(v10 + 32) - v15 )
          LODWORD(v27) = *(_DWORD *)(v10 + 32) - v15;
        *((_DWORD *)v12 + 3) = v27;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v25;
        *((_BYTE *)v12 + 23) = v25;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v80 + 480);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        v110 = v12 + 4;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v10 + 444) < 0 )
        {
          v23 &= -(((unsigned int)v15 & (*(_DWORD *)(v10 + 436) - 1)) != 0LL);
          v82 = v23;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( v23 + 48 > v87 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1205702LL);
          v4 = Irp;
          v23 = v82;
        }
        *((_DWORD *)v12 + 7) = v23;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(v23 + 48);
      v74 = 0;
      goto LABEL_180;
    }
    if ( v15 + v16 <= v21 )
    {
      v28 = 0;
    }
    else
    {
      LODWORD(v16) = v21 - v15;
      v82 = v21 - v15;
      v28 = 1;
    }
    v108 = v20;
    v29 = *(_WORD *)(v10 + 444);
    if ( (v29 & 0x80FF) == 0 )
    {
      *((_WORD *)v12 + 10) = 0;
      v30.QuadPart = v15 & -*(_DWORD *)(v18 + 356);
      FileOffset = v30;
      v31 = -*(_DWORD *)(v18 + 356) & (v16 + v15 - 1 + *(_DWORD *)(v18 + 356) - v30.LowPart);
      v32 = 0;
      for ( j = v31 - 1; ; j >>= 1 )
      {
        v86 = j;
        if ( !j )
          break;
        ++v32;
      }
      if ( !v28 )
      {
        v31 = 1 << v32;
        if ( v30.QuadPart + (unsigned int)(1 << v32) > v21 )
          v31 = v21 - v30.LowPart;
      }
      v34 = 1;
      v88 = 1;
      v94 = 1;
      *(_QWORD *)v85 = v31;
      v89 = v31;
      v35 = v30.QuadPart + (1LL << v32);
      if ( v35 >= *(_QWORD *)(v10 + 32) )
        v35 = *(_QWORD *)(v10 + 32);
      v103 = v35;
      v36 = -*(_DWORD *)(v80 + 356) & (unsigned __int64)(v35 + *(_DWORD *)(v80 + 356) - 1);
      v104 = v36;
      *((_BYTE *)v12 + 22) = v32;
      *((_BYTE *)v12 + 23) = v32;
      v102 = v109;
      v92 = v100;
      goto LABEL_91;
    }
    if ( (_BYTE)v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1205967LL);
      v74 = -1073741822;
      goto LABEL_172;
    }
    v120 = 1;
    v95 = *(_BYTE *)(v10 + 446) + *(_BYTE *)(v80 + 480);
    Lengtha = v95;
    *((_WORD *)v12 + 10) = 0;
    v37 = v15 & -*(_DWORD *)(v80 + 356);
    FileOffset.QuadPart = v37;
    v38 = v16;
    v31 = -*(_DWORD *)(v80 + 356) & (v16 + *(_DWORD *)(v80 + 356) - v37 + v15 - 1);
    v39 = *(_DWORD *)(v10 + 436);
    v40.QuadPart = v15 & -v39;
    v102 = v40;
    v109 = v40;
    v41 = -v39 & (v15 + v39 - v40.LowPart - 1 + v16);
    v92 = v41;
    v100 = v41;
    v88 = v41 >> Lengtha;
    v94 = v41 >> Lengtha;
    if ( !v94 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1205874LL);
      v74 = -1073740631;
LABEL_82:
      v2 = (__int64)a2;
LABEL_172:
      v4 = Irp;
LABEL_180:
      NtfsFreeIoContext(a1);
      if ( v4 )
      {
        v72 = (struct _MDL *)*((_QWORD *)v4 + 1);
        if ( v72 )
        {
          if ( v73 )
          {
            MmUnlockPages(v72);
            v72 = (struct _MDL *)*((_QWORD *)v4 + 1);
          }
          IoFreeMdl(v72);
        }
        IoFreeIrp(v4);
      }
      if ( v75 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v98 + 320) + 136LL));
      if ( NtfsStatusDebugFlags && v74 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v74, 1206566LL);
      v7 = v74;
      LOBYTE(v71) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v74, v71, v74 >= 0);
      return v7;
    }
    if ( (unsigned __int16)(v41 >> Lengtha) <= (unsigned __int16)Buffer )
    {
      if ( !v28 )
      {
LABEL_88:
        v35 = v37 + v31;
        if ( v35 >= *(_QWORD *)(v10 + 32) )
          v35 = *(_QWORD *)(v10 + 32);
        v103 = v35;
        v36 = -*(_DWORD *)(v80 + 356) & (unsigned __int64)(v35 + *(_DWORD *)(v80 + 356) - 1);
        v104 = v36;
        *((_BYTE *)v12 + 22) = Lengtha;
        *((_BYTE *)v12 + 23) = Lengtha;
        *(_QWORD *)v85 = v89;
        v34 = v88;
LABEL_91:
        v97 = v36;
        v107 = 4 * v34 + 28;
        v42 = (~v20 & (4 * v34 + 44 + v20 + (_DWORD)v12)) - (_DWORD)v12;
        v90 = v42;
        v91 = v42;
        if ( v42 <= v87 && (v120 || v31 + v42 >= v42 && v31 + v42 <= v87) )
        {
          v43 = (_DWORD *)v12 + (unsigned int)v34 + 7;
          v110 = v43;
          *v43 = ExtendedEncryptedDataInfoSignature;
          v43[1] = 16;
          if ( *(__int16 *)(v10 + 444) < 0 )
            v43[2] = 1;
          *((_DWORD *)v12 + 2) = v42;
          *((_WORD *)v12 + 13) = v34;
          if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
          {
            CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v105 + 40), &FileOffset, v31, a2 + 3);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
            *v12 = FileOffset.QuadPart;
            v44 = v80;
            *((_BYTE *)v12 + 24) = *(_BYTE *)(v80 + 480);
            *((_BYTE *)v12 + 25) = 1;
            if ( !*(_QWORD *)(a1 + 168) )
            {
              NtfsInitializeIoContext(a1, &v116, 0);
              v44 = v80;
            }
            v45 = a2;
            a2[3].Information = *((unsigned int *)v12 + 2);
            LOWORD(v46) = 0;
            v78 = 0;
            QuadPart = FileOffset.QuadPart;
            while ( 1 )
            {
              v48 = v88;
              if ( (unsigned __int16)v46 >= (unsigned __int16)v88 )
              {
                *((_DWORD *)v12 + 3) = v35 - *(_DWORD *)v12;
                *((_DWORD *)v12 + 4) = v84;
                v2 = (__int64)a2;
                goto LABEL_180;
              }
              v77 = 0;
              v93 = 0;
              v49 = v90;
              Buffer = (char *)v12 + v90;
              v114 = Buffer;
              v50 = v120;
              if ( v120 )
              {
                v51 = *(_BYTE *)(v44 + 480);
                v52 = QuadPart >> v51;
                v53 = QuadPart + *(unsigned int *)(v101 + 436);
                v54 = v53;
                if ( v97 < v53 )
                  v54 = v97;
                v55 = (v54 + *(unsigned int *)(v80 + 472)) >> v51;
                if ( v97 < v53 )
                  LODWORD(v53) = v97;
                *(_QWORD *)v85 = (unsigned int)(v53 - QuadPart);
                v89 = v53 - QuadPart;
                NtfsPreloadAllocationInternal(a1, v101, 0, QuadPart >> v51, v55 - 1, 0LL);
                v56 = v52;
                v10 = v101;
                IsRangeAllocated = NtfsIsRangeAllocated(v101, v56, v55, 0, v115);
                QuadPart = FileOffset.QuadPart;
                v45 = a2;
                v49 = v90;
                v48 = v88;
                LOWORD(v46) = v78;
                v50 = v120;
              }
              if ( IsRangeAllocated )
              {
                if ( v50 )
                {
                  if ( v48 != 1 || QuadPart == v102.QuadPart && v31 == v92 )
                  {
                    v59 = v85[0];
                  }
                  else
                  {
                    v57 = 0;
                    for ( k = v31 - 1; ; k >>= 1 )
                    {
                      v86 = k;
                      if ( !k )
                        break;
                      ++v57;
                    }
                    v31 = 1 << v57;
                    v59 = 1 << v57;
                    *(_QWORD *)v85 = (unsigned int)(1 << v57);
                    v89 = 1 << v57;
                    *((_BYTE *)v12 + 22) = v57;
                    *((_BYTE *)v12 + 23) = v57;
                    QuadPart = FileOffset.QuadPart;
                    v35 = FileOffset.QuadPart + (unsigned int)(1 << v57);
                    if ( v35 >= *(_QWORD *)(v10 + 32) )
                      v35 = *(_QWORD *)(v10 + 32);
                    v103 = v35;
                    v97 = -*(_DWORD *)(v80 + 356) & (unsigned __int64)(v35 + *(_DWORD *)(v80 + 356) - 1);
                    v104 = v97;
                  }
                  if ( QuadPart + v59 > v111 )
                  {
                    v59 = v111 - QuadPart;
                    *(_QWORD *)v85 = (unsigned int)(v111 - QuadPart);
                    v89 = v111 - QuadPart;
                  }
                  if ( v59 + v49 < v49 || v59 + v49 > v87 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_130;
                    v60 = 1206229LL;
LABEL_129:
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v60);
                    goto LABEL_130;
                  }
                }
                else
                {
                  v59 = v85[0];
                }
                v4 = IoBuildAsynchronousFsdRequest(
                       3u,
                       *(PDEVICE_OBJECT *)(*(_QWORD *)(v80 + 240) + 8LL),
                       Buffer,
                       v59,
                       &FileOffset,
                       0LL);
                Irp = v4;
                if ( !v4 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1206249LL);
                  v74 = -1073741670;
                  goto LABEL_82;
                }
                --*((_BYTE *)v4 + 67);
                v61 = *((_QWORD *)v4 + 23) - 72LL;
                v115[1] = v61;
                *((_QWORD *)v4 + 23) = v61;
                *(_QWORD *)(v61 + 40) = *(_QWORD *)(*(_QWORD *)(v80 + 240) + 8LL);
                *((_QWORD *)v4 + 14) = Buffer;
                NtfsLockUserBuffer(a1, (__int64)v4, IoWriteAccess, v85[0]);
                v73 = 1;
                *(_BYTE *)(a1 + 24) = 3;
                NtfsNonCachedIo(a1, (__int64)v4, v10, FileOffset.QuadPart, v85[0], 2);
                v99 = *((_DWORD *)v4 + 14);
                v62 = v99;
                v45[3].Information += v99;
                v46 = v78;
                *((_DWORD *)v12 + v78 + 7) = v62;
                v90 += v62;
                v91 = v90;
                v63 = v62;
                v48 = v88;
              }
              else
              {
                v62 = *(_DWORD *)(v10 + 436);
                v99 = v62;
                *(_QWORD *)v85 = v62;
                v89 = v62;
                v77 = 1;
                if ( v48 == 1 && (QuadPart != v102.QuadPart || v31 != v92) )
                {
                  FileOffset = v102;
                  *v12 = v102.QuadPart;
                  v31 = v92;
                  v35 = FileOffset.QuadPart + v92;
                  if ( v35 >= *(_QWORD *)(v10 + 32) )
                    v35 = *(_QWORD *)(v10 + 32);
                  v103 = v35;
                  v97 = -*(_DWORD *)(v80 + 356) & (unsigned __int64)(v35 + *(_DWORD *)(v80 + 356) - 1);
                  v104 = v97;
                }
                v46 = (unsigned __int16)v46;
                *((_DWORD *)v12 + (unsigned __int16)v46 + 7) = 0;
                v63 = 0;
              }
              v64 = *(LARGE_INTEGER *)(v10 + 32);
              v65 = FileOffset;
              if ( FileOffset.QuadPart + v62 <= v64.QuadPart )
              {
                v83 += v62;
              }
              else
              {
                if ( FileOffset.QuadPart < v64.QuadPart )
                  v83 += v64.LowPart - FileOffset.LowPart;
                if ( (*(_WORD *)(v10 + 444) & 0x80FF) == 0 )
                {
                  v45[3].Information -= v63;
                  v66 = -*(_DWORD *)(v80 + 356) & (*(_DWORD *)(v80 + 356) + v83 - 1);
                  LODWORD(v105) = v66;
                  v45[3].Information += v66;
                  *((_DWORD *)v12 + v46 + 7) = v66;
                  v65 = FileOffset;
                }
              }
              v67 = *(_QWORD *)(v10 + 40);
              if ( v65.QuadPart + v62 <= v67 )
              {
                v84 += v62;
              }
              else if ( v67 > v65.QuadPart )
              {
                v68 = *(_QWORD *)(v10 + 40);
                if ( v48 == 1 && !v77 )
                {
                  v69 = ((v67 + 511) & 0xFFFFFE00) - v65.LowPart;
                  if ( v69 > 0 && v69 < v62 )
                  {
                    memset((char *)Buffer + v69, 0, v62 - v69);
                    v68 = *(_DWORD *)(v10 + 40);
                    v65 = FileOffset;
                  }
                }
                v84 += v68 - v65.LowPart;
              }
              QuadPart = (unsigned int)v85[0] + v65.QuadPart;
              FileOffset.QuadPart = QuadPart;
              if ( v4 )
              {
                v70 = (struct _MDL *)*((_QWORD *)v4 + 1);
                if ( v70 )
                {
                  if ( v73 )
                  {
                    MmUnlockPages(v70);
                    v73 = 0;
                    *(_DWORD *)(a1 + 8) &= ~0x40000u;
                    v70 = (struct _MDL *)*((_QWORD *)v4 + 1);
                  }
                  IoFreeMdl(v70);
                  *((_QWORD *)v4 + 1) = 0LL;
                }
                IoFreeIrp(v4);
                v4 = 0LL;
                Irp = 0LL;
                QuadPart = FileOffset.QuadPart;
              }
              LOWORD(v46) = ++v78;
              v44 = v80;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1206039LL);
          v74 = -1073741202;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            v60 = 1206003LL;
            goto LABEL_129;
          }
LABEL_130:
          v74 = -1073741789;
        }
        goto LABEL_82;
      }
      v91 = (~v20 & ((_DWORD)v12 + v20 + 32)) - (_DWORD)v12;
      if ( v41 + v91 > v87 )
      {
        v37 = v15 & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = v15 & 0xFFFFFFFFFFFF0000uLL;
        v31 = (v38 - (v15 & 0xFFFF0000) + v15 + 0xFFFF) & 0xFFFF0000;
        goto LABEL_88;
      }
    }
    FileOffset = v40;
    v31 = v41;
    v37 = v40.QuadPart;
    goto LABEL_88;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1205401LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1205402LL);
  return 3221225507LL;
}
