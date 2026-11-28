/*
 * XREFs of NtfsFixDataError @ 0x1C0025A44
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     NtfsSetupSubrequest @ 0x1C000C700 (NtfsSetupSubrequest.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsMultipleAsync @ 0x1C0015600 (NtfsMultipleAsync.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostHotFix @ 0x1C00433BC (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C0043DD0 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01C2760 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C024AE9C (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // r14
  PIRP TopLevelIrp; // rsi
  NTSTATUS v13; // ecx
  int v14; // ebx
  bool v15; // al
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // edx
  unsigned int v21; // r14d
  unsigned int v22; // ecx
  bool v23; // r11
  int v24; // r10d
  int v25; // eax
  bool v26; // r8
  unsigned int v27; // ebx
  int v28; // r9d
  __int64 v29; // rax
  char v30; // cl
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  unsigned int v33; // ebx
  unsigned int v34; // r14d
  unsigned int v35; // r14d
  PIRP v36; // rax
  bool v37; // dl
  __int64 v38; // rbx
  bool v39; // zf
  int v40; // r11d
  int v41; // r8d
  bool v42; // al
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // r10d
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  int v49; // ecx
  __int64 v50; // rdx
  unsigned int *v51; // rcx
  unsigned int v52; // eax
  NTSTATUS v53; // ecx
  struct _KTHREAD *v54; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v56; // bl
  unsigned int v57; // r8d
  int v58; // r9d
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // ecx
  unsigned int v62; // eax
  int v63; // eax
  int v64; // ecx
  int v65; // eax
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  char v71; // [rsp+50h] [rbp-B0h]
  bool v72; // [rsp+51h] [rbp-AFh]
  bool v73; // [rsp+52h] [rbp-AEh]
  bool v74; // [rsp+53h] [rbp-ADh]
  char v75; // [rsp+54h] [rbp-ACh]
  int v76; // [rsp+58h] [rbp-A8h]
  int v77; // [rsp+5Ch] [rbp-A4h]
  unsigned int v78; // [rsp+60h] [rbp-A0h]
  int v79; // [rsp+64h] [rbp-9Ch]
  unsigned int v80; // [rsp+68h] [rbp-98h]
  unsigned int v81; // [rsp+6Ch] [rbp-94h]
  unsigned int v82; // [rsp+74h] [rbp-8Ch]
  int v83; // [rsp+78h] [rbp-88h]
  unsigned int v84; // [rsp+80h] [rbp-80h]
  unsigned int v85; // [rsp+84h] [rbp-7Ch]
  unsigned int v86; // [rsp+88h] [rbp-78h]
  unsigned int v87; // [rsp+8Ch] [rbp-74h]
  int v88; // [rsp+90h] [rbp-70h]
  LONGLONG v89; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  unsigned int v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+ACh] [rbp-54h]
  __int64 v93; // [rsp+B0h] [rbp-50h]
  LONGLONG v94; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-40h] BYREF
  char v96[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-30h]
  LONGLONG v98; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v99; // [rsp+E0h] [rbp-20h]
  __int64 v100; // [rsp+F0h] [rbp-10h] BYREF
  int v101; // [rsp+F8h] [rbp-8h]
  __int64 v102; // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+118h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 176);
  v92 = a7;
  v11 = 0;
  v82 = *(_DWORD *)(v8 + 348);
  v91 = *(_DWORD *)(a3 + 48);
  v93 = a4;
  v88 = 0;
  v85 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v13 = *(_DWORD *)(a3 + 48);
  v14 = *(_DWORD *)(v8 + 4) & 0x40;
  v15 = 1;
  v72 = v14 == 0;
  if ( v13 < 1073741836 )
    v15 = (unsigned int)v13 <= 0x40000009;
  v74 = v15;
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v13);
  if ( (_BYTE)v16
    || *(_DWORD *)(a2 + 436)
    || *(int *)(a3 + 48) < 0 && *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
  {
    return v16;
  }
  if ( *((_QWORD *)TopLevelIrp + 3) == 4LL )
    return v16;
  if ( a2 == *(_QWORD *)(v8 + 56) )
    return v16;
  v16 = *(_QWORD *)(a2 + 168);
  if ( *(_DWORD *)(v16 + 8) == 7 && *(_DWORD *)(a2 + 240) == 128 )
    return v16;
  if ( v74 )
  {
    if ( v14 )
      return v16;
    LODWORD(v16) = *(_DWORD *)(v8 + 4);
    if ( (v16 & 0x10) == 0 )
      return v16;
  }
  if ( v14 )
  {
    if ( *(_BYTE *)(a1 + 24) == 3 )
    {
      LOBYTE(v16) = *(_DWORD *)(a3 + 16) & 3;
      if ( (_BYTE)v16 == 1 )
        return v16;
    }
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
    return v16;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 168) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      v17 = *(_DWORD *)(v8 + 352);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v18 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
      if ( !v18 )
      {
        v19 = *(_QWORD *)(a3 + 8);
        v100 = 0LL;
        v101 = 64;
        v102 = 0LL;
        v103 = 0x2000LL;
        v18 = (unsigned __int16 *)NtfsReservedMapBuffer(v8 + 5344, v19, &v100, 0LL, *(_DWORD *)(v8 + 356));
        v11 = 1;
      }
      v17 = (v18[3] << 9) - 512;
      if ( (((v18[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
        v17 = 4096;
      if ( v11 )
        NtfsReservedUnmapBuffer(v8 + 5344, &v100);
    }
    else
    {
      v17 = *(_DWORD *)(a2 + 704);
    }
    v20 = v82;
    if ( v82 > v17 )
    {
      v17 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v17 > v82 )
        v17 = v82;
    }
  }
  else
  {
    v17 = v91;
    v20 = v82;
  }
  v21 = a5;
  v22 = v93 & *(_DWORD *)(v8 + 472);
  v87 = v22;
  if ( v22 )
  {
    v93 -= v22;
    v21 = v22 + a5;
  }
  v86 = v21;
  if ( !v21 )
  {
LABEL_174:
    LOBYTE(v16) = v88;
    *(_DWORD *)(a3 + 48) = v88;
    if ( v88 < 0 )
      *(_QWORD *)(a3 + 56) = 0LL;
    return v16;
  }
  v23 = v14 == 0;
LABEL_42:
  v24 = -1;
  v25 = 0;
  v77 = -1;
  v79 = 0;
LABEL_43:
  v26 = !v23 || v25 == 2 || *(_BYTE *)(a1 + 24) == 4;
  v27 = v85;
  v28 = 1;
  v71 = v26;
  while ( 1 )
  {
    v78 = v27;
    v81 = v28;
    if ( v27 >= v21 || !v28 )
    {
      v79 = ++v25;
      if ( !v26 )
        goto LABEL_43;
      v85 += 32 * v20;
      if ( v85 >= v21 )
        goto LABEL_174;
      goto LABEL_42;
    }
    v76 = 0;
    v80 = 0;
    v84 = 0;
    if ( (v28 & v24) != 0 )
      break;
LABEL_170:
    v27 += v20;
    v28 *= 2;
  }
  v29 = v22;
  v30 = *(_BYTE *)(v8 + 480);
  if ( v27 )
    v29 = v27;
  v90 = v93 + v29;
  v31 = (unsigned __int64)(v93 + v29) >> 32;
  if ( !NtfsLookupAllocation(a1, a2, (v93 + v29) >> v30, &v89, &v94) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 802889, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C4049LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 802889LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 802889LL);
  }
  v32 = v87;
  if ( v78 )
    v32 = 0LL;
  v89 = (v89 << *(_BYTE *)(v8 + 480)) + v32;
  if ( a2 != *(_QWORD *)(v8 + 48) || (v75 = 1, (_DWORD)v31) )
    v75 = 0;
  v33 = v78;
  if ( v78 || !v87 )
  {
    v35 = v21 - v78;
    if ( v82 < v35 )
      v35 = v82;
  }
  else
  {
    v34 = v82;
    if ( v82 >= v86 )
      v34 = v86;
    v35 = v34 - v87;
  }
  v36 = IoGetTopLevelIrp();
  v37 = *((_QWORD *)v36 + 2) == a2;
  v73 = v37;
  if ( *((_QWORD *)v36 + 2) == a2 )
  {
    v38 = v90 >> *(_DWORD *)(v8 + 480);
    v39 = v38 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v8 + 480);
    v33 = v78;
    v37 = v39;
    v73 = v39;
  }
  v40 = a6 | 0x100;
  v41 = v33 != 0 ? v33 - v87 : 0;
  v83 = v41;
LABEL_70:
  while ( 2 )
  {
    v42 = v72;
    do
    {
      while ( 1 )
      {
        if ( *(_BYTE *)(a1 + 24) != 4 && v42 )
        {
          **(_DWORD **)(a1 + 168) |= 0x4000u;
          v42 = v72;
        }
        if ( !v37 || *(_BYTE *)(a1 + 24) != 3 || v42 || (*(_DWORD *)(a2 + 496) & 8) != 0 || v76 )
        {
          v44 = v80;
        }
        else
        {
          v43 = v35;
          if ( v35 >= v82 )
            v43 = v82;
          v84 = *(_DWORD *)(v8 + 368);
          v76 = v43 / v84;
          v44 = 0;
          v80 = 0;
        }
        v45 = v35;
        if ( v76 )
          v45 = v84;
        LODWORD(v70) = v92;
        LODWORD(v69) = v40;
        LODWORD(v68) = v45;
        LODWORD(v67) = v44 + v41;
        v46 = NtfsSetupSubrequest(a1, a3, a2, v90 + v44, v44 + v89, v67, v68, v69, v70);
        v47 = v46;
        if ( !v46 )
          goto LABEL_108;
        v48 = *(_QWORD *)(v46 + 184);
        if ( *(_BYTE *)(a1 + 24) != 4 && v72 )
        {
          *(_BYTE *)(v48 - 72) = 14;
          v49 = 6701078;
          if ( v79 == 1 )
            v49 = 6701074;
          *(_DWORD *)(v48 - 48) = v49;
          *(_QWORD *)(v47 + 24) = &v98;
          v98 = v89;
          v99 = v35;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        *(_DWORD *)(a3 + 48) = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
        v50 = *(_QWORD *)(a2 + 176);
        v97 = v47;
        NtfsMultipleAsync(a1, *(_QWORD *)(v50 + 216), (_QWORD *)a2, a3, 1u, (__int64)v96);
        NtfsWaitOnIo(a1);
        if ( v47 == a3 && *(LONGLONG **)(v47 + 24) == &v98 )
          *(_QWORD *)(v47 + 24) = 0LL;
        v51 = *(unsigned int **)(a1 + 168);
        v52 = *v51;
        if ( (*v51 & 0x8000) != 0 )
        {
          NtfsRestoreMdl(a1, *(_QWORD *)(v47 + 8));
          v51 = *(unsigned int **)(a1 + 168);
          v52 = *v51;
        }
        *v51 = v52 & 0xFFFFBFFF;
        v53 = *(_DWORD *)(a3 + 48);
        if ( (unsigned int)(v53 + 1073741662) <= 1
          || (unsigned int)(v53 + 1073741806) <= 2
          || v53 == -2147483626
          || v53 == -1073741643 )
        {
          break;
        }
        if ( v53 == -1073741808 || v53 == -1073741822 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x40) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x40u);
        }
        else if ( v53 != -1073741473 )
        {
          if ( !v72
            && *(_BYTE *)(a1 + 24) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v8 + 72)
            && !v76 )
          {
LABEL_108:
            LOBYTE(v16) = v91;
            *(_DWORD *)(a3 + 48) = v91;
            return v16;
          }
          if ( v53 > -1 && (unsigned int)(v53 - 1073741834) > 1 )
          {
            v56 = v71;
            goto LABEL_150;
          }
          if ( FsRtlIsTotalDeviceFailure(v53) )
            goto LABEL_108;
          if ( *(_BYTE *)(a1 + 24) == 3 )
          {
            v57 = v35;
            if ( v76 )
              v57 = v84;
            NtfsFillIrpBuffer(a1, a3, v57, v83 + v80, 0xFFu);
            v56 = v71;
            if ( v71
              && (*(_DWORD *)(a2 + 496) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v8 + 48)
              && a2 != *(_QWORD *)(v8 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v90 >> *(_BYTE *)(v8 + 480),
                v89 >> *(_BYTE *)(v8 + 480),
                v58,
                a2,
                v90 >> *(_BYTE *)(v8 + 480),
                v89 >> *(_BYTE *)(v8 + 480),
                v94);
              NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C41C9LL);
            }
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v8 + 72) )
              *(_DWORD *)(a3 + 48) = 0;
          }
          else
          {
            v56 = v71;
          }
          if ( v73 )
          {
            if ( !v56 || *(_BYTE *)(a1 + 24) != 4 )
              goto LABEL_150;
          }
          else
          {
            if ( (*(_BYTE *)(v8 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 496) & 2) == 0 && *(_QWORD *)(v8 + 88) )
            {
              if ( !v75 )
                goto LABEL_143;
              v59 = 16LL << *(_BYTE *)(v8 + 484);
              if ( *(_QWORD *)(*(_QWORD *)(v8 + 56) + 32LL) < v59 )
                v59 = *(_QWORD *)(*(_QWORD *)(v8 + 56) + 32LL);
              if ( (unsigned int)v90 >= v59 )
              {
LABEL_143:
                v60 = -v82;
                v95 = v90 & v60;
                NtfsPostHotFix(a3, &v95, v89 & v60, v82);
              }
            }
            if ( !v56 )
            {
LABEL_150:
              v62 = v80 + v84;
              if ( !v76 )
                v62 = v80;
              v80 = v62;
              v63 = v76 - 1;
              if ( !v76 )
                v63 = 0;
              v64 = v63;
              v76 = v63;
              if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
              {
                v27 = v78;
                if ( ((v17 - 1) & (v35 + v78)) == 0
                  && (*(_BYTE *)(a1 + 24) != 3
                   || NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v35 + v78 - v17, v17, v90 - (v17 - v35))) )
                {
                  v26 = v71;
                  if ( v74 || v71 || (v25 = v79) != 0 )
                  {
                    v28 = v81;
                    v25 = v79;
                    v24 = (v81 >> ((v17 >> *(_DWORD *)(v8 + 480)) - 1)) - 2 * v81 + v77;
                    v77 = v24;
LABEL_168:
                    v40 = a6 | 0x100;
                    v37 = v73;
                    if ( v76 )
                    {
                      v41 = v83;
                      goto LABEL_70;
                    }
                    v21 = v86;
                    v22 = v87;
                    v20 = v82;
                    v23 = v72;
                    goto LABEL_170;
                  }
LABEL_167:
                  v24 = v77;
                  v28 = v81;
                  goto LABEL_168;
                }
              }
              else
              {
                v65 = *(_DWORD *)(a3 + 48);
                if ( (unsigned int)v65 <= 0x40000009 || v65 >= 1073741836 )
                {
                  v25 = v79;
                  if ( !v64 && (v56 || v79) )
                  {
                    v28 = v81;
                    v24 = v77 - v81;
                    v27 = v78;
                    v26 = v71;
                    v77 -= v81;
                    goto LABEL_168;
                  }
                  v27 = v78;
                  goto LABEL_166;
                }
                v27 = v78;
              }
              v25 = v79;
LABEL_166:
              v26 = v71;
              goto LABEL_167;
            }
          }
          v61 = *(_DWORD *)(a3 + 48);
          if ( v61 <= -1 || (unsigned int)(v61 - 1073741834) <= 1 )
            v88 = *(_DWORD *)(a3 + 48);
          goto LABEL_150;
        }
        v41 = v83;
        v40 = a6 | 0x100;
        v42 = 0;
        v71 = 1;
        v37 = v73;
        v72 = 0;
      }
      v54 = *(struct _KTHREAD **)(a3 + 152);
      if ( v54 && IoGetDeviceToVerify(v54) )
        CurrentThread = *(struct _KTHREAD **)(a3 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v41 = v83;
      v37 = v73;
      v40 = a6 | 0x100;
      v42 = v72;
    }
    while ( *(_DWORD *)(a3 + 48) != -2147483626 );
    if ( (int)NtfsPerformVerifyOperation(a1) >= 0 )
    {
      v41 = v83;
      v37 = v73;
      v40 = a6 | 0x100;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 240) + 16LL) + 48LL) &= ~2u;
      continue;
    }
    break;
  }
  ++NtfsVerifyNoncachedFail;
  if ( (*(_DWORD *)(v8 + 4) & 0x10001) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFFFEFFFE);
  if ( (*(_DWORD *)(v8 + 4) & 0x8000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x8000000u);
  LOBYTE(v16) = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags )
    LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 803139LL);
  *(_DWORD *)(a3 + 48) = -1073741672;
  return v16;
}
