/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01FA808
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C000933C (NtfsLockUserBuffer.c)
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C001A980 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsIsRangeAllocated @ 0x1C014C0DC (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  __int64 v2; // r15
  PIRP v4; // r14
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // rdi
  unsigned int *v10; // r12
  _QWORD *v11; // rsi
  size_t v12; // rbx
  size_t v13; // r8
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // r11d
  int v19; // r9d
  signed __int64 v20; // r10
  __int16 v21; // cx
  int v22; // edx
  int v23; // eax
  char v24; // r8
  ULONG i; // eax
  __int64 v26; // rax
  char v27; // r11
  __int16 v28; // ax
  LARGE_INTEGER v29; // rdx
  ULONG v30; // r15d
  char v31; // r8
  ULONG j; // eax
  ULONG v33; // r10d
  LONGLONG v34; // r12
  unsigned __int64 v35; // rdx
  __int64 v36; // rdx
  int v37; // r8d
  int v38; // ecx
  ULONG v39; // r12d
  unsigned int v40; // ecx
  _DWORD *v41; // rdx
  __int64 v42; // rdx
  _IO_STATUS_BLOCK *v43; // rbx
  __int64 v44; // r11
  __int64 QuadPart; // r8
  __int16 v46; // cx
  unsigned int v47; // r10d
  char v48; // al
  LONGLONG v49; // rdi
  __int64 v50; // r10
  __int64 v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rdx
  char v54; // cl
  ULONG k; // r15d
  ULONG v56; // r9d
  __int64 v57; // r8
  PIRP v58; // rax
  __int64 v59; // rdx
  unsigned int v60; // r9d
  unsigned int v61; // edx
  LARGE_INTEGER v62; // rcx
  LARGE_INTEGER v63; // r8
  unsigned int v64; // edx
  signed __int64 v65; // rcx
  int v66; // eax
  struct _MDL *v67; // rcx
  struct _MDL *v68; // rcx
  char v69; // [rsp+41h] [rbp-1A7h]
  int v70; // [rsp+44h] [rbp-1A4h]
  char v71; // [rsp+48h] [rbp-1A0h]
  char IsRangeAllocated; // [rsp+4Ah] [rbp-19Eh]
  char v73; // [rsp+4Bh] [rbp-19Dh]
  unsigned __int16 v74; // [rsp+50h] [rbp-198h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-190h] BYREF
  __int64 v76; // [rsp+60h] [rbp-188h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-180h]
  int v78; // [rsp+70h] [rbp-178h]
  ULONG v79[2]; // [rsp+78h] [rbp-170h]
  ULONG v80; // [rsp+80h] [rbp-168h]
  unsigned int v81; // [rsp+84h] [rbp-164h]
  int v82; // [rsp+88h] [rbp-160h]
  int v83; // [rsp+8Ch] [rbp-15Ch]
  int v84; // [rsp+90h] [rbp-158h]
  unsigned int v85; // [rsp+94h] [rbp-154h]
  unsigned int v86; // [rsp+98h] [rbp-150h]
  unsigned int v87; // [rsp+9Ch] [rbp-14Ch]
  ULONG v88; // [rsp+A0h] [rbp-148h]
  char v89; // [rsp+A4h] [rbp-144h]
  __int16 v90; // [rsp+A8h] [rbp-140h]
  char v91; // [rsp+ACh] [rbp-13Ch]
  LARGE_INTEGER v92; // [rsp+B0h] [rbp-138h]
  PVOID Buffer; // [rsp+B8h] [rbp-130h]
  signed __int64 v94; // [rsp+C0h] [rbp-128h]
  __int64 v95; // [rsp+C8h] [rbp-120h] BYREF
  unsigned int v96; // [rsp+D0h] [rbp-118h]
  ULONG v97; // [rsp+D4h] [rbp-114h]
  __int64 v98; // [rsp+D8h] [rbp-110h] BYREF
  LONGLONG v99; // [rsp+E0h] [rbp-108h]
  unsigned __int64 v100; // [rsp+E8h] [rbp-100h]
  __int64 v101; // [rsp+F0h] [rbp-F8h] BYREF
  int v102; // [rsp+F8h] [rbp-F0h]
  unsigned int v103; // [rsp+FCh] [rbp-ECh]
  int v104; // [rsp+100h] [rbp-E8h]
  LARGE_INTEGER v105; // [rsp+108h] [rbp-E0h]
  _QWORD *v106; // [rsp+110h] [rbp-D8h]
  signed __int64 v107; // [rsp+118h] [rbp-D0h]
  __int64 v108; // [rsp+120h] [rbp-C8h]
  signed __int64 v109; // [rsp+128h] [rbp-C0h]
  PVOID v110; // [rsp+130h] [rbp-B8h]
  LONGLONG v111[3]; // [rsp+138h] [rbp-B0h] BYREF
  _SLIST_ENTRY v112[9]; // [rsp+150h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+200h] [rbp+18h]
  char Lengtha; // [rsp+200h] [rbp+18h]
  char v116; // [rsp+208h] [rbp+20h]

  v2 = (__int64)a2;
  v4 = 0LL;
  Irp = 0LL;
  memset(v112, 0, 0x58uLL);
  v83 = 0;
  v82 = 0;
  v70 = 0;
  v69 = 0;
  v116 = 0;
  IsRangeAllocated = 1;
  v71 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(v2 + 184);
  Buffer = *(PVOID *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)Buffer, (__int64)&v76, &v95, (__int64)&v98, (__int64)&v101, 1) != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195725LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1195726LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = v98;
  if ( (*(_WORD *)(v98 + 444) & 0x4000) == 0 )
  {
    v6 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1195736LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740633, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1195737LL;
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(v101 + 104) & 9) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1195746LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1195747LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v76 + 24) & 0x40000) != 0 )
  {
    v6 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1195756LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1195757LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v98 + 496) & 0x1000000) != 0 )
  {
    v6 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1195765LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741816, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1195766LL;
    goto LABEL_6;
  }
  v10 = *(unsigned int **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v11 = NtfsMapUserBuffer(v2, 16);
  v12 = *(unsigned int *)(v5 + 8);
  v86 = v12;
  if ( Length >= 0x10 && (unsigned int)v12 >= 0x30 )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v10, Length, 1u);
      ProbeForWrite(v11, (unsigned int)v12, 1u);
      v13 = (unsigned int)v12;
    }
    else
    {
      v13 = v12;
    }
    v14 = *(_QWORD *)v10;
    v108 = *(_QWORD *)v10;
    v15 = v10[2];
    v78 = v15;
    memset(v11, 0, v13);
    v16 = *(_QWORD *)(v95 + 320);
    if ( v16 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 1u);
      v71 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v95 + 320) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v101) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1195881LL);
        v70 = -1072103362;
LABEL_180:
        v4 = Irp;
        goto LABEL_181;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v9 + 168), v9, 0);
    if ( v14 >= *(_QWORD *)(v9 + 32) || v14 >= *(_QWORD *)(v9 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1195918LL);
      v70 = -1073741807;
      goto LABEL_180;
    }
    if ( v14 < 0 || !(_DWORD)v15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1195929LL);
      v70 = -1073740631;
      goto LABEL_180;
    }
    v17 = v76;
    v18 = *(_DWORD *)(v76 + 364);
    v19 = v18 - 1;
    v20 = -v18 & (v18 - 1 + *(_QWORD *)(v9 + 40));
    v107 = v20;
    v109 = v20;
    if ( v14 >= v20 )
    {
      v21 = *(_WORD *)(v9 + 444);
      if ( (_BYTE)v21 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1195960LL);
        v4 = Irp;
        v22 = v78;
      }
      else
      {
        if ( v21 >= 0 || ((*(_DWORD *)(v9 + 436) - 1) & (unsigned int)v14) != 0 )
          v23 = -v18 & (v15 + v18 - 1);
        else
          v23 = -*(_DWORD *)(v9 + 436) & (v15 + *(_DWORD *)(v9 + 436) - 1);
        v24 = 0;
        for ( i = v23 - 1; ; i >>= 1 )
        {
          v80 = i;
          if ( !i )
            break;
          ++v24;
        }
        v22 = 1 << v24;
        v78 = 1 << v24;
        *v11 = v14;
        *((_DWORD *)v11 + 2) = 48;
        v26 = (unsigned int)(1 << v24);
        if ( v26 >= *(_QWORD *)(v9 + 32) - v14 )
          LODWORD(v26) = *(_DWORD *)(v9 + 32) - v14;
        *((_DWORD *)v11 + 3) = v26;
        *((_DWORD *)v11 + 4) = 0;
        *((_WORD *)v11 + 10) = 0;
        *((_BYTE *)v11 + 22) = v24;
        *((_BYTE *)v11 + 23) = v24;
        *((_BYTE *)v11 + 24) = *(_BYTE *)(v76 + 488);
        *((_BYTE *)v11 + 25) = 1;
        *((_WORD *)v11 + 13) = 1;
        v106 = v11 + 4;
        *((_DWORD *)v11 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v11 + 9) = 16;
        if ( *(__int16 *)(v9 + 444) < 0 )
        {
          v22 &= -(((unsigned int)v14 & (*(_DWORD *)(v9 + 436) - 1)) != 0LL);
          v78 = v22;
          *((_DWORD *)v11 + 10) = 1;
          *((_BYTE *)v11 + 25) = 2;
        }
        if ( v22 + 48 > v86 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1196088LL);
          v4 = Irp;
          v22 = v78;
        }
        *((_DWORD *)v11 + 7) = v22;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(v22 + 48);
      v70 = 0;
      goto LABEL_181;
    }
    if ( v14 + v15 <= v20 )
    {
      v27 = 0;
    }
    else
    {
      LODWORD(v15) = v20 - v14;
      v78 = v20 - v14;
      v27 = 1;
    }
    v104 = v19;
    v28 = *(_WORD *)(v9 + 444);
    if ( (v28 & 0x80FF) == 0 )
    {
      *((_WORD *)v11 + 10) = 0;
      v29.QuadPart = v14 & -*(_DWORD *)(v17 + 364);
      FileOffset = v29;
      v30 = -*(_DWORD *)(v17 + 364) & (v15 + v14 - 1 + *(_DWORD *)(v17 + 364) - v29.LowPart);
      v31 = 0;
      for ( j = v30 - 1; ; j >>= 1 )
      {
        v80 = j;
        if ( !j )
          break;
        ++v31;
      }
      if ( !v27 )
      {
        v30 = 1 << v31;
        if ( v29.QuadPart + (unsigned int)(1 << v31) > v20 )
          v30 = v20 - v29.LowPart;
      }
      LOWORD(v33) = 1;
      v84 = 1;
      v90 = 1;
      *(_QWORD *)v79 = v30;
      v81 = v30;
      v34 = v29.QuadPart + (1LL << v31);
      if ( v34 >= *(_QWORD *)(v9 + 32) )
        v34 = *(_QWORD *)(v9 + 32);
      v99 = v34;
      v35 = -*(_DWORD *)(v76 + 364) & (unsigned __int64)(v34 + *(_DWORD *)(v76 + 364) - 1);
      v100 = v35;
      *((_BYTE *)v11 + 22) = v31;
      *((_BYTE *)v11 + 23) = v31;
      v92 = v105;
      v88 = v97;
      goto LABEL_92;
    }
    if ( (_BYTE)v28 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1196353LL);
      v70 = -1073741822;
      goto LABEL_173;
    }
    v116 = 1;
    v91 = *(_BYTE *)(v9 + 446) + *(_BYTE *)(v76 + 488);
    Lengtha = v91;
    *((_WORD *)v11 + 10) = 0;
    v36 = v14 & -*(_DWORD *)(v76 + 364);
    FileOffset.QuadPart = v36;
    v37 = v15;
    v30 = -*(_DWORD *)(v76 + 364) & (v15 + *(_DWORD *)(v76 + 364) - v36 + v14 - 1);
    v38 = *(_DWORD *)(v9 + 436);
    v92.QuadPart = v14 & -v38;
    v105 = v92;
    v39 = -v38 & (v14 + v38 - v92.LowPart - 1 + v15);
    v88 = v39;
    v97 = v39;
    v33 = v39 >> Lengtha;
    v84 = v39 >> Lengtha;
    v90 = v39 >> Lengtha;
    if ( !v90 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1196260LL);
      v70 = -1073740631;
LABEL_83:
      v2 = (__int64)a2;
LABEL_173:
      v4 = Irp;
LABEL_181:
      NtfsFreeIoContext(a1);
      if ( v4 )
      {
        v68 = (struct _MDL *)*((_QWORD *)v4 + 1);
        if ( v68 )
        {
          if ( v69 )
          {
            MmUnlockPages(v68);
            v68 = (struct _MDL *)*((_QWORD *)v4 + 1);
          }
          IoFreeMdl(v68);
        }
        IoFreeIrp(v4);
      }
      if ( v71 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v95 + 320) + 136LL));
      if ( NtfsStatusDebugFlags && v70 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v70, 1196953LL);
      v6 = v70;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v70, v2 != 0, v70 >= 0);
      return v6;
    }
    if ( (unsigned __int16)v33 <= 1u )
    {
      if ( !v27 )
      {
LABEL_89:
        v34 = v36 + v30;
        if ( v34 >= *(_QWORD *)(v9 + 32) )
          v34 = *(_QWORD *)(v9 + 32);
        v99 = v34;
        v35 = -*(_DWORD *)(v76 + 364) & (unsigned __int64)(v34 + *(_DWORD *)(v76 + 364) - 1);
        v100 = v35;
        *((_BYTE *)v11 + 22) = Lengtha;
        *((_BYTE *)v11 + 23) = Lengtha;
        *(_QWORD *)v79 = v81;
LABEL_92:
        v94 = v35;
        v102 = 4 * (unsigned __int16)v33 + 28;
        v40 = (~v19 & (4 * (unsigned __int16)v33 + 44 + v19 + (_DWORD)v11)) - (_DWORD)v11;
        v85 = v40;
        v87 = v40;
        if ( v40 <= v86 && (v116 || v30 + v40 >= v40 && v30 + v40 <= v86) )
        {
          v41 = (_DWORD *)v11 + (unsigned int)(unsigned __int16)v33 + 7;
          v106 = v41;
          *v41 = ExtendedEncryptedDataInfoSignature;
          v41[1] = 16;
          if ( *(__int16 *)(v9 + 444) < 0 )
            v41[2] = 1;
          *((_DWORD *)v11 + 2) = v40;
          *((_WORD *)v11 + 13) = v33;
          if ( (*(_DWORD *)(v9 + 496) & 0x10000) == 0 )
          {
            CcFlushCache(*((PSECTION_OBJECT_POINTERS *)Buffer + 5), &FileOffset, v30, a2 + 3);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
            *v11 = FileOffset.QuadPart;
            v42 = v76;
            *((_BYTE *)v11 + 24) = *(_BYTE *)(v76 + 488);
            *((_BYTE *)v11 + 25) = 1;
            if ( !*(_QWORD *)(a1 + 200) )
            {
              NtfsInitializeIoContext(a1, v112, 0);
              v42 = v76;
            }
            v43 = a2;
            a2[3].Information = *((unsigned int *)v11 + 2);
            LOWORD(v44) = 0;
            v74 = 0;
            QuadPart = FileOffset.QuadPart;
            while ( 1 )
            {
              v46 = v84;
              if ( (unsigned __int16)v44 >= (unsigned __int16)v84 )
              {
                *((_DWORD *)v11 + 3) = v34 - *(_DWORD *)v11;
                *((_DWORD *)v11 + 4) = v83;
                v2 = (__int64)a2;
                goto LABEL_181;
              }
              v73 = 0;
              v89 = 0;
              v47 = v85;
              Buffer = (char *)v11 + v85;
              v110 = Buffer;
              v48 = v116;
              if ( v116 )
              {
                v49 = QuadPart >> *(_BYTE *)(v42 + 488);
                v50 = QuadPart + *(unsigned int *)(v98 + 436);
                v51 = v50;
                if ( v94 < v50 )
                  v51 = v94;
                v52 = (v51 + *(unsigned int *)(v76 + 480)) >> *(_BYTE *)(v42 + 488);
                if ( v94 < v50 )
                  LODWORD(v50) = v94;
                *(_QWORD *)v79 = (unsigned int)(v50 - QuadPart);
                v81 = v50 - QuadPart;
                NtfsPreloadAllocationInternal(a1, v98, 0, v49, v52 - 1, 0LL);
                v53 = v49;
                v9 = v98;
                IsRangeAllocated = NtfsIsRangeAllocated(v98, v53, v52, 0, v111);
                QuadPart = FileOffset.QuadPart;
                v43 = a2;
                v47 = v85;
                v46 = v84;
                LOWORD(v44) = v74;
                v48 = v116;
              }
              if ( IsRangeAllocated )
              {
                if ( v48 )
                {
                  if ( v46 != 1 || QuadPart == v92.QuadPart && v30 == v88 )
                  {
                    v56 = v79[0];
                  }
                  else
                  {
                    v54 = 0;
                    for ( k = v30 - 1; ; k >>= 1 )
                    {
                      v80 = k;
                      if ( !k )
                        break;
                      ++v54;
                    }
                    v30 = 1 << v54;
                    v56 = 1 << v54;
                    *(_QWORD *)v79 = (unsigned int)(1 << v54);
                    v81 = 1 << v54;
                    *((_BYTE *)v11 + 22) = v54;
                    *((_BYTE *)v11 + 23) = v54;
                    QuadPart = FileOffset.QuadPart;
                    v34 = FileOffset.QuadPart + (unsigned int)(1 << v54);
                    if ( v34 >= *(_QWORD *)(v9 + 32) )
                      v34 = *(_QWORD *)(v9 + 32);
                    v99 = v34;
                    v94 = -*(_DWORD *)(v76 + 364) & (unsigned __int64)(v34 + *(_DWORD *)(v76 + 364) - 1);
                    v100 = v94;
                  }
                  if ( QuadPart + v56 > v107 )
                  {
                    v56 = v107 - QuadPart;
                    *(_QWORD *)v79 = (unsigned int)(v107 - QuadPart);
                    v81 = v107 - QuadPart;
                  }
                  if ( v56 + v47 < v47 || v56 + v47 > v86 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_131;
                    v57 = 1196616LL;
LABEL_130:
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v57);
                    goto LABEL_131;
                  }
                }
                else
                {
                  v56 = v79[0];
                }
                v58 = IoBuildAsynchronousFsdRequest(
                        3u,
                        *(PDEVICE_OBJECT *)(*(_QWORD *)(v76 + 248) + 8LL),
                        Buffer,
                        v56,
                        &FileOffset,
                        0LL);
                v4 = v58;
                Irp = v58;
                if ( !v58 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1196636LL);
                  v70 = -1073741670;
                  v2 = (__int64)a2;
                  goto LABEL_173;
                }
                --*((_BYTE *)v58 + 67);
                v59 = *((_QWORD *)v58 + 23) - 72LL;
                v111[1] = v59;
                *((_QWORD *)v58 + 23) = v59;
                *(_QWORD *)(v59 + 40) = *(_QWORD *)(*(_QWORD *)(v76 + 248) + 8LL);
                *((_QWORD *)v58 + 14) = Buffer;
                NtfsLockUserBuffer(a1, (__int64)v58, IoWriteAccess, v79[0]);
                v69 = 1;
                *(_BYTE *)(a1 + 28) = 3;
                NtfsNonCachedIo(a1, v4, v9, (_SLIST_ENTRY *)FileOffset.QuadPart, v79[0], 2);
                v96 = *((_DWORD *)v4 + 14);
                v60 = v96;
                v43[3].Information += v96;
                v44 = v74;
                *((_DWORD *)v11 + v74 + 7) = v60;
                v85 += v60;
                v87 = v85;
                v61 = v60;
              }
              else
              {
                v60 = *(_DWORD *)(v9 + 436);
                v96 = v60;
                *(_QWORD *)v79 = v60;
                v81 = v60;
                v73 = 1;
                if ( v46 == 1 && (QuadPart != v92.QuadPart || v30 != v88) )
                {
                  FileOffset = v92;
                  *v11 = v92.QuadPart;
                  v30 = v88;
                  v34 = FileOffset.QuadPart + v88;
                  if ( v34 >= *(_QWORD *)(v9 + 32) )
                    v34 = *(_QWORD *)(v9 + 32);
                  v99 = v34;
                  v94 = -*(_DWORD *)(v76 + 364) & (unsigned __int64)(v34 + *(_DWORD *)(v76 + 364) - 1);
                  v100 = v94;
                }
                v44 = (unsigned __int16)v44;
                *((_DWORD *)v11 + (unsigned __int16)v44 + 7) = 0;
                v61 = 0;
              }
              v62 = *(LARGE_INTEGER *)(v9 + 32);
              v63 = FileOffset;
              if ( v60 + FileOffset.QuadPart <= v62.QuadPart )
              {
                v82 += v60;
              }
              else
              {
                if ( FileOffset.QuadPart < v62.QuadPart )
                  v82 += v62.LowPart - FileOffset.LowPart;
                if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0 )
                {
                  v43[3].Information -= v61;
                  v64 = -*(_DWORD *)(v76 + 364) & (*(_DWORD *)(v76 + 364) + v82 - 1);
                  v103 = v64;
                  v43[3].Information += v64;
                  *((_DWORD *)v11 + v44 + 7) = v64;
                  v63 = FileOffset;
                }
              }
              v65 = *(_QWORD *)(v9 + 40);
              if ( v60 + v63.QuadPart <= v65 )
              {
                v83 += v60;
              }
              else if ( v65 > v63.QuadPart )
              {
                if ( (_WORD)v84 == 1 && !v73 )
                {
                  v66 = ((v65 + 511) & 0xFFFFFE00) - v63.LowPart;
                  if ( v66 > 0 && v66 < v60 )
                  {
                    memset((char *)Buffer + v66, 0, v60 - v66);
                    v63 = FileOffset;
                  }
                }
                v83 += *(_DWORD *)(v9 + 40) - v63.LowPart;
              }
              QuadPart = v79[0] + v63.QuadPart;
              FileOffset.QuadPart = QuadPart;
              if ( v4 )
              {
                v67 = (struct _MDL *)*((_QWORD *)v4 + 1);
                if ( v67 )
                {
                  if ( v69 )
                  {
                    MmUnlockPages(v67);
                    v69 = 0;
                    *(_DWORD *)(a1 + 12) &= ~0x40000u;
                    v67 = (struct _MDL *)*((_QWORD *)v4 + 1);
                  }
                  IoFreeMdl(v67);
                  *((_QWORD *)v4 + 1) = 0LL;
                }
                IoFreeIrp(v4);
                v4 = 0LL;
                Irp = 0LL;
                QuadPart = FileOffset.QuadPart;
              }
              LOWORD(v44) = ++v74;
              v42 = v76;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1196425LL);
          v70 = -1073741202;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            v57 = 1196389LL;
            goto LABEL_130;
          }
LABEL_131:
          v70 = -1073741789;
        }
        goto LABEL_83;
      }
      v87 = (~v19 & ((_DWORD)v11 + v19 + 32)) - (_DWORD)v11;
      if ( v39 + v87 > v86 )
      {
        v36 = v14 & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = v14 & 0xFFFFFFFFFFFF0000uLL;
        v30 = (v37 - (v14 & 0xFFFF0000) + v14 + 0xFFFF) & 0xFFFF0000;
        goto LABEL_89;
      }
    }
    FileOffset = v92;
    v30 = v39;
    v36 = v92.QuadPart;
    goto LABEL_89;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1195787LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1195788LL);
  return 3221225507LL;
}
