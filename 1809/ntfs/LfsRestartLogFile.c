/*
 * XREFs of LfsRestartLogFile @ 0x1C015E27C
 * Callers:
 *     LfsOpenLogFile @ 0x1C015DECC (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0010F3C (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0030724 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsDeallocateRestartArea @ 0x1C00E4D08 (LfsDeallocateRestartArea.c)
 *     LfsAllocateRestartArea @ 0x1C0121CC0 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C0121D98 (LfsFindCurrentAvail.c)
 *     LfsDeallocateLfcb @ 0x1C0137F90 (LfsDeallocateLfcb.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C015F2D8 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C015F398 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C015F978 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C015FC08 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C015FC64 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C015FD18 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C015FEA8 (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C017F0D8 (LfsUpdateLfcbFromRestart.c)
 *     LfsFindLastLsn @ 0x1C017F45C (LfsFindLastLsn.c)
 */

char *LfsRestartLogFile(__int64 a1, __int16 a2, int a3, _WORD *a4, unsigned int a5, __int64 a6, ...)
{
  char *v7; // rbx
  unsigned int *v8; // rdi
  int v9; // r14d
  __int64 v10; // rcx
  char *Lfcb; // rsi
  int v12; // r9d
  int *v13; // r15
  int v14; // eax
  int v15; // ecx
  _DWORD *v16; // r12
  char Restart; // al
  __int64 v18; // r9
  unsigned __int16 *v19; // rdi
  __int64 v20; // r13
  char v21; // al
  char v22; // cl
  bool v23; // r14
  int v24; // eax
  __int64 v25; // rax
  unsigned __int16 v26; // dx
  bool v27; // al
  unsigned __int16 *v28; // rdi
  int v29; // eax
  int v30; // r13d
  unsigned __int16 *v31; // rdi
  char *v32; // rdi
  unsigned __int16 v33; // r8
  _WORD *v34; // rdx
  unsigned __int16 v35; // cx
  unsigned int v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  PFILE_OBJECT *v40; // r15
  int v41; // eax
  int v42; // ecx
  ULONG v43; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  int v46; // r8d
  unsigned __int16 v47; // dx
  int v48; // ecx
  char v49; // r15
  char v50; // r13
  int v51; // edi
  int v52; // r12d
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // r9d
  int v56; // r8d
  int v57; // ecx
  int v58; // ecx
  unsigned __int16 v59; // dx
  unsigned __int16 v60; // cx
  __int64 v61; // rdx
  __int64 v62; // rcx
  PMDL v63; // rax
  PVOID v64; // rax
  __int64 v65; // r9
  __int64 v66; // rdx
  int Irp; // [rsp+20h] [rbp-188h]
  int Buffer; // [rsp+28h] [rbp-180h]
  char v70; // [rsp+80h] [rbp-128h] BYREF
  char v71; // [rsp+81h] [rbp-127h]
  char v72; // [rsp+82h] [rbp-126h]
  char v73; // [rsp+83h] [rbp-125h] BYREF
  char v74; // [rsp+84h] [rbp-124h]
  char v75; // [rsp+85h] [rbp-123h] BYREF
  char v76; // [rsp+86h] [rbp-122h]
  char v77; // [rsp+87h] [rbp-121h] BYREF
  char v78; // [rsp+88h] [rbp-120h] BYREF
  char v79; // [rsp+89h] [rbp-11Fh] BYREF
  char v80; // [rsp+8Ah] [rbp-11Eh] BYREF
  _BYTE v81[5]; // [rsp+8Bh] [rbp-11Dh] BYREF
  int v82; // [rsp+90h] [rbp-118h] BYREF
  unsigned __int16 v83; // [rsp+98h] [rbp-110h] BYREF
  char v84; // [rsp+A0h] [rbp-108h]
  char v85; // [rsp+A1h] [rbp-107h]
  char v86; // [rsp+A2h] [rbp-106h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *RestartArea; // [rsp+B0h] [rbp-F8h]
  char v89[8]; // [rsp+B8h] [rbp-F0h] BYREF
  unsigned __int16 *v90; // [rsp+C0h] [rbp-E8h] BYREF
  PVOID v91; // [rsp+C8h] [rbp-E0h] BYREF
  PVOID v92; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-D0h]
  PFILE_OBJECT *v94; // [rsp+E0h] [rbp-C8h]
  __int64 v95; // [rsp+E8h] [rbp-C0h] BYREF
  _WORD *v96; // [rsp+F0h] [rbp-B8h]
  __int64 v97; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v98; // [rsp+100h] [rbp-A8h] BYREF
  int v99; // [rsp+108h] [rbp-A0h] BYREF
  unsigned __int16 *v100; // [rsp+110h] [rbp-98h] BYREF
  __int64 v101; // [rsp+118h] [rbp-90h] BYREF
  __int64 v102; // [rsp+120h] [rbp-88h] BYREF
  char *v103; // [rsp+128h] [rbp-80h]
  __int64 v104; // [rsp+130h] [rbp-78h]
  PVOID Bcb; // [rsp+138h] [rbp-70h] BYREF
  __int64 v106; // [rsp+140h] [rbp-68h]
  _DWORD *v107; // [rsp+148h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-58h] BYREF
  PVOID v109; // [rsp+158h] [rbp-50h] BYREF
  PVOID v110; // [rsp+160h] [rbp-48h] BYREF
  __int16 v112; // [rsp+1B8h] [rbp+10h] BYREF
  int v113; // [rsp+1C0h] [rbp+18h] BYREF
  _WORD *v114; // [rsp+1C8h] [rbp+20h] BYREF
  __int64 v115; // [rsp+1E0h] [rbp+38h] BYREF
  va_list va; // [rsp+1E0h] [rbp+38h]
  unsigned int *v117; // [rsp+1E8h] [rbp+40h]
  __int64 v118; // [rsp+1F0h] [rbp+48h]
  _DWORD *v119; // [rsp+1F8h] [rbp+50h]
  va_list va1; // [rsp+200h] [rbp+58h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v115 = va_arg(va1, _QWORD);
  v117 = va_arg(va1, unsigned int *);
  v118 = va_arg(va1, _QWORD);
  v119 = va_arg(va1, _DWORD *);
  v114 = a4;
  v113 = a3;
  v112 = a2;
  v96 = a4;
  v82 = 0;
  v83 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v7 = 0LL;
  v103 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v72 = 1;
  v71 = 0;
  v74 = 0;
  v104 = 0LL;
  v106 = LfsLi0;
  v98 = 0LL;
  LOBYTE(a4) = 1;
  LfsNormalizeBasicLogFile(&v114, &v82, &v83, a4);
  v8 = v117;
  v9 = (int)v114;
  Lfcb = (char *)LfsAllocateLfcb(v10, v114, a5, *v117);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = a6;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  v94 = (PFILE_OBJECT *)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v13 = (int *)(Lfcb + 428);
  v14 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v14;
  v15 = *v8;
  if ( (*v8 & 1) != 0 )
  {
    v14 |= 0x400u;
    *v13 = v14;
  }
  if ( (v15 & 0x10) != 0 )
  {
    v14 |= 0x2000u;
    *v13 = v14;
  }
  if ( (v15 & 0x20) != 0 )
  {
    v14 |= 0x80000u;
    *v13 = v14;
  }
  if ( (v15 & 0x80u) != 0 )
    *v13 = v14 | 0x4000000;
  v16 = v119;
  if ( (v15 & 4) != 0
    || (LOBYTE(v12) = 1,
        Restart = LfsReadRestart(
                    (_DWORD)Lfcb,
                    (_DWORD)v8,
                    v9,
                    v12,
                    (__int64)&v97,
                    (__int64)&v90,
                    (__int64)&v91,
                    (__int64)&v70,
                    (__int64)va,
                    (__int64)v81,
                    (__int64)&v73,
                    (__int64)&v113,
                    (__int64)&v112,
                    (__int64)&v95,
                    (__int64)v119),
        v18 = 0LL,
        !Restart) )
  {
LABEL_123:
    *v16 = 12;
    v42 = *v8;
    if ( (*v8 & 4) == 0 && !v81[0] )
    {
      *v16 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v42 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v40 = v94;
    if ( (*v8 & 4) == 0 )
      goto LABEL_130;
    goto LABEL_129;
  }
  v19 = 0LL;
  v100 = 0LL;
  v20 = v97;
  if ( !v97 )
  {
    *v13 &= ~0x100u;
    v8 = v117;
    v21 = LfsReadRestart(
            (_DWORD)Lfcb,
            (_DWORD)v117,
            v9,
            0,
            (__int64)&v102,
            (__int64)&v100,
            (__int64)&v92,
            (__int64)&v78,
            (__int64)&v77,
            (__int64)v81,
            (__int64)&v79,
            (__int64)&v80,
            (__int64)&v75,
            (__int64)&v101,
            (__int64)v16);
    v22 = v21;
    v76 = v21;
    v18 = 0LL;
    if ( v21 )
    {
      if ( (_BYTE)v112 )
        goto LABEL_18;
      v22 = v21;
      if ( v75 )
        v22 = 0;
      v76 = v22;
    }
    if ( !(_BYTE)v112 )
    {
LABEL_21:
      if ( v22 )
        *v13 &= ~0x200u;
      v19 = v100;
      goto LABEL_27;
    }
LABEL_18:
    if ( !v22 || !v75 )
      goto LABEL_20;
    goto LABEL_21;
  }
  if ( (_BYTE)v112 )
  {
    v8 = v117;
LABEL_20:
    LOBYTE(v112) = 0;
    goto LABEL_123;
  }
  *v13 &= ~0x200u;
  v22 = 0;
  v76 = 0;
LABEL_27:
  if ( !v22 )
    goto LABEL_51;
  if ( v101 <= v95 )
  {
    if ( (_BYTE)v115 )
    {
      if ( v77 )
      {
        v25 = v101;
        if ( v101 == v95 )
        {
          v26 = v19[14];
          if ( v90[14] == v26 )
          {
            v27 = (_BYTE)v113 && v80;
            LOBYTE(v113) = v27;
          }
          else if ( (*((_BYTE *)v19 + v19[12] + 14) & 2) != 0 && v26 == 1 && v19[13] == 1 )
          {
            v20 = v102;
            v97 = v102;
            v90 = v19;
            v70 = v78;
            LOBYTE(v115) = v77;
            v73 = v79;
            LOBYTE(v113) = 0;
            goto LABEL_45;
          }
        }
      }
    }
  }
  else
  {
    v23 = 1;
    v84 = 1;
    Bcb = 0LL;
    if ( v70 && v102 != 4096 )
    {
      LOBYTE(Buffer) = 1;
      LOBYTE(Irp) = 1;
      v24 = LfsPinOrMapData(Lfcb, 4096LL, 4096LL, 0LL, Irp, Buffer, v89, &v107, &Bcb, v16);
      v18 = 0LL;
      if ( v24 >= 0 )
      {
        v23 = *v107 != 1145784387;
        v84 = v23;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v18 = 0LL;
      }
    }
    if ( v23 )
    {
      v20 = v102;
      v97 = v102;
      v90 = v19;
      v70 = v78;
      LOBYTE(v115) = v77;
      v73 = v79;
      LOBYTE(v113) = v80;
      v25 = v101;
LABEL_45:
      v95 = v25;
    }
  }
LABEL_51:
  if ( v20 )
    Lfcb[258] = 1;
  if ( (_BYTE)v115 )
  {
    v7 = (char *)v90 + v90[12];
    v103 = v7;
    if ( *((_WORD *)v7 + 10) < 0x28u )
    {
      *v16 = 25;
      ExRaiseStatus(-1073741774);
    }
  }
  if ( v70 || (_BYTE)v112 || *((_WORD *)v7 + 6) == 0xFFFF )
  {
    if ( (*v117 & 0x80u) == 0 )
    {
      v48 = *v117 & 8;
      if ( !LfsForceUpgrade || v48 )
      {
        v46 = 1;
      }
      else
      {
        v46 = 2;
        v48 = 0;
      }
      v47 = !LfsForceUpgrade || v48;
      v7 = v103;
      Lfcb = (char *)P;
    }
    else
    {
      v46 = 3;
      v47 = 0;
    }
    v49 = 0;
    v86 = 0;
    v50 = 0;
    v85 = 0;
    *v16 = 12;
    v71 = 1;
    v74 = 1;
    v51 = v82;
    v104 = (unsigned int)(2 * v82);
    if ( (_BYTE)v112 || !(_BYTE)v115 || v70 )
    {
      v93 = MEMORY[0xFFFFF78000000014];
      v51 = v82;
      Lfcb = (char *)P;
      v52 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v52 = *((_DWORD *)v7 + 10);
      LODWORD(v93) = v52;
      if ( v82 == *((_DWORD *)v90 + 4) )
      {
        if ( (__int64)v114 <= *((_QWORD *)v7 + 3) )
        {
          if ( (v7[14] & 1) == 0 )
          {
            v50 = 1;
            v85 = 1;
            v49 = 1;
            v86 = 1;
          }
          v71 = 0;
          v74 = 0;
        }
        else
        {
          v104 = *((_QWORD *)v7 + 3);
        }
      }
    }
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v51, v46, v47, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v114, v95, v83, v52, v49, v50);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
    *((_QWORD *)Lfcb + 25) = v53;
    *((_QWORD *)Lfcb + 26) = v53 + *((unsigned __int16 *)Lfcb + 108);
    RestartArea = 0LL;
    if ( v91 )
    {
      CcUnpinData(v91);
      v91 = 0LL;
    }
    if ( v92 )
    {
      CcUnpinData(v92);
      v92 = 0LL;
    }
    v54 = v118;
    *((_QWORD *)Lfcb + 62) = v118;
    *(_DWORD *)(v54 + 12) = v51;
    *(_QWORD *)(v54 + 16) = Lfcb;
    v8 = v117;
    if ( (*v117 & 1) != 0 && v71 )
      ExRaiseStatus(-1073741662);
    goto LABEL_89;
  }
  v28 = v90;
  v29 = *((_DWORD *)v90 + 4);
  v30 = v82;
  if ( v82 != v29
    && (v114 = v96,
        LOBYTE(v18) = v29 == 4096,
        LfsNormalizeBasicLogFile(&v114, &v82, &v83, v18),
        v30 = v82,
        v82 != *((_DWORD *)v28 + 4))
    || (v31 = v90, v30 != *((_DWORD *)v90 + 5)) )
  {
    ExRaiseStatus(-1073741774);
  }
  v72 = v73;
  LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v30, v90[14], v90[13], v73);
  LfsUpdateLfcbFromRestart(Lfcb, v114, v7, v31[12]);
  v32 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  RestartArea = v32;
  v96 = Lfcb + 216;
  v33 = *((_WORD *)Lfcb + 108);
  if ( v33 == 64 )
  {
    memmove(v32, v7, *((unsigned int *)Lfcb + 59));
    v34 = v96;
  }
  else
  {
    if ( v33 < 0x28u
      || (v35 = *((_WORD *)v7 + 10), v33 > v35)
      || (v36 = *((_DWORD *)Lfcb + 21), v33 > v36)
      || v35 > v36
      || v35 - (unsigned int)v33 > v36 - 64 )
    {
      *v16 = 25;
      ExRaiseStatus(-1073741774);
    }
    memmove(v32, v7, v33);
    memmove(
      v32 + 64,
      &v7[(unsigned __int16)*v96],
      *((unsigned __int16 *)v7 + 10) - (unsigned __int64)(unsigned __int16)*v96);
    v37 = MEMORY[0xFFFFF78000000014];
    v93 = MEMORY[0xFFFFF78000000014];
    v32 = RestartArea;
    *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
    Lfcb = (char *)P;
    *((_DWORD *)P + 122) = v37;
    v34 = v96;
    *v96 = 64;
    *((_DWORD *)Lfcb + 59) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
    *((_WORD *)v32 + 11) = *v34;
    *((_WORD *)v32 + 10) = *((_WORD *)Lfcb + 118);
    v30 = v82;
  }
  if ( (_BYTE)v113 )
    *v13 |= 0x40000u;
  *((_WORD *)v32 + 7) &= ~2u;
  ++*((_DWORD *)v32 + 10);
  *((_QWORD *)Lfcb + 25) = v32;
  *((_QWORD *)Lfcb + 26) = &v32[(unsigned __int16)*v34];
  RestartArea = 0LL;
  if ( v91 )
  {
    CcUnpinData(v91);
    v91 = 0LL;
  }
  if ( v92 )
  {
    CcUnpinData(v92);
    v92 = 0LL;
  }
  v38 = v118;
  *((_QWORD *)Lfcb + 62) = v118;
  *(_DWORD *)(v38 + 12) = v30;
  *(_QWORD *)(v38 + 16) = Lfcb;
  LfsFindLastLsn(Lfcb, v16);
  if ( LfsForceUpgrade || (Lfcb = (char *)P, *((__int16 *)P + 211) < 2) )
  {
    Lfcb = (char *)P;
    if ( !LfsForceUpgrade || *((__int16 *)P + 211) >= 2 )
    {
      v8 = v117;
      goto LABEL_87;
    }
  }
  v8 = v117;
  if ( (*v117 & 0x19) != 0 || *v16 != 11 )
  {
LABEL_87:
    LfsFindCurrentAvail((__int64)Lfcb);
    if ( v97 )
      Lfcb[258] = 1;
LABEL_89:
    v40 = v94;
    goto LABEL_90;
  }
  LfsCaptureClientRestartArea(Lfcb, &v99, &v98, (__int64)v16);
  v106 = *((_QWORD *)Lfcb + 35);
  LfsReleaseLfcb((__int64)Lfcb);
  LfsDeallocateLfcb(Lfcb, 1);
  Lfcb = (char *)LfsAllocateLfcb(v39, v114, a5, *v8);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_DWORD *)Lfcb + 58) = v99;
  *((_QWORD *)Lfcb + 28) = v98;
  v98 = 0LL;
  *((_QWORD *)Lfcb + 73) = a6;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  v40 = (PFILE_OBJECT *)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v41 = *((_DWORD *)Lfcb + 107) | 0x2000300;
  *((_DWORD *)Lfcb + 107) = v41;
  v42 = *v8;
  if ( (*v8 & 0x20) != 0 )
  {
    v41 |= 0x80000u;
    *((_DWORD *)Lfcb + 107) = v41;
  }
  if ( (v42 & 0x80u) != 0 )
    *((_DWORD *)Lfcb + 107) = v41 | 0x4000000;
LABEL_129:
  v71 = 1;
LABEL_130:
  if ( (v42 & 0x80u) == 0 )
  {
    v58 = v42 & 8;
    v59 = !LfsForceUpgrade || v58;
    if ( !LfsForceUpgrade || v58 )
      v60 = 1;
    else
      v60 = 2;
    v55 = v59;
    v56 = v60;
    v57 = (int)P;
  }
  else
  {
    v55 = 0;
    v56 = 3;
    v57 = (int)Lfcb;
  }
  LfsUpdateLfcbFromPgHeader(v57, v82, v56, v55, v72);
  v93 = MEMORY[0xFFFFF78000000014];
  Lfcb = (char *)P;
  LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v114, v106, v83, MEMORY[0xFFFFF78000000014], 0, 1);
  RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
  *((_QWORD *)Lfcb + 25) = v61;
  *((_QWORD *)Lfcb + 26) = v61 + *((unsigned __int16 *)Lfcb + 108);
  Lfcb[258] = 1;
  RestartArea = 0LL;
  v62 = v118;
  *((_QWORD *)Lfcb + 62) = v118;
  *(_DWORD *)(v62 + 12) = v82;
  *(_QWORD *)(v62 + 16) = Lfcb;
LABEL_90:
  if ( (*v8 & 1) == 0 )
  {
    v43 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v43, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v43);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v43, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v63 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v63;
    if ( !v63 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v64 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v64;
    if ( !v64 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*v40, &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &v109, &v110);
    CcUnpinData(v109);
    LOBYTE(v65) = v74;
    LOBYTE(v66) = v71;
    LfsInitializeLogFilePriv(Lfcb, v66, v104, v65);
    v8 = v117;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v91 )
    CcUnpinData(v91);
  if ( v92 )
    CcUnpinData(v92);
  if ( v72 && (int)v8[1] < 2 )
    v8[1] = 2;
  return Lfcb;
}
