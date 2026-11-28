/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C010A0C4
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00190D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001B5DC (NtfsSendUnusedClustersHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_qqiiD @ 0x1C0041100 (WPP_SF_qqiiD.c)
 *     WPP_SF_qil @ 0x1C004895C (WPP_SF_qil.c)
 *     WPP_SF_qqdii @ 0x1C00489C4 (WPP_SF_qqdii_ea_1C00489C4.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004A4A0 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010B10C (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C021EC78 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C021F480 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C02585E8 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C0258B88 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0258C28 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C02593AC (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C02593E8 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  LONGLONG v8; // rdx
  __int64 v9; // r8
  unsigned int *v10; // r15
  unsigned int *v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  ULONG i; // r13d
  LONGLONG v16; // rbx
  LONGLONG v17; // r13
  char v18; // r10
  char v19; // r13
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int appended; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // eax
  __int64 v32; // rcx
  PDEVICE_OBJECT v33; // r10
  unsigned __int16 v34; // dx
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // ebx
  _BYTE *PoolWithTag; // r13
  unsigned int v43; // eax
  size_t v44; // r8
  int v45; // ebx
  bool v46; // r13
  ULONG FirstRunClear; // ebx
  _QWORD *v48; // rcx
  void **v49; // rax
  ULONG v50; // ebx
  LONGLONG v51; // rax
  int v52; // ecx
  PDEVICE_OBJECT v53; // rcx
  unsigned __int16 v54; // dx
  PDEVICE_OBJECT v55; // rcx
  unsigned __int16 v56; // dx
  PLONGLONG SectorCount; // [rsp+88h] [rbp-188h]
  __int64 v58; // [rsp+90h] [rbp-180h]
  LONGLONG v59; // [rsp+98h] [rbp-178h]
  LONGLONG v60; // [rsp+A0h] [rbp-170h]
  char v61; // [rsp+B8h] [rbp-158h]
  char v62; // [rsp+B9h] [rbp-157h]
  char v63; // [rsp+BAh] [rbp-156h] BYREF
  char v64; // [rsp+BBh] [rbp-155h]
  char v65; // [rsp+BCh] [rbp-154h]
  char v66; // [rsp+BDh] [rbp-153h]
  ULONG StartingIndex; // [rsp+C0h] [rbp-150h] BYREF
  LONGLONG v68; // [rsp+C8h] [rbp-148h] BYREF
  bool v69; // [rsp+D0h] [rbp-140h]
  int v70; // [rsp+D4h] [rbp-13Ch]
  LONGLONG Lbn; // [rsp+D8h] [rbp-138h] BYREF
  int v72; // [rsp+E0h] [rbp-130h]
  PVOID Entry; // [rsp+E8h] [rbp-128h] BYREF
  unsigned int *v74; // [rsp+F0h] [rbp-120h]
  __int64 v75; // [rsp+F8h] [rbp-118h]
  __int64 v76; // [rsp+100h] [rbp-110h] BYREF
  __int64 *v77; // [rsp+108h] [rbp-108h]
  unsigned int v78; // [rsp+114h] [rbp-FCh]
  ULONG v79; // [rsp+118h] [rbp-F8h]
  _BYTE v80[4]; // [rsp+11Ch] [rbp-F4h] BYREF
  LONGLONG v81[2]; // [rsp+120h] [rbp-F0h] BYREF
  PVOID P; // [rsp+130h] [rbp-E0h]
  __int64 v83; // [rsp+138h] [rbp-D8h] BYREF
  __int64 *v84; // [rsp+140h] [rbp-D0h]
  LONGLONG v85; // [rsp+148h] [rbp-C8h]
  int v86; // [rsp+150h] [rbp-C0h]
  LONGLONG v87; // [rsp+158h] [rbp-B8h] BYREF
  LONGLONG v88[2]; // [rsp+160h] [rbp-B0h] BYREF
  unsigned int v89; // [rsp+170h] [rbp-A0h]
  LONGLONG Vbn; // [rsp+178h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+180h] [rbp-90h] BYREF
  __int64 *v92; // [rsp+190h] [rbp-80h] BYREF
  __int64 v93; // [rsp+198h] [rbp-78h]
  unsigned __int64 v94; // [rsp+1A0h] [rbp-70h]
  _DWORD v95[2]; // [rsp+1B8h] [rbp-58h] BYREF
  LONGLONG v96; // [rsp+1C0h] [rbp-50h]

  v81[1] = a1;
  v75 = a2;
  v78 = 0;
  P = 0LL;
  v62 = 0;
  v64 = 0;
  v65 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v58) = a4;
    SectorCount = *a3;
    WPP_SF_qil(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v6 = (_QWORD *)(a2 + 1592);
  if ( (_QWORD *)*v6 != v6 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
      v61 = *(_BYTE *)(a2 + 5481);
      v66 = v61;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
        v55 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v56 = 37;
          goto LABEL_239;
        }
        return;
      }
      v10 = *(unsigned int **)(a2 + 1600);
      v74 = v10;
      while ( 1 )
      {
LABEL_7:
        v11 = (unsigned int *)(a2 + 1592);
        if ( *(unsigned int **)v11 == v11 )
          goto LABEL_13;
        if ( v62 )
          goto LABEL_212;
        v12 = v10[14];
        if ( (v10[14] & 1) == 0 && (v12 & 0x30) == 0 )
        {
          v13 = *((_QWORD *)v10 + 5);
          if ( !v13 || (v8 = (LONGLONG)a3, (__int64)*a3 <= v13) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v10[14] & 1) == 0 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x26u,
            (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
            a2,
            *((_QWORD *)v10 + 6));
        }
        v10 = (unsigned int *)*((_QWORD *)v10 + 1);
        v74 = v10;
        if ( v10 == v11 )
        {
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v54 = 39;
            goto LABEL_204;
          }
LABEL_13:
          if ( !v62 )
          {
            LOBYTE(v9) = 1;
            NtfsGetDeallocatedClusters(a1, a2, v9);
          }
LABEL_212:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          if ( P && P != v80 )
            ExFreePoolWithTag(P, 0);
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v56 = 53;
            goto LABEL_239;
          }
          return;
        }
      }
      if ( v10 == v11 )
      {
        v53 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v54 = 40;
LABEL_204:
          WPP_SF_q(
            *((_QWORD *)v53 + 3),
            v54,
            (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
            a2,
            SectorCount,
            v58);
        }
        goto LABEL_13;
      }
      v70 = 0;
      v63 = 0;
      Entry = 0LL;
      v14 = *((_QWORD *)v10 + 6);
      if ( v14 <= 0 )
        goto LABEL_37;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v60) = v12;
        WPP_SF_qqiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
          a2,
          v10,
          v14,
          *((_QWORD *)v10 + 5),
          v60);
      }
      for ( i = 0; ; ++i )
      {
        v79 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 4), i, &Vbn, &Lbn, &v68) )
        {
LABEL_34:
          v18 = v61;
          goto LABEL_35;
        }
        v16 = Lbn;
        if ( Vbn == Lbn )
          break;
LABEL_33:
        ;
      }
      v17 = v68;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v60 = v68;
        v59 = Lbn;
        LODWORD(v58) = v79;
        WPP_SF_qqdii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v10[14] & 0x10) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids);
        }
        v84 = &v83;
        v83 = (__int64)&v83;
        v64 = 1;
        v77 = &v76;
        v76 = (__int64)&v76;
        v65 = 1;
        v20 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 216),
                Lbn,
                v68,
                *(_DWORD *)(a2 + 348),
                (__int64)&v83,
                (__int64)&v76,
                0LL);
        v12 = (unsigned int)v20;
        LODWORD(v85) = v20;
        if ( v20 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Cu,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
              v20);
          }
          FsLibUninitializeExtentList(&v76, v8, v14, v12);
          v77 = &v76;
          v76 = (__int64)&v76;
          FsLibUninitializeExtentList(&v83, v21, v22, v23);
          v84 = &v83;
          v83 = (__int64)&v83;
          appended = FsLibAppendExtent(&v83, Lbn, v68);
          v12 = (unsigned int)appended;
          LODWORD(v85) = appended;
          if ( appended < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Du,
                (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                appended);
            }
            v19 = 1;
            v62 = 1;
            goto LABEL_159;
          }
        }
        v68 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v76, v8, v14, v12) )
        {
          v92 = &v76;
          v93 = 0LL;
          FsLibGetNextExtent(&v92, &Lbn, &v68);
          if ( v93 )
          {
            v28 = v94;
            if ( v94 < *(unsigned int *)(v93 + 16) )
              *(_QWORD *)(v93 + 16 * (v94 + 2)) = 0LL;
          }
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v76, v28, v29, v30) )
          {
            LOBYTE(SectorCount) = 0;
            v31 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v76, (_DWORD)v10, (_DWORD)SectorCount, 16);
            v27 = (unsigned int)v31;
            LODWORD(v85) = v31;
            if ( v31 < 0 )
            {
              v33 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v32 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v32 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v34 = 46;
                  goto LABEL_81;
                }
              }
              goto LABEL_82;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v83, v25, v26, v27) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids);
          }
        }
        else
        {
          if ( (v10[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8776));
            v10 = v74;
          }
          LOBYTE(SectorCount) = 1;
          v37 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v83, (_DWORD)v10, (_DWORD)SectorCount, 32);
          v27 = (unsigned int)v37;
          if ( v37 < 0 )
          {
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v32 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v32 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v34 = 47;
LABEL_81:
                WPP_SF_d(*((_QWORD *)v33 + 3), v34, (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids, v27);
              }
            }
LABEL_82:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v32, a2, v10, v16, v17);
            v19 = 1;
            v62 = 1;
            goto LABEL_159;
          }
        }
        FsLibUninitializeExtentList(&v83, v35, v36, v27);
        v64 = 0;
        FsLibUninitializeExtentList(&v76, v38, v39, v40);
        v65 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5484) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v68 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      v41 = 4 * ((8 * (unsigned int)((unsigned __int64)v68 >> 3) + 39) >> 5);
      v89 = v41;
      v95[0] = *(_DWORD *)(a2 + 348);
      v95[1] = v68;
      v96 = Lbn;
      PoolWithTag = P;
      if ( P )
      {
        v43 = v78;
        if ( v78 >= v41 )
        {
LABEL_109:
          if ( !PoolWithTag )
            goto LABEL_28;
          v44 = v43;
          if ( v43 <= 4 )
            v44 = 4LL;
          memset(PoolWithTag, 0, v44);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v58) = v68;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x31u,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
              a2,
              Lbn,
              v58,
              v59,
              v60);
          }
          v45 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, v95, 16, PoolWithTag, v41, 0LL);
          v86 = v45;
          if ( v45 < 0 )
          {
            if ( v45 != -1073741808
              && v45 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v45;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x33u,
                (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5484) &= ~1u;
LABEL_28:
            v18 = v61;
            goto LABEL_29;
          }
          StartingIndex = 0;
          v46 = 0;
          v69 = 0;
          v63 = 0;
          BitMapHeader.SizeOfBitMap = v68;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v58) = FirstRunClear;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x32u,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
              a2,
              Lbn + StartingIndex,
              v58);
          }
          v12 = v68;
          v8 = StartingIndex;
          v18 = v61;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_142:
              v68 = 0LL;
              if ( v18 )
              {
                if ( v46 )
                  goto LABEL_35;
LABEL_29:
                if ( v68 )
                {
                  if ( v18 )
                  {
                    if ( !(unsigned __int8)NtfsAddCachedRun(a1, a2, Lbn, v68, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v68, &Entry, &v63);
                  }
                }
                ++v70;
                i = v79;
                goto LABEL_33;
              }
              if ( !v63 )
                goto LABEL_29;
LABEL_35:
              if ( !v18 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v63);
LABEL_37:
              v19 = 0;
LABEL_159:
              v85 = *((_QWORD *)v10 + 1);
              v88[1] = v85;
              if ( Entry )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x34u,
                    (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
                    a2,
                    (__int64)Entry);
                }
                NtfsFreeMarkUnusedContext(Entry);
                Entry = 0LL;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList(&v83, v8, v14, v12);
                v64 = 0;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList(&v76, v8, v14, v12);
                v65 = 0;
              }
              if ( v19 )
              {
                v50 = 0;
                v72 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 4), v50, &v87, v88, v81);
                  v8 = v87;
                  if ( v87 == v88[0] )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v10 + 4), v87, v81[0]);
                    v51 = v81[0];
                    *(_QWORD *)(a2 + 304) -= v81[0];
                    *((_QWORD *)v10 + 6) -= v51;
                    if ( (v10[14] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                      *(_QWORD *)(a2 + 320) -= v81[0];
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                    }
                    v52 = --v70;
                    v50 = 1;
                    v72 = 1;
                  }
                  else
                  {
                    v72 = ++v50;
                    v52 = v70;
                  }
                }
                while ( v52 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 304) -= *((_QWORD *)v10 + 6);
                if ( (v10[14] & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                  *(_QWORD *)(a2 + 320) -= *((_QWORD *)v10 + 6);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
                }
                v48 = *(_QWORD **)v10;
                v49 = (void **)*((_QWORD *)v10 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v10 + 8LL) != v10 || *v49 != v10 )
                  __fastfail(3u);
                *v49 = v48;
                v48[1] = v49;
                if ( v10 == (unsigned int *)(a2 + 1608) || v10 == (unsigned int *)(a2 + 1672) )
                {
                  *(_QWORD *)v10 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v10 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v10);
                }
              }
              v10 = (unsigned int *)v85;
              v74 = (unsigned int *)v85;
              goto LABEL_7;
            }
            v14 = FirstRunClear;
            if ( FirstRunClear + (unsigned int)v8 > v12 )
            {
              if ( (unsigned int)v8 >= v12 )
                goto LABEL_142;
              v14 = (unsigned int)(v12 - v8);
            }
            if ( !v18 )
              break;
            if ( !v46 )
            {
              v46 = (unsigned __int8)NtfsAddCachedRun(a1, a2, (int)Lbn + (int)v8, v14, 2) == 0;
              v69 = v46;
              goto LABEL_134;
            }
LABEL_135:
            v8 = FirstRunClear + (unsigned int)v8;
            StartingIndex = v8;
            if ( (unsigned int)v8 >= v12 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v8, &StartingIndex);
              v12 = v68;
              v8 = StartingIndex;
              v18 = v61;
            }
            if ( v18 )
            {
              if ( v46 )
                goto LABEL_142;
            }
            else if ( v63 )
            {
              goto LABEL_142;
            }
          }
          NtfsSendUnusedClustersHint(a1, Lbn + v8, v14, &Entry, &v63);
LABEL_134:
          v18 = v61;
          LODWORD(v8) = StartingIndex;
          v12 = v68;
          goto LABEL_135;
        }
        if ( P != v80 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v43 = v41;
      v78 = v41;
      if ( v41 > 4 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x4C46744Eu);
        P = PoolWithTag;
        v43 = v78;
      }
      else
      {
        PoolWithTag = v80;
        P = v80;
      }
      goto LABEL_109;
    }
  }
  v55 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v56 = 36;
LABEL_239:
    WPP_SF_q(*((_QWORD *)v55 + 3), v56, (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids, a2, SectorCount, v58);
  }
}
