/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01C9AEC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0008D54 (NtfsLockUserBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0118A4C (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  __int64 v2; // r12
  PIRP v4; // r14
  ULONG_PTR Information; // rbx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rdi
  unsigned int *v11; // r13
  _QWORD *v12; // rsi
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // r9
  __int64 QuadPart; // rdx
  __int64 v21; // rcx
  int v22; // r11d
  int v23; // r10d
  __int16 v24; // cx
  int v25; // eax
  char v26; // r8
  ULONG v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  signed __int64 v30; // r11
  __int16 v31; // ax
  LARGE_INTEGER v32; // rdx
  ULONG v33; // r12d
  char v34; // r8
  ULONG i; // eax
  LONGLONG v36; // r13
  unsigned __int64 v37; // rdx
  int v38; // ecx
  ULONG v39; // r13d
  _DWORD *v40; // rcx
  __int64 v41; // r9
  _IO_STATUS_BLOCK *v42; // rbx
  __int16 v43; // cx
  unsigned int v44; // r10d
  PSECTION_OBJECT_POINTERS *v45; // r11
  char v46; // al
  LONGLONG v47; // rdi
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rbx
  unsigned int v51; // r9d
  __int64 v52; // rdx
  char v53; // cl
  ULONG j; // r12d
  __int64 v55; // r8
  PIRP v56; // rax
  __int64 v57; // rdx
  unsigned int v58; // r8d
  unsigned int v59; // r11d
  LARGE_INTEGER v60; // rcx
  LARGE_INTEGER v61; // rdx
  unsigned int v62; // edx
  signed __int64 v63; // r9
  int v64; // ecx
  int v65; // eax
  struct _MDL *v66; // rcx
  __int64 v67; // r9
  struct _MDL *v68; // rcx
  char v69; // [rsp+41h] [rbp-197h]
  int v70; // [rsp+44h] [rbp-194h]
  char v71; // [rsp+48h] [rbp-190h]
  char IsRangeAllocated; // [rsp+49h] [rbp-18Fh]
  char v73; // [rsp+4Ah] [rbp-18Eh]
  unsigned __int16 v74; // [rsp+50h] [rbp-188h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-180h] BYREF
  __int64 v76; // [rsp+60h] [rbp-178h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-170h]
  ULONG v78[2]; // [rsp+70h] [rbp-168h]
  unsigned int v79; // [rsp+78h] [rbp-160h]
  ULONG v80; // [rsp+7Ch] [rbp-15Ch]
  unsigned int v81; // [rsp+80h] [rbp-158h]
  unsigned int v82; // [rsp+84h] [rbp-154h]
  int v83; // [rsp+88h] [rbp-150h]
  unsigned int v84; // [rsp+8Ch] [rbp-14Ch]
  int v85; // [rsp+90h] [rbp-148h]
  ULONG v86; // [rsp+94h] [rbp-144h]
  unsigned int v87; // [rsp+98h] [rbp-140h]
  int v88; // [rsp+9Ch] [rbp-13Ch]
  char v89; // [rsp+A0h] [rbp-138h]
  __int16 v90; // [rsp+A4h] [rbp-134h]
  char v91; // [rsp+A8h] [rbp-130h]
  LARGE_INTEGER v92; // [rsp+B0h] [rbp-128h]
  PSECTION_OBJECT_POINTERS *v93; // [rsp+B8h] [rbp-120h]
  signed __int64 v94; // [rsp+C0h] [rbp-118h]
  __int64 v95; // [rsp+C8h] [rbp-110h] BYREF
  unsigned int v96; // [rsp+D0h] [rbp-108h]
  ULONG v97; // [rsp+D4h] [rbp-104h]
  __int64 v98; // [rsp+D8h] [rbp-100h] BYREF
  LONGLONG v99; // [rsp+E0h] [rbp-F8h]
  unsigned __int64 v100; // [rsp+E8h] [rbp-F0h]
  __int64 v101; // [rsp+F0h] [rbp-E8h] BYREF
  signed __int64 v102; // [rsp+F8h] [rbp-E0h]
  int v103; // [rsp+100h] [rbp-D8h]
  unsigned int v104; // [rsp+104h] [rbp-D4h]
  int v105; // [rsp+108h] [rbp-D0h]
  LARGE_INTEGER v106; // [rsp+110h] [rbp-C8h]
  _QWORD *v107; // [rsp+118h] [rbp-C0h]
  __int64 v108; // [rsp+120h] [rbp-B8h]
  signed __int64 v109; // [rsp+128h] [rbp-B0h]
  PSECTION_OBJECT_POINTERS *v110; // [rsp+130h] [rbp-A8h]
  __int64 v111[3]; // [rsp+138h] [rbp-A0h] BYREF
  char v112[136]; // [rsp+150h] [rbp-88h] BYREF
  unsigned int Length; // [rsp+1F0h] [rbp+18h]
  char Lengtha; // [rsp+1F0h] [rbp+18h]
  char v116; // [rsp+1F8h] [rbp+20h]

  v2 = (__int64)a2;
  v4 = 0LL;
  Irp = 0LL;
  v85 = 0;
  v83 = 0;
  v70 = 0;
  v69 = 0;
  v116 = 0;
  IsRangeAllocated = 1;
  v71 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  Information = a2[11].Information;
  v93 = *(PSECTION_OBJECT_POINTERS **)(Information + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v93, (__int64)&v76, &v95, (__int64)&v98, (__int64)&v101, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204851LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204852LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = v98;
  if ( (*(_WORD *)(v98 + 444) & 0x4000) == 0 )
  {
    v7 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226663LL, 1204862LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204863LL;
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(v101 + 104) & 9) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204872LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204873LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v76 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1204882LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204883LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v98 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1204891LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204892LL;
    goto LABEL_6;
  }
  v11 = *(unsigned int **)(Information + 32);
  Length = *(_DWORD *)(Information + 16);
  v12 = NtfsMapUserBuffer(v2, 16);
  v13 = *(_DWORD *)(Information + 8);
  v81 = v13;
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
    v108 = *(_QWORD *)v11;
    v16 = v11[2];
    v79 = v16;
    memset(v12, 0, v13);
    v17 = *(_QWORD *)(v95 + 304);
    if ( v17 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 128), 1u);
      QuadPart = 1LL;
      v71 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v95 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v101) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1205007LL);
        v70 = -1072103362;
LABEL_176:
        v4 = Irp;
        goto LABEL_177;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v10, 0);
    if ( v15 >= *(_QWORD *)(v10 + 32) || v15 >= *(_QWORD *)(v10 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1205044LL);
      v70 = -1073741807;
      goto LABEL_176;
    }
    QuadPart = 0LL;
    if ( v15 < 0 || !(_DWORD)v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1205055LL);
      v70 = -1073740631;
      goto LABEL_176;
    }
    v21 = v76;
    v22 = *(_DWORD *)(v76 + 356);
    v23 = v22 - 1;
    v18 = (unsigned int)-v22;
    v19 = (int)v18 & (v22 - 1 + *(_QWORD *)(v10 + 40));
    v102 = v19;
    v109 = v19;
    if ( v15 >= v19 )
    {
      v24 = *(_WORD *)(v10 + 444);
      if ( (_BYTE)v24 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1205086LL);
        v4 = Irp;
        QuadPart = v79;
      }
      else
      {
        if ( v24 >= 0 || ((*(_DWORD *)(v10 + 436) - 1) & (unsigned int)v15) != 0 )
          v25 = v18 & (v16 + v22 - 1);
        else
          v25 = -*(_DWORD *)(v10 + 436) & (v16 + *(_DWORD *)(v10 + 436) - 1);
        v26 = 0;
        v27 = v25 - 1;
        v19 = 1LL;
        while ( 1 )
        {
          v80 = v27;
          if ( !v27 )
            break;
          ++v26;
          v27 >>= 1;
        }
        QuadPart = (unsigned int)(1 << v26);
        v79 = 1 << v26;
        *v12 = v15;
        *((_DWORD *)v12 + 2) = 48;
        v28 = QuadPart;
        if ( QuadPart >= *(_QWORD *)(v10 + 32) - v15 )
          v28 = *(_DWORD *)(v10 + 32) - v15;
        *((_DWORD *)v12 + 3) = v28;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v26;
        *((_BYTE *)v12 + 23) = v26;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v76 + 480);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        v18 = (__int64)(v12 + 4);
        v107 = v12 + 4;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v10 + 444) < 0 )
        {
          v29 = ((unsigned int)v15 & (*(_DWORD *)(v10 + 436) - 1)) != 0LL ? QuadPart : 0;
          QuadPart = v29;
          v79 = v29;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( (int)QuadPart + 48 > v81 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1205214LL);
          v4 = Irp;
          QuadPart = v79;
        }
        *((_DWORD *)v12 + 7) = QuadPart;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(QuadPart + 48);
      v70 = 0;
      goto LABEL_177;
    }
    v30 = v15 + v16;
    if ( v15 + v16 > v19 )
    {
      LODWORD(v16) = v19 - v15;
      v79 = v19 - v15;
    }
    v105 = v23;
    v31 = *(_WORD *)(v10 + 444);
    v18 = 33023LL;
    if ( (v31 & 0x80FF) == 0 )
    {
      *((_WORD *)v12 + 10) = 0;
      v32.QuadPart = v15 & -*(_DWORD *)(v21 + 356);
      FileOffset = v32;
      v33 = -*(_DWORD *)(v21 + 356) & (v16 + v15 - 1 + *(_DWORD *)(v21 + 356) - v32.LowPart);
      v34 = 0;
      for ( i = v33 - 1; ; i >>= 1 )
      {
        v80 = i;
        if ( !i )
          break;
        ++v34;
      }
      if ( v30 <= v19 )
      {
        v33 = 1 << v34;
        if ( v32.QuadPart + (unsigned int)(1 << v34) > v19 )
          v33 = v19 - v32.LowPart;
      }
      v19 = 1LL;
      v84 = 1;
      v90 = 1;
      *(_QWORD *)v78 = v33;
      v82 = v33;
      v36 = v32.QuadPart + (1LL << v34);
      if ( v36 >= *(_QWORD *)(v10 + 32) )
        v36 = *(_QWORD *)(v10 + 32);
      v99 = v36;
      v37 = -*(_DWORD *)(v76 + 356) & (unsigned __int64)(v36 + *(_DWORD *)(v76 + 356) - 1);
      v100 = v37;
      *((_BYTE *)v12 + 22) = v34;
      *((_BYTE *)v12 + 23) = v34;
      v92 = v106;
      v86 = v97;
      goto LABEL_90;
    }
    if ( (_BYTE)v31 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1205479LL);
      v70 = -1073741822;
      goto LABEL_169;
    }
    v116 = 1;
    v91 = *(_BYTE *)(v10 + 446) + *(_BYTE *)(v76 + 480);
    Lengtha = v91;
    *((_WORD *)v12 + 10) = 0;
    QuadPart = v15 & -*(_DWORD *)(v76 + 356);
    FileOffset.QuadPart = QuadPart;
    v18 = (unsigned int)v16;
    v33 = -*(_DWORD *)(v76 + 356) & (v16 + *(_DWORD *)(v76 + 356) - QuadPart + v15 - 1);
    v38 = *(_DWORD *)(v10 + 436);
    v92.QuadPart = v15 & -v38;
    v106 = v92;
    v39 = -v38 & (v15 + v38 - v92.LowPart - 1 + v16);
    v86 = v39;
    v97 = v39;
    v84 = v39 >> Lengtha;
    v90 = v39 >> Lengtha;
    v19 = v102;
    if ( !v90 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226665LL, 1205386LL);
      v70 = -1073740631;
LABEL_81:
      v2 = (__int64)a2;
LABEL_169:
      v4 = Irp;
LABEL_177:
      NtfsFreeIoContext(a1, QuadPart, v18, v19);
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
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v95 + 304) + 128LL));
      if ( NtfsStatusDebugFlags && v70 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v70, 1206075LL);
      v7 = v70;
      LOBYTE(v67) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v2, v70, v67, v70 >= 0);
      return v7;
    }
    if ( (unsigned __int16)(v39 >> Lengtha) <= 1u )
    {
      if ( v30 <= v102 )
      {
LABEL_87:
        v36 = QuadPart + v33;
        if ( v36 >= *(_QWORD *)(v10 + 32) )
          v36 = *(_QWORD *)(v10 + 32);
        v99 = v36;
        v37 = -*(_DWORD *)(v76 + 356) & (unsigned __int64)(v36 + *(_DWORD *)(v76 + 356) - 1);
        v100 = v37;
        *((_BYTE *)v12 + 22) = Lengtha;
        *((_BYTE *)v12 + 23) = Lengtha;
        *(_QWORD *)v78 = v82;
        v19 = v84;
LABEL_90:
        v94 = v37;
        v103 = 4 * (unsigned __int16)v19 + 28;
        QuadPart = (~v23 & (4 * (unsigned __int16)v19 + 44 + v23 + (_DWORD)v12)) - (unsigned int)v12;
        v87 = QuadPart;
        v88 = (~v23 & (4 * (unsigned __int16)v19 + 44 + v23 + (_DWORD)v12)) - (_DWORD)v12;
        v18 = v81;
        if ( (unsigned int)QuadPart <= v81 && (v116 || v33 + (unsigned int)QuadPart <= v81) )
        {
          v40 = (_DWORD *)v12 + (unsigned int)(unsigned __int16)v19 + 7;
          v107 = v40;
          *v40 = ExtendedEncryptedDataInfoSignature;
          v40[1] = 16;
          if ( *(__int16 *)(v10 + 444) < 0 )
            v40[2] = 1;
          *((_DWORD *)v12 + 2) = QuadPart;
          *((_WORD *)v12 + 13) = v19;
          if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
          {
            CcFlushCache(v93[5], &FileOffset, v33, a2 + 3);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
            *v12 = FileOffset.QuadPart;
            v18 = v76;
            *((_BYTE *)v12 + 24) = *(_BYTE *)(v76 + 480);
            *((_BYTE *)v12 + 25) = 1;
            if ( !*(_QWORD *)(a1 + 168) )
            {
              NtfsInitializeIoContext(a1, v112, 0LL, v41);
              v18 = v76;
            }
            v42 = a2;
            a2[3].Information = *((unsigned int *)v12 + 2);
            v19 = 0LL;
            v74 = 0;
            QuadPart = FileOffset.QuadPart;
            while ( 1 )
            {
              v43 = v84;
              if ( (unsigned __int16)v19 >= (unsigned __int16)v84 )
              {
                *((_DWORD *)v12 + 3) = v36 - *(_DWORD *)v12;
                *((_DWORD *)v12 + 4) = v85;
                v2 = (__int64)a2;
                goto LABEL_177;
              }
              v73 = 0;
              v89 = 0;
              v44 = v87;
              v45 = (PSECTION_OBJECT_POINTERS *)((char *)v12 + v87);
              v93 = v45;
              v110 = v45;
              v46 = v116;
              if ( v116 )
              {
                v47 = QuadPart >> *(_BYTE *)(v18 + 480);
                v48 = QuadPart + *(unsigned int *)(v98 + 436);
                v49 = v48;
                if ( v94 < v48 )
                  v49 = v94;
                v50 = (v49 + *(unsigned int *)(v76 + 472)) >> *(_BYTE *)(v18 + 480);
                if ( v94 < v48 )
                  LODWORD(v48) = v94;
                v51 = v48 - QuadPart;
                *(_QWORD *)v78 = v51;
                v82 = v51;
                NtfsPreloadAllocation(a1, v98, v47, v50 - 1);
                v52 = v47;
                v10 = v98;
                IsRangeAllocated = NtfsIsRangeAllocated(v98, v52, v50, 0, v111);
                QuadPart = FileOffset.QuadPart;
                v42 = a2;
                v44 = v87;
                LOWORD(v19) = v74;
                v45 = v93;
                v43 = v84;
                v46 = v116;
              }
              v18 = 0LL;
              if ( IsRangeAllocated )
              {
                if ( v46 )
                {
                  if ( v43 != 1 || QuadPart == v92.QuadPart && v33 == v86 )
                  {
                    v19 = *(_QWORD *)v78;
                  }
                  else
                  {
                    v53 = 0;
                    for ( j = v33 - 1; ; j >>= 1 )
                    {
                      v80 = j;
                      if ( !j )
                        break;
                      ++v53;
                    }
                    v33 = 1 << v53;
                    v19 = (unsigned int)(1 << v53);
                    *(_QWORD *)v78 = v19;
                    v82 = 1 << v53;
                    *((_BYTE *)v12 + 22) = v53;
                    *((_BYTE *)v12 + 23) = v53;
                    QuadPart = FileOffset.QuadPart;
                    v36 = FileOffset.QuadPart + v19;
                    if ( FileOffset.QuadPart + v19 >= *(_QWORD *)(v10 + 32) )
                      v36 = *(_QWORD *)(v10 + 32);
                    v99 = v36;
                    v94 = -*(_DWORD *)(v76 + 356) & (unsigned __int64)(v36 + *(_DWORD *)(v76 + 356) - 1);
                    v100 = v94;
                    v18 = 0LL;
                  }
                  if ( QuadPart + (unsigned int)v19 > v102 )
                  {
                    v19 = (unsigned int)(v102 - QuadPart);
                    *(_QWORD *)v78 = v19;
                    v82 = v102 - QuadPart;
                  }
                  if ( (unsigned int)v19 + v44 > v81 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_127;
                    v55 = 1205738LL;
LABEL_126:
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v55);
                    goto LABEL_127;
                  }
                }
                else
                {
                  LODWORD(v19) = v78[0];
                }
                v56 = IoBuildAsynchronousFsdRequest(
                        3u,
                        *(PDEVICE_OBJECT *)(*(_QWORD *)(v76 + 240) + 8LL),
                        v45,
                        v19,
                        &FileOffset,
                        0LL);
                v4 = v56;
                Irp = v56;
                if ( !v56 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1205758LL);
                  v70 = -1073741670;
                  v2 = (__int64)a2;
                  goto LABEL_169;
                }
                --*((_BYTE *)v56 + 67);
                v57 = *((_QWORD *)v56 + 23) - 72LL;
                v111[1] = v57;
                *((_QWORD *)v56 + 23) = v57;
                *(_QWORD *)(v57 + 40) = *(_QWORD *)(*(_QWORD *)(v76 + 240) + 8LL);
                *((_QWORD *)v56 + 14) = v93;
                NtfsLockUserBuffer(a1, (__int64)v56, IoWriteAccess, v78[0]);
                v69 = 1;
                *(_BYTE *)(a1 + 28) = 3;
                NtfsNonCachedIo(a1, (PMDL *)v4, v10, (LARGE_INTEGER *)FileOffset.QuadPart, v78[0], 2);
                v96 = *((_DWORD *)v4 + 14);
                v58 = v96;
                v42[3].Information += v96;
                v19 = v74;
                *((_DWORD *)v12 + v74 + 7) = v58;
                v87 += v58;
                v88 = v87;
                v59 = v58;
              }
              else
              {
                v58 = *(_DWORD *)(v10 + 436);
                v96 = v58;
                *(_QWORD *)v78 = v58;
                v82 = v58;
                v73 = 1;
                if ( v43 == 1 && (QuadPart != v92.QuadPart || v33 != v86) )
                {
                  FileOffset = v92;
                  *v12 = v92.QuadPart;
                  v33 = v86;
                  v36 = FileOffset.QuadPart + v86;
                  if ( v36 >= *(_QWORD *)(v10 + 32) )
                    v36 = *(_QWORD *)(v10 + 32);
                  v99 = v36;
                  v94 = -*(_DWORD *)(v76 + 356) & (unsigned __int64)(v36 + *(_DWORD *)(v76 + 356) - 1);
                  v100 = v94;
                }
                v19 = (unsigned __int16)v19;
                *((_DWORD *)v12 + (unsigned __int16)v19 + 7) = 0;
                v59 = 0;
              }
              v60 = *(LARGE_INTEGER *)(v10 + 32);
              v61 = FileOffset;
              if ( v58 + FileOffset.QuadPart <= v60.QuadPart )
              {
                v83 += v58;
              }
              else
              {
                if ( FileOffset.QuadPart < v60.QuadPart )
                  v83 += v60.LowPart - FileOffset.LowPart;
                if ( (*(_WORD *)(v10 + 444) & 0x80FF) == 0 )
                {
                  v42[3].Information -= v59;
                  v62 = -*(_DWORD *)(v76 + 356) & (*(_DWORD *)(v76 + 356) + v83 - 1);
                  v104 = v62;
                  v42[3].Information += v62;
                  *((_DWORD *)v12 + v19 + 7) = v62;
                  v61 = FileOffset;
                }
              }
              v63 = *(_QWORD *)(v10 + 40);
              if ( v58 + v61.QuadPart <= v63 )
              {
                v85 += v58;
              }
              else if ( v63 > v61.QuadPart )
              {
                v64 = *(_QWORD *)(v10 + 40);
                if ( (_WORD)v84 == 1 && !v73 )
                {
                  v65 = ((v63 + 511) & 0xFFFFFE00) - v61.LowPart;
                  if ( v65 > 0 && v65 < v58 )
                  {
                    memset((char *)v93 + v65, 0, v58 - v65);
                    v64 = *(_DWORD *)(v10 + 40);
                    v61 = FileOffset;
                  }
                }
                v85 += v64 - v61.LowPart;
              }
              QuadPart = v78[0] + v61.QuadPart;
              FileOffset.QuadPart = QuadPart;
              if ( v4 )
              {
                v66 = (struct _MDL *)*((_QWORD *)v4 + 1);
                if ( v66 )
                {
                  if ( v69 )
                  {
                    MmUnlockPages(v66);
                    v69 = 0;
                    *(_DWORD *)(a1 + 8) &= ~0x40000u;
                    v66 = (struct _MDL *)*((_QWORD *)v4 + 1);
                  }
                  IoFreeMdl(v66);
                  *((_QWORD *)v4 + 1) = 0LL;
                }
                IoFreeIrp(v4);
                v4 = 0LL;
                Irp = 0LL;
                QuadPart = FileOffset.QuadPart;
              }
              v19 = v74;
              LOWORD(v19) = ++v74;
              v18 = v76;
            }
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205549LL);
          v70 = -1073741202;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            v55 = 1205513LL;
            goto LABEL_126;
          }
LABEL_127:
          v70 = -1073741789;
        }
        goto LABEL_81;
      }
      v88 = (~v23 & ((_DWORD)v12 + v23 + 32)) - (_DWORD)v12;
      if ( v88 + v39 > v81 )
      {
        QuadPart = v15 & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = v15 & 0xFFFFFFFFFFFF0000uLL;
        v33 = (v18 - (v15 & 0xFFFF0000) + v15 + 0xFFFF) & 0xFFFF0000;
        goto LABEL_87;
      }
    }
    FileOffset = v92;
    v33 = v39;
    QuadPart = v92.QuadPart;
    goto LABEL_87;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204913LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204914LL);
  return 3221225507LL;
}
