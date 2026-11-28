/*
 * XREFs of NtfsFixDataError @ 0x1C0012760
 * Callers:
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C000F8D8 (NtfsWaitOnIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C00142F0 (NtfsFillIrpBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014404 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00191B0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMultipleAsync @ 0x1C001E4B0 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C0020710 (NtfsSetupSubrequest.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C0047E4C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0047EDC (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C0047F40 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01FCCC4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C0280C20 (NtfsPerformVerifyOperation.c)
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
  __int64 v7; // rdi
  int v11; // eax
  char v12; // r14
  PIRP TopLevelIrp; // rsi
  NTSTATUS v14; // ecx
  int v15; // ebx
  bool v16; // al
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // edx
  unsigned int v22; // r14d
  unsigned int v23; // ecx
  bool v24; // r11
  int v25; // r10d
  int v26; // eax
  bool v27; // r8
  unsigned int v28; // ebx
  int v29; // r9d
  __int64 v30; // rax
  char v31; // cl
  __int64 v32; // rdx
  unsigned int v33; // r14d
  unsigned int v34; // r14d
  bool v35; // dl
  __int64 v36; // rbx
  bool v37; // zf
  int v38; // r11d
  int v39; // r8d
  bool v40; // al
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // r10d
  __int64 v44; // rax
  _IRP *v45; // rbx
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rdx
  unsigned int *v49; // rcx
  unsigned int v50; // eax
  NTSTATUS v51; // ecx
  struct _KTHREAD *v52; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v54; // bl
  __int64 v55; // r8
  int v56; // r9d
  __int64 v57; // rdx
  __int64 v58; // rax
  int v59; // ecx
  unsigned int v60; // eax
  int v61; // eax
  int v62; // ecx
  int v63; // eax
  int v65; // [rsp+20h] [rbp-E0h]
  char v66; // [rsp+50h] [rbp-B0h]
  bool v67; // [rsp+51h] [rbp-AFh]
  bool v68; // [rsp+52h] [rbp-AEh]
  bool v69; // [rsp+53h] [rbp-ADh]
  char v70; // [rsp+54h] [rbp-ACh]
  int v71; // [rsp+58h] [rbp-A8h]
  int v72; // [rsp+5Ch] [rbp-A4h]
  int v73; // [rsp+60h] [rbp-A0h]
  unsigned int v74; // [rsp+64h] [rbp-9Ch]
  unsigned int v75; // [rsp+68h] [rbp-98h]
  unsigned int v76; // [rsp+6Ch] [rbp-94h]
  unsigned int v77; // [rsp+74h] [rbp-8Ch]
  int v78; // [rsp+78h] [rbp-88h]
  unsigned int v79; // [rsp+7Ch] [rbp-84h]
  unsigned int v80; // [rsp+80h] [rbp-80h]
  unsigned int v81; // [rsp+84h] [rbp-7Ch]
  __int64 v82; // [rsp+88h] [rbp-78h]
  unsigned int v83; // [rsp+90h] [rbp-70h]
  int v84; // [rsp+94h] [rbp-6Ch]
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-60h]
  int v87; // [rsp+A8h] [rbp-58h]
  int v88; // [rsp+ACh] [rbp-54h]
  __int64 v89; // [rsp+B0h] [rbp-50h]
  __int64 v90; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v91; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v92; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v93; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v94[8]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 176);
  v87 = a7;
  v77 = *(_DWORD *)(v7 + 356);
  v11 = *(_DWORD *)(a3 + 48);
  v89 = a4;
  v84 = 0;
  v81 = 0;
  v88 = v11;
  v92 = 0LL;
  memset(v94, 0, sizeof(v94));
  v12 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v14 = *(_DWORD *)(a3 + 48);
  v15 = *(_DWORD *)(v7 + 4) & 0x40;
  v16 = 1;
  v67 = v15 == 0;
  if ( (unsigned int)v14 > 0x40000009 )
    v16 = v14 >= 1073741836;
  v69 = v16;
  LOBYTE(v17) = FsRtlIsTotalDeviceFailure(v14);
  if ( (_BYTE)v17
    || *(_DWORD *)(a2 + 436)
    || *(int *)(a3 + 48) < 0 && *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v17;
  }
  if ( *((_QWORD *)TopLevelIrp + 3) == 4LL )
    return v17;
  if ( a2 == *(_QWORD *)(v7 + 56) )
    return v17;
  v17 = *(_QWORD *)(a2 + 168);
  if ( *(_DWORD *)(v17 + 8) == 7 && *(_DWORD *)(a2 + 240) == 128 )
    return v17;
  v18 = 0;
  if ( v69 )
  {
    if ( v15 )
      return v17;
    LODWORD(v17) = *(_DWORD *)(v7 + 4);
    if ( (v17 & 0x10) == 0 )
      return v17;
  }
  if ( v15 )
  {
    if ( *(_BYTE *)(a1 + 28) == 3 )
    {
      LOBYTE(v17) = *(_DWORD *)(a3 + 16) & 3;
      if ( (_BYTE)v17 == 1 )
        return v17;
    }
  }
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    return v17;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 200) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      v18 = *(_DWORD *)(v7 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v19 = NtfsMapUserBufferNoRaise(a3, 32LL);
      if ( !v19 )
      {
        v20 = *(_QWORD *)(a3 + 8);
        LODWORD(v94[1]) = 64;
        v94[4] = 0LL;
        v94[5] = 0x2000LL;
        v19 = NtfsReservedMapBuffer(v7 + 5432, v20, v94, 0LL, *(_DWORD *)(v7 + 364));
        v12 = 1;
      }
      v18 = (*(unsigned __int16 *)(v19 + 6) << 9) - 512;
      if ( (((*(unsigned __int16 *)(v19 + 6) << 9) - 4608) & 0xFFFFEFFF) != 0 )
        v18 = 4096;
      if ( v12 )
        NtfsReservedUnmapBuffer(v7 + 5432, v94);
    }
    else
    {
      v18 = *(_DWORD *)(a2 + 704);
    }
    v21 = v77;
    if ( v77 > v18 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v18 > v77 )
        v18 = v77;
    }
  }
  else
  {
    v21 = v77;
  }
  v22 = a5;
  v23 = v89 & *(_DWORD *)(v7 + 480);
  v79 = v23;
  if ( v23 )
  {
    v89 -= v23;
    v22 = v23 + a5;
  }
  v83 = v22;
  if ( !v22 )
  {
LABEL_175:
    LOBYTE(v17) = v84;
    *(_DWORD *)(a3 + 48) = v84;
    if ( v84 < 0 )
      *(_QWORD *)(a3 + 56) = 0LL;
    return v17;
  }
  v24 = v15 == 0;
LABEL_42:
  v25 = -1;
  v26 = 0;
  v72 = -1;
  v73 = 0;
LABEL_43:
  v27 = !v24 || v26 == 2 || *(_BYTE *)(a1 + 28) == 4;
  v28 = v81;
  v29 = 1;
  v66 = v27;
  while ( 1 )
  {
    v76 = v28;
    v75 = v29;
    if ( v28 >= v22 || !v29 )
    {
      v73 = ++v26;
      if ( !v27 )
        goto LABEL_43;
      v81 += 32 * v21;
      if ( v81 >= v22 )
        goto LABEL_175;
      goto LABEL_42;
    }
    v85 = 0LL;
    v90 = 0LL;
    v71 = 0;
    v74 = 0;
    v80 = 0;
    v93 = 0LL;
    if ( (v25 & v29) != 0 )
      break;
LABEL_171:
    v28 += v21;
    v29 *= 2;
  }
  v30 = v23;
  v31 = *(_BYTE *)(v7 + 488);
  if ( v28 )
    v30 = v28;
  v86 = v89 + v30;
  v82 = v89 + v30;
  if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, (v89 + v30) >> v31, &v85, &v90) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 802860, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C402CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 802860LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 802860LL);
    __debugbreak();
  }
  v32 = v79;
  if ( v28 )
    v32 = 0LL;
  v85 = (v85 << *(_BYTE *)(v7 + 488)) + v32;
  if ( a2 != *(_QWORD *)(v7 + 48) || (v70 = 1, HIDWORD(v82)) )
    v70 = 0;
  if ( v28 || !v79 )
  {
    v34 = v22 - v28;
    if ( v77 < v34 )
      v34 = v77;
  }
  else
  {
    v33 = v77;
    if ( v77 >= v83 )
      v33 = v83;
    v34 = v33 - v79;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
  {
    v36 = v86 >> *(_DWORD *)(v7 + 488);
    v37 = v36 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v7 + 488);
    v28 = v76;
    v35 = v37;
    v68 = v37;
  }
  else
  {
    v35 = 0;
    v68 = 0;
  }
  v38 = a6 | 0x100;
  v39 = v28 != 0 ? v28 - v79 : 0;
  v78 = v39;
LABEL_71:
  while ( 2 )
  {
    v40 = v67;
    do
    {
      while ( 1 )
      {
        if ( *(_BYTE *)(a1 + 28) != 4 && v40 )
        {
          **(_DWORD **)(a1 + 200) |= 0x4000u;
          v40 = v67;
        }
        if ( !v35 || *(_BYTE *)(a1 + 28) != 3 || v40 || (*(_DWORD *)(a2 + 496) & 8) != 0 || v71 )
        {
          v42 = v74;
        }
        else
        {
          v41 = v34;
          if ( v34 >= v77 )
            v41 = v77;
          v80 = *(_DWORD *)(v7 + 376);
          v71 = v41 / v80;
          v42 = 0;
          v74 = 0;
        }
        v43 = v34;
        if ( v71 )
          v43 = v80;
        v44 = NtfsSetupSubrequest(a1, a3, a2, v86 + v42, v42 + v85, v42 + v39, v43, v38, v87);
        v45 = (_IRP *)v44;
        if ( !v44 )
          goto LABEL_109;
        v46 = *(_QWORD *)(v44 + 184);
        if ( *(_BYTE *)(a1 + 28) != 4 && v67 )
        {
          *(_BYTE *)(v46 - 72) = 14;
          v47 = 6701078;
          if ( v73 == 1 )
            v47 = 6701074;
          *(_DWORD *)(v46 - 48) = v47;
          *((_QWORD *)v45 + 3) = &v93;
          *(_QWORD *)&v93 = v85;
          DWORD2(v93) = v34;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        *(_DWORD *)(a3 + 48) = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
        v48 = *(_QWORD *)(a2 + 176);
        *((_QWORD *)&v92 + 1) = v45;
        NtfsMultipleAsync(a1, *(_QWORD *)(v48 + 224), a2, a3, 1, (__int64)&v92);
        NtfsWaitOnIo(a1, v45, a2);
        if ( v45 == (_IRP *)a3 && *((__int128 **)v45 + 3) == &v93 )
          *((_QWORD *)v45 + 3) = 0LL;
        v49 = *(unsigned int **)(a1 + 200);
        v50 = *v49;
        if ( (*v49 & 0x8000) != 0 )
        {
          NtfsRestoreMdl(a1, *((_QWORD *)v45 + 1), v76);
          v49 = *(unsigned int **)(a1 + 200);
          v50 = *v49;
        }
        *v49 = v50 & 0xFFFFBFFF;
        v51 = *(_DWORD *)(a3 + 48);
        if ( (unsigned int)(v51 + 1073741662) <= 1
          || (unsigned int)(v51 + 1073741806) <= 2
          || v51 == -2147483626
          || v51 == -1073741643 )
        {
          break;
        }
        if ( v51 == -1073741808 || v51 == -1073741822 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x40) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x40u);
        }
        else if ( v51 != -1073741473 )
        {
          if ( !v67
            && *(_BYTE *)(a1 + 28) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v7 + 72)
            && !v71 )
          {
LABEL_109:
            LOBYTE(v17) = v88;
            *(_DWORD *)(a3 + 48) = v88;
            return v17;
          }
          if ( v51 > -1 && (unsigned int)(v51 - 1073741834) > 1 )
          {
            v54 = v66;
            goto LABEL_151;
          }
          if ( FsRtlIsTotalDeviceFailure(v51) )
            goto LABEL_109;
          if ( *(_BYTE *)(a1 + 28) == 3 )
          {
            v55 = v34;
            LOBYTE(v65) = -1;
            if ( v71 )
              v55 = v80;
            NtfsFillIrpBuffer(a1, a3, v55, v74 + v78, v65);
            v54 = v66;
            if ( v66
              && (*(_DWORD *)(a2 + 496) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v7 + 48)
              && a2 != *(_QWORD *)(v7 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v86 >> *(_BYTE *)(v7 + 488),
                v85 >> *(_BYTE *)(v7 + 488),
                v56,
                a2,
                v86 >> *(_BYTE *)(v7 + 488),
                v85 >> *(_BYTE *)(v7 + 488),
                v90);
              NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C41ACLL);
            }
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v7 + 72) )
              *(_DWORD *)(a3 + 48) = 0;
          }
          else
          {
            v54 = v66;
          }
          if ( v68 )
          {
            if ( !v54 || *(_BYTE *)(a1 + 28) != 4 )
              goto LABEL_151;
          }
          else
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 496) & 2) == 0 && *(_QWORD *)(v7 + 88) )
            {
              if ( !v70 )
                goto LABEL_144;
              v57 = 16LL << *(_BYTE *)(v7 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) < v57 )
                v57 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL);
              if ( (unsigned int)v86 >= v57 )
              {
LABEL_144:
                v58 = -v77;
                v91 = v86 & v58;
                NtfsPostHotFix(a3, &v91, v85 & v58, v77);
              }
            }
            if ( !v54 )
            {
LABEL_151:
              v60 = v74 + v80;
              if ( !v71 )
                v60 = v74;
              v74 = v60;
              v61 = v71 - 1;
              if ( !v71 )
                v61 = 0;
              v62 = v61;
              v71 = v61;
              if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
              {
                v28 = v76;
                if ( ((v18 - 1) & (v34 + v76)) == 0
                  && (*(_BYTE *)(a1 + 28) != 3
                   || (unsigned __int8)NtfsVerifyAndRevertUsaBlock(
                                         a1,
                                         a2,
                                         a3,
                                         0,
                                         v34 + v76 - v18,
                                         v18,
                                         v86 - (v18 - v34))) )
                {
                  v27 = v66;
                  if ( v69 || v66 || (v26 = v73) != 0 )
                  {
                    v29 = v75;
                    v26 = v73;
                    v25 = (v75 >> ((v18 >> *(_DWORD *)(v7 + 488)) - 1)) - 2 * v75 + v72;
                    v72 = v25;
LABEL_169:
                    v38 = a6 | 0x100;
                    v35 = v68;
                    if ( v71 )
                    {
                      v39 = v78;
                      goto LABEL_71;
                    }
                    v22 = v83;
                    v23 = v79;
                    v21 = v77;
                    v24 = v67;
                    goto LABEL_171;
                  }
LABEL_168:
                  v25 = v72;
                  v29 = v75;
                  goto LABEL_169;
                }
              }
              else
              {
                v63 = *(_DWORD *)(a3 + 48);
                if ( (unsigned int)v63 <= 0x40000009 || v63 >= 1073741836 )
                {
                  v26 = v73;
                  if ( !v62 && (v54 || v73) )
                  {
                    v29 = v75;
                    v25 = v72 - v75;
                    v28 = v76;
                    v27 = v66;
                    v72 -= v75;
                    goto LABEL_169;
                  }
                  v28 = v76;
                  goto LABEL_167;
                }
                v28 = v76;
              }
              v26 = v73;
LABEL_167:
              v27 = v66;
              goto LABEL_168;
            }
          }
          v59 = *(_DWORD *)(a3 + 48);
          if ( v59 <= -1 || (unsigned int)(v59 - 1073741834) <= 1 )
            v84 = *(_DWORD *)(a3 + 48);
          goto LABEL_151;
        }
        v39 = v78;
        v38 = a6 | 0x100;
        v40 = 0;
        v66 = 1;
        v35 = v68;
        v67 = 0;
      }
      v52 = *(struct _KTHREAD **)(a3 + 152);
      if ( v52 && IoGetDeviceToVerify(v52) )
        CurrentThread = *(struct _KTHREAD **)(a3 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v39 = v78;
      v35 = v68;
      v38 = a6 | 0x100;
      v40 = v67;
    }
    while ( *(_DWORD *)(a3 + 48) != -2147483626 );
    if ( (int)NtfsPerformVerifyOperation(a1, v7) >= 0 )
    {
      v39 = v78;
      v35 = v68;
      v38 = a6 | 0x100;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) &= ~2u;
      continue;
    }
    break;
  }
  ++NtfsVerifyNoncachedFail;
  if ( (*(_DWORD *)(v7 + 4) & 0x10001) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFEFFFE);
  if ( (*(_DWORD *)(v7 + 4) & 0x8000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x8000000u);
  LOBYTE(v17) = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags )
    LOBYTE(v17) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 803110LL);
  *(_DWORD *)(a3 + 48) = -1073741672;
  return v17;
}
