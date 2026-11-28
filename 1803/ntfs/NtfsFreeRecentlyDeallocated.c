/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C00C9344
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0003840 (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003D1E4 (WPP_SF_qxD.c)
 *     WPP_SF_qqxxD @ 0x1C003D3C4 (WPP_SF_qqxxD.c)
 *     WPP_SF_qqdxx @ 0x1C00447FC (WPP_SF_qqdxx_ea_1C00447FC.c)
 *     WPP_SF_qxl @ 0x1C0044880 (WPP_SF_qxl.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0045DB8 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B6DA8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F6A6C (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C01F723C (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C022D258 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C022D7F4 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C022D894 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C022DFB4 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C022DFF0 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  LONGLONG v8; // rdx
  unsigned int *v9; // r15
  unsigned int *v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG i; // r13d
  LONGLONG v15; // rbx
  LONGLONG v16; // r13
  char v17; // r10
  char v18; // r13
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int appended; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rcx
  PDEVICE_OBJECT v32; // r10
  unsigned __int16 v33; // dx
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // ebx
  _BYTE *PoolWithTag; // r13
  unsigned int v42; // eax
  size_t v43; // r8
  int v44; // ebx
  bool v45; // r13
  ULONG FirstRunClear; // ebx
  _QWORD *v47; // rcx
  void **v48; // rax
  ULONG v49; // ebx
  LONGLONG v50; // rax
  int v51; // ecx
  PDEVICE_OBJECT v52; // rcx
  unsigned __int16 v53; // dx
  PDEVICE_OBJECT v54; // rcx
  unsigned __int16 v55; // dx
  PLONGLONG SectorCount; // [rsp+88h] [rbp-188h]
  __int64 v57; // [rsp+90h] [rbp-180h]
  LONGLONG v58; // [rsp+98h] [rbp-178h]
  LONGLONG v59; // [rsp+A0h] [rbp-170h]
  char v60; // [rsp+B8h] [rbp-158h]
  char v61; // [rsp+B9h] [rbp-157h]
  char v62; // [rsp+BAh] [rbp-156h] BYREF
  char v63; // [rsp+BBh] [rbp-155h]
  char v64; // [rsp+BCh] [rbp-154h]
  char v65; // [rsp+BDh] [rbp-153h]
  ULONG StartingIndex; // [rsp+C0h] [rbp-150h] BYREF
  LONGLONG v67; // [rsp+C8h] [rbp-148h] BYREF
  bool v68; // [rsp+D0h] [rbp-140h]
  int v69; // [rsp+D4h] [rbp-13Ch]
  LONGLONG Lbn; // [rsp+D8h] [rbp-138h] BYREF
  int v71; // [rsp+E0h] [rbp-130h]
  PVOID Entry; // [rsp+E8h] [rbp-128h] BYREF
  unsigned int *v73; // [rsp+F0h] [rbp-120h]
  __int64 v74; // [rsp+F8h] [rbp-118h]
  __int64 v75; // [rsp+100h] [rbp-110h] BYREF
  __int64 *v76; // [rsp+108h] [rbp-108h]
  unsigned int v77; // [rsp+114h] [rbp-FCh]
  ULONG v78; // [rsp+118h] [rbp-F8h]
  _BYTE v79[4]; // [rsp+11Ch] [rbp-F4h] BYREF
  LONGLONG v80[2]; // [rsp+120h] [rbp-F0h] BYREF
  PVOID P; // [rsp+130h] [rbp-E0h]
  __int64 v82; // [rsp+138h] [rbp-D8h] BYREF
  __int64 *v83; // [rsp+140h] [rbp-D0h]
  LONGLONG v84; // [rsp+148h] [rbp-C8h]
  int v85; // [rsp+150h] [rbp-C0h]
  LONGLONG v86; // [rsp+158h] [rbp-B8h] BYREF
  LONGLONG v87[2]; // [rsp+160h] [rbp-B0h] BYREF
  unsigned int v88; // [rsp+170h] [rbp-A0h]
  LONGLONG Vbn; // [rsp+178h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+180h] [rbp-90h] BYREF
  __int64 *v91; // [rsp+190h] [rbp-80h] BYREF
  __int64 v92; // [rsp+198h] [rbp-78h]
  unsigned __int64 v93; // [rsp+1A0h] [rbp-70h]
  _DWORD v94[2]; // [rsp+1B8h] [rbp-58h] BYREF
  LONGLONG v95; // [rsp+1C0h] [rbp-50h]

  v80[1] = a1;
  v74 = a2;
  v77 = 0;
  P = 0LL;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v57) = a4;
    SectorCount = *a3;
    WPP_SF_qxl(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v6 = (_QWORD *)(a2 + 1592);
  if ( (_QWORD *)*v6 != v6 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 0);
      v60 = *(_BYTE *)(a2 + 5201);
      v65 = v60;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v55 = 35;
          goto LABEL_239;
        }
        return;
      }
      v9 = *(unsigned int **)(a2 + 1600);
      v73 = v9;
      while ( 1 )
      {
LABEL_7:
        v10 = (unsigned int *)(a2 + 1592);
        if ( *(unsigned int **)v10 == v10 )
          goto LABEL_13;
        if ( v61 )
          goto LABEL_212;
        v11 = v9[14];
        if ( (v9[14] & 1) == 0 && (v11 & 0x30) == 0 )
        {
          v12 = *((_QWORD *)v9 + 5);
          if ( !v12 || (v8 = (LONGLONG)a3, (__int64)*a3 <= v12) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v9[14] & 1) == 0 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x24u,
            (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
            a2,
            *((_QWORD *)v9 + 6));
        }
        v9 = (unsigned int *)*((_QWORD *)v9 + 1);
        v73 = v9;
        if ( v9 == v10 )
        {
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v53 = 37;
            goto LABEL_204;
          }
LABEL_13:
          if ( !v61 )
            NtfsGetDeallocatedClusters(a1, a2, 1);
LABEL_212:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          if ( P && P != v79 )
            ExFreePoolWithTag(P, 0);
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v55 = 51;
            goto LABEL_239;
          }
          return;
        }
      }
      if ( v9 == v10 )
      {
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v53 = 38;
LABEL_204:
          WPP_SF_q(
            *((_QWORD *)v52 + 3),
            v53,
            (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
            a2,
            SectorCount);
        }
        goto LABEL_13;
      }
      v69 = 0;
      v62 = 0;
      Entry = 0LL;
      v13 = *((_QWORD *)v9 + 6);
      if ( v13 <= 0 )
        goto LABEL_37;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v59) = v11;
        WPP_SF_qqxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x27u,
          (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
          a2,
          v9,
          v13,
          *((_QWORD *)v9 + 5),
          v59);
      }
      for ( i = 0; ; ++i )
      {
        v78 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), i, &Vbn, &Lbn, &v67) )
        {
LABEL_34:
          v17 = v60;
          goto LABEL_35;
        }
        v15 = Lbn;
        if ( Vbn == Lbn )
          break;
LABEL_33:
        ;
      }
      v16 = v67;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v59 = v67;
        v58 = Lbn;
        LODWORD(v57) = v78;
        WPP_SF_qqdxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v9[14] & 0x10) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x29u, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids);
        }
        v83 = &v82;
        v82 = (__int64)&v82;
        v63 = 1;
        v76 = &v75;
        v75 = (__int64)&v75;
        v64 = 1;
        v19 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 216),
                Lbn,
                v67,
                *(_DWORD *)(a2 + 348),
                (__int64)&v82,
                (__int64)&v75,
                0LL);
        v11 = (unsigned int)v19;
        LODWORD(v84) = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Au,
              (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
              v19);
          }
          FsLibUninitializeExtentList(&v75, v8, v13, v11);
          v76 = &v75;
          v75 = (__int64)&v75;
          FsLibUninitializeExtentList(&v82, v20, v21, v22);
          v83 = &v82;
          v82 = (__int64)&v82;
          appended = FsLibAppendExtent(&v82, Lbn, v67);
          v11 = (unsigned int)appended;
          LODWORD(v84) = appended;
          if ( appended < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Bu,
                (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
                appended);
            }
            v18 = 1;
            v61 = 1;
            goto LABEL_159;
          }
        }
        v67 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v75, v8, v13, v11) )
        {
          v91 = &v75;
          v92 = 0LL;
          FsLibGetNextExtent(&v91, &Lbn, &v67);
          if ( v92 )
          {
            v27 = v93;
            if ( v93 < *(unsigned int *)(v92 + 16) )
              *(_QWORD *)(v92 + 16 * (v93 + 2)) = 0LL;
          }
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v75, v27, v28, v29) )
          {
            LOBYTE(SectorCount) = 0;
            v30 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v75, (_DWORD)v9, (_DWORD)SectorCount, 16);
            v26 = (unsigned int)v30;
            LODWORD(v84) = v30;
            if ( v30 < 0 )
            {
              v32 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v31 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v31 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v33 = 44;
                  goto LABEL_81;
                }
              }
              goto LABEL_82;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v82, v24, v25, v26) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Eu,
              (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids);
          }
        }
        else
        {
          if ( (v9[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8496));
            v9 = v73;
          }
          LOBYTE(SectorCount) = 1;
          v36 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v82, (_DWORD)v9, (_DWORD)SectorCount, 32);
          v26 = (unsigned int)v36;
          if ( v36 < 0 )
          {
            v32 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v31 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v31 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v33 = 45;
LABEL_81:
                WPP_SF_d(*((_QWORD *)v32 + 3), v33, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, v26);
              }
            }
LABEL_82:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v31, a2, v9, v15, v16);
            v18 = 1;
            v61 = 1;
            goto LABEL_159;
          }
        }
        FsLibUninitializeExtentList(&v82, v34, v35, v26);
        v63 = 0;
        FsLibUninitializeExtentList(&v75, v37, v38, v39);
        v64 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5204) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v67 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      v40 = 4 * ((8 * (unsigned int)((unsigned __int64)v67 >> 3) + 39) >> 5);
      v88 = v40;
      v94[0] = *(_DWORD *)(a2 + 348);
      v94[1] = v67;
      v95 = Lbn;
      PoolWithTag = P;
      if ( P )
      {
        v42 = v77;
        if ( v77 >= v40 )
        {
LABEL_109:
          if ( !PoolWithTag )
            goto LABEL_28;
          v43 = v42;
          if ( v42 <= 4 )
            v43 = 4LL;
          memset(PoolWithTag, 0, v43);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v57) = v67;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Fu,
              (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
              a2,
              Lbn,
              v57,
              v58,
              v59);
          }
          v44 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, v94, 16, PoolWithTag, v40, 0LL);
          v85 = v44;
          if ( v44 < 0 )
          {
            if ( v44 != -1073741808
              && v44 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v44;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x31u,
                (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5204) &= ~1u;
LABEL_28:
            v17 = v60;
            goto LABEL_29;
          }
          StartingIndex = 0;
          v45 = 0;
          v68 = 0;
          v62 = 0;
          BitMapHeader.SizeOfBitMap = v67;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v57) = FirstRunClear;
            WPP_SF_qxD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
              a2,
              Lbn + StartingIndex,
              v57);
          }
          v11 = v67;
          v8 = StartingIndex;
          v17 = v60;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_142:
              v67 = 0LL;
              if ( v17 )
              {
                if ( v45 )
                  goto LABEL_35;
LABEL_29:
                if ( v67 )
                {
                  if ( v17 )
                  {
                    if ( !NtfsAddCachedRun(a1, a2, Lbn, v67, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v67, &Entry, &v62);
                  }
                }
                ++v69;
                i = v78;
                goto LABEL_33;
              }
              if ( !v62 )
                goto LABEL_29;
LABEL_35:
              if ( !v17 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v62);
LABEL_37:
              v18 = 0;
LABEL_159:
              v84 = *((_QWORD *)v9 + 1);
              v87[1] = v84;
              if ( Entry )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x32u,
                    (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
                    a2,
                    Entry,
                    v57);
                }
                NtfsFreeMarkUnusedContext(Entry);
                Entry = 0LL;
              }
              if ( v63 )
              {
                FsLibUninitializeExtentList(&v82, v8, v13, v11);
                v63 = 0;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList(&v75, v8, v13, v11);
                v64 = 0;
              }
              if ( v18 )
              {
                v49 = 0;
                v71 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), v49, &v86, v87, v80);
                  v8 = v86;
                  if ( v86 == v87[0] )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v9 + 4), v86, v80[0]);
                    v50 = v80[0];
                    *(_QWORD *)(a2 + 304) -= v80[0];
                    *((_QWORD *)v9 + 6) -= v50;
                    if ( (v9[14] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                      *(_QWORD *)(a2 + 320) -= v80[0];
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                    }
                    v51 = --v69;
                    v49 = 1;
                    v71 = 1;
                  }
                  else
                  {
                    v71 = ++v49;
                    v51 = v69;
                  }
                }
                while ( v51 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 304) -= *((_QWORD *)v9 + 6);
                if ( (v9[14] & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                  *(_QWORD *)(a2 + 320) -= *((_QWORD *)v9 + 6);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                }
                v47 = *(_QWORD **)v9;
                v48 = (void **)*((_QWORD *)v9 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9 || *v48 != v9 )
                  __fastfail(3u);
                *v48 = v47;
                v47[1] = v48;
                if ( v9 == (unsigned int *)(a2 + 1608) || v9 == (unsigned int *)(a2 + 1672) )
                {
                  *(_QWORD *)v9 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v9 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v9);
                }
              }
              v9 = (unsigned int *)v84;
              v73 = (unsigned int *)v84;
              goto LABEL_7;
            }
            v13 = FirstRunClear;
            if ( FirstRunClear + (unsigned int)v8 > v11 )
            {
              if ( (unsigned int)v8 >= v11 )
                goto LABEL_142;
              v13 = (unsigned int)(v11 - v8);
            }
            if ( !v17 )
              break;
            if ( !v45 )
            {
              v45 = NtfsAddCachedRun(a1, a2, Lbn + (unsigned int)v8, (unsigned int)v13, 2) == 0;
              v68 = v45;
              goto LABEL_134;
            }
LABEL_135:
            v8 = FirstRunClear + (unsigned int)v8;
            StartingIndex = v8;
            if ( (unsigned int)v8 >= v11 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v8, &StartingIndex);
              v11 = v67;
              v8 = StartingIndex;
              v17 = v60;
            }
            if ( v17 )
            {
              if ( v45 )
                goto LABEL_142;
            }
            else if ( v62 )
            {
              goto LABEL_142;
            }
          }
          NtfsSendUnusedClustersHint(a1, Lbn + v8, v13, &Entry, &v62);
LABEL_134:
          v17 = v60;
          LODWORD(v8) = StartingIndex;
          v11 = v67;
          goto LABEL_135;
        }
        if ( P != v79 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v42 = v40;
      v77 = v40;
      if ( v40 > 4 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v40, 0x4C46744Eu);
        P = PoolWithTag;
        v42 = v77;
      }
      else
      {
        PoolWithTag = v79;
        P = v79;
      }
      goto LABEL_109;
    }
  }
  v54 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v55 = 34;
LABEL_239:
    WPP_SF_q(*((_QWORD *)v54 + 3), v55, (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids, a2, SectorCount);
  }
}
