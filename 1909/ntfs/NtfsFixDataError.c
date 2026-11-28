/*
 * XREFs of NtfsFixDataError @ 0x1C0026850
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsMultipleAsync @ 0x1C0009470 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C000B7A0 (NtfsSetupSubrequest.c)
 *     NtfsFillIrpBuffer @ 0x1C0022BE0 (NtfsFillIrpBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0023030 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostHotFix @ 0x1C0044D6C (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C00457F8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045884 (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C00458E8 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D3F90 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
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
  unsigned int v11; // eax
  char v12; // r14
  PIRP TopLevelIrp; // rsi
  NTSTATUS v14; // ecx
  int v15; // ebx
  bool v16; // al
  __int64 v17; // rax
  unsigned int v18; // esi
  unsigned __int16 *v19; // rax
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
  __int64 v45; // rbx
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rdx
  unsigned int *v49; // rcx
  unsigned int v50; // eax
  NTSTATUS v51; // ecx
  struct _KTHREAD *v52; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v54; // bl
  unsigned int v55; // r8d
  int v56; // r9d
  __int64 v57; // rdx
  __int64 v58; // rax
  int v59; // ecx
  unsigned int v60; // eax
  int v61; // eax
  int v62; // ecx
  int v63; // eax
  __int64 v65; // [rsp+28h] [rbp-D8h]
  __int64 v66; // [rsp+30h] [rbp-D0h]
  __int64 v67; // [rsp+38h] [rbp-C8h]
  __int64 v68; // [rsp+40h] [rbp-C0h]
  char v69; // [rsp+50h] [rbp-B0h]
  bool v70; // [rsp+51h] [rbp-AFh]
  bool v71; // [rsp+52h] [rbp-AEh]
  bool v72; // [rsp+53h] [rbp-ADh]
  char v73; // [rsp+54h] [rbp-ACh]
  int v74; // [rsp+58h] [rbp-A8h]
  int v75; // [rsp+5Ch] [rbp-A4h]
  int v76; // [rsp+60h] [rbp-A0h]
  unsigned int v77; // [rsp+64h] [rbp-9Ch]
  unsigned int v78; // [rsp+68h] [rbp-98h]
  unsigned int v79; // [rsp+6Ch] [rbp-94h]
  unsigned int v80; // [rsp+70h] [rbp-90h]
  int v81; // [rsp+78h] [rbp-88h]
  unsigned int v82; // [rsp+7Ch] [rbp-84h]
  unsigned int v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  unsigned int v85; // [rsp+90h] [rbp-70h]
  unsigned int v86; // [rsp+94h] [rbp-6Ch]
  int v87; // [rsp+98h] [rbp-68h]
  LONGLONG v88; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-58h]
  unsigned int v90; // [rsp+B0h] [rbp-50h]
  int v91; // [rsp+B4h] [rbp-4Ch]
  __int64 v92; // [rsp+B8h] [rbp-48h]
  LONGLONG v93; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v95; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v96; // [rsp+D8h] [rbp-28h]
  LONGLONG v97; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-18h]
  _QWORD v99[8]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 176);
  v91 = a7;
  v79 = *(_DWORD *)(v7 + 356);
  v11 = *(_DWORD *)(a3 + 48);
  v95 = 0LL;
  v96 = 0LL;
  v92 = a4;
  v87 = 0;
  v83 = 0;
  v90 = v11;
  memset(v99, 0, sizeof(v99));
  v12 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v14 = *(_DWORD *)(a3 + 48);
  v15 = *(_DWORD *)(v7 + 4) & 0x40;
  v16 = 1;
  v70 = v15 == 0;
  if ( v14 < 1073741836 )
    v16 = (unsigned int)v14 <= 0x40000009;
  v72 = v16;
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
  if ( v72 )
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
      v19 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
      if ( !v19 )
      {
        v20 = *(_QWORD *)(a3 + 8);
        LODWORD(v99[1]) = 64;
        v99[4] = 0LL;
        v99[5] = 0x2000LL;
        v19 = (unsigned __int16 *)NtfsReservedMapBuffer(v7 + 5360, v20, v99, 0LL, *(_DWORD *)(v7 + 364));
        v12 = 1;
      }
      v18 = (v19[3] << 9) - 512;
      if ( (((v19[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
        v18 = 4096;
      if ( v12 )
        NtfsReservedUnmapBuffer(v7 + 5360, v99);
    }
    else
    {
      v18 = *(_DWORD *)(a2 + 704);
    }
    v21 = v79;
    if ( v79 > v18 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v18 > v79 )
        v18 = v79;
    }
  }
  else
  {
    v18 = v90;
    v21 = v79;
  }
  v22 = a5;
  v23 = v92 & *(_DWORD *)(v7 + 480);
  v86 = v23;
  if ( v23 )
  {
    v92 -= v23;
    v22 = v23 + a5;
  }
  v85 = v22;
  if ( !v22 )
  {
LABEL_175:
    LOBYTE(v17) = v87;
    *(_DWORD *)(a3 + 48) = v87;
    if ( v87 < 0 )
      *(_QWORD *)(a3 + 56) = 0LL;
    return v17;
  }
  v24 = v15 == 0;
LABEL_42:
  v25 = -1;
  v26 = 0;
  v75 = -1;
  v76 = 0;
LABEL_43:
  v27 = !v24 || v26 == 2 || *(_BYTE *)(a1 + 28) == 4;
  v28 = v83;
  v29 = 1;
  v69 = v27;
  while ( 1 )
  {
    v80 = v28;
    v78 = v29;
    if ( v28 >= v22 || !v29 )
    {
      v76 = ++v26;
      if ( !v27 )
        goto LABEL_43;
      v83 += 32 * v21;
      if ( v83 >= v22 )
        goto LABEL_175;
      goto LABEL_42;
    }
    v97 = 0LL;
    v98 = 0LL;
    v74 = 0;
    v77 = 0;
    v82 = 0;
    v21 = v79;
    if ( (v29 & v25) != 0 )
      break;
LABEL_171:
    v28 += v21;
    v29 *= 2;
  }
  v30 = v23;
  v31 = *(_BYTE *)(v7 + 488);
  if ( v28 )
    v30 = v28;
  v89 = v92 + v30;
  v84 = v92 + v30;
  if ( !NtfsLookupAllocation(a1, a2, (v92 + v30) >> v31, &v88, &v93) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 803015, 0, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C40C7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 803015LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, 0, 803015LL);
  }
  v32 = v86;
  if ( v28 )
    v32 = 0LL;
  v88 = (v88 << *(_BYTE *)(v7 + 488)) + v32;
  if ( a2 != *(_QWORD *)(v7 + 48) || (v73 = 1, HIDWORD(v84)) )
    v73 = 0;
  if ( v28 || !v86 )
  {
    v34 = v22 - v28;
    if ( v79 < v34 )
      v34 = v79;
  }
  else
  {
    v33 = v79;
    if ( v79 >= v85 )
      v33 = v85;
    v34 = v33 - v86;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
  {
    v36 = v89 >> *(_DWORD *)(v7 + 488);
    v37 = v36 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v7 + 488);
    v28 = v80;
    v35 = v37;
    v71 = v37;
  }
  else
  {
    v35 = 0;
    v71 = 0;
  }
  v38 = a6 | 0x100;
  v39 = v28 != 0 ? v28 - v86 : 0;
  v81 = v39;
LABEL_71:
  while ( 2 )
  {
    v40 = v70;
    do
    {
      while ( 1 )
      {
        if ( *(_BYTE *)(a1 + 28) != 4 && v40 )
        {
          **(_DWORD **)(a1 + 200) |= 0x4000u;
          v40 = v70;
        }
        if ( !v35 || *(_BYTE *)(a1 + 28) != 3 || v40 || (*(_DWORD *)(a2 + 496) & 8) != 0 || v74 )
        {
          v42 = v77;
        }
        else
        {
          v41 = v34;
          if ( v34 >= v79 )
            v41 = v79;
          v82 = *(_DWORD *)(v7 + 376);
          v74 = v41 / v82;
          v42 = 0;
          v77 = 0;
        }
        v43 = v34;
        if ( v74 )
          v43 = v82;
        LODWORD(v68) = v91;
        LODWORD(v67) = v38;
        LODWORD(v66) = v43;
        LODWORD(v65) = v42 + v39;
        v44 = NtfsSetupSubrequest(a1, a3, a2, v89 + v42, v42 + v88, v65, v66, v67, v68);
        v45 = v44;
        if ( !v44 )
          goto LABEL_109;
        v46 = *(_QWORD *)(v44 + 184);
        if ( *(_BYTE *)(a1 + 28) != 4 && v70 )
        {
          *(_BYTE *)(v46 - 72) = 14;
          v47 = 6701078;
          if ( v76 == 1 )
            v47 = 6701074;
          *(_DWORD *)(v46 - 48) = v47;
          *(_QWORD *)(v45 + 24) = &v97;
          v97 = v88;
          LODWORD(v98) = v34;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        *(_DWORD *)(a3 + 48) = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
        v48 = *(_QWORD *)(a2 + 176);
        v96 = v45;
        NtfsMultipleAsync(a1, *(_QWORD *)(v48 + 224), (_QWORD *)a2, a3, 1u, (__int64)&v95);
        NtfsWaitOnIo(a1, v45, a2);
        if ( v45 == a3 && *(LONGLONG **)(v45 + 24) == &v97 )
          *(_QWORD *)(v45 + 24) = 0LL;
        v49 = *(unsigned int **)(a1 + 200);
        v50 = *v49;
        if ( (*v49 & 0x8000) != 0 )
        {
          NtfsRestoreMdl(a1, *(_QWORD *)(v45 + 8));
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
          if ( !v70
            && *(_BYTE *)(a1 + 28) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v7 + 72)
            && !v74 )
          {
LABEL_109:
            LOBYTE(v17) = v90;
            *(_DWORD *)(a3 + 48) = v90;
            return v17;
          }
          if ( v51 > -1 && (unsigned int)(v51 - 1073741834) > 1 )
          {
            v54 = v69;
            goto LABEL_151;
          }
          if ( FsRtlIsTotalDeviceFailure(v51) )
            goto LABEL_109;
          if ( *(_BYTE *)(a1 + 28) == 3 )
          {
            v55 = v34;
            if ( v74 )
              v55 = v82;
            NtfsFillIrpBuffer(a1, a3, v55, v77 + v81, 0xFFu);
            v54 = v69;
            if ( v69
              && (*(_DWORD *)(a2 + 496) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v7 + 48)
              && a2 != *(_QWORD *)(v7 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v89 >> *(_BYTE *)(v7 + 488),
                v88 >> *(_BYTE *)(v7 + 488),
                v56,
                a2,
                v89 >> *(_BYTE *)(v7 + 488),
                v88 >> *(_BYTE *)(v7 + 488),
                v93);
              NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C4247LL);
            }
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v7 + 72) )
              *(_DWORD *)(a3 + 48) = 0;
          }
          else
          {
            v54 = v69;
          }
          if ( v71 )
          {
            if ( !v54 || *(_BYTE *)(a1 + 28) != 4 )
              goto LABEL_151;
          }
          else
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 496) & 2) == 0 && *(_QWORD *)(v7 + 88) )
            {
              if ( !v73 )
                goto LABEL_144;
              v57 = 16LL << *(_BYTE *)(v7 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) < v57 )
                v57 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL);
              if ( (unsigned int)v89 >= v57 )
              {
LABEL_144:
                v58 = -v79;
                v94 = v89 & v58;
                NtfsPostHotFix(a3, &v94, v88 & v58, v79);
              }
            }
            if ( !v54 )
            {
LABEL_151:
              v60 = v77 + v82;
              if ( !v74 )
                v60 = v77;
              v77 = v60;
              v61 = v74 - 1;
              if ( !v74 )
                v61 = 0;
              v62 = v61;
              v74 = v61;
              if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
              {
                v28 = v80;
                if ( ((v18 - 1) & (v34 + v80)) == 0
                  && (*(_BYTE *)(a1 + 28) != 3
                   || NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v34 + v80 - v18, v18, v89 - (v18 - v34))) )
                {
                  v27 = v69;
                  if ( v72 || v69 || (v26 = v76) != 0 )
                  {
                    v29 = v78;
                    v26 = v76;
                    v25 = (v78 >> ((v18 >> *(_DWORD *)(v7 + 488)) - 1)) - 2 * v78 + v75;
                    v75 = v25;
LABEL_169:
                    v38 = a6 | 0x100;
                    v35 = v71;
                    if ( v74 )
                    {
                      v39 = v81;
                      goto LABEL_71;
                    }
                    v22 = v85;
                    v23 = v86;
                    v21 = v79;
                    v24 = v70;
                    goto LABEL_171;
                  }
LABEL_168:
                  v25 = v75;
                  v29 = v78;
                  goto LABEL_169;
                }
              }
              else
              {
                v63 = *(_DWORD *)(a3 + 48);
                if ( (unsigned int)v63 <= 0x40000009 || v63 >= 1073741836 )
                {
                  v26 = v76;
                  if ( !v62 && (v54 || v76) )
                  {
                    v29 = v78;
                    v25 = v75 - v78;
                    v28 = v80;
                    v27 = v69;
                    v75 -= v78;
                    goto LABEL_169;
                  }
                  v28 = v80;
                  goto LABEL_167;
                }
                v28 = v80;
              }
              v26 = v76;
LABEL_167:
              v27 = v69;
              goto LABEL_168;
            }
          }
          v59 = *(_DWORD *)(a3 + 48);
          if ( v59 <= -1 || (unsigned int)(v59 - 1073741834) <= 1 )
            v87 = *(_DWORD *)(a3 + 48);
          goto LABEL_151;
        }
        v39 = v81;
        v38 = a6 | 0x100;
        v40 = 0;
        v69 = 1;
        v35 = v71;
        v70 = 0;
      }
      v52 = *(struct _KTHREAD **)(a3 + 152);
      if ( v52 && IoGetDeviceToVerify(v52) )
        CurrentThread = *(struct _KTHREAD **)(a3 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v39 = v81;
      v35 = v71;
      v38 = a6 | 0x100;
      v40 = v70;
    }
    while ( *(_DWORD *)(a3 + 48) != -2147483626 );
    if ( (int)NtfsPerformVerifyOperation(a1) >= 0 )
    {
      v39 = v81;
      v35 = v71;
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
    LOBYTE(v17) = NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 803265LL);
  *(_DWORD *)(a3 + 48) = -1073741672;
  return v17;
}
