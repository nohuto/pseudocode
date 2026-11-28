/*
 * XREFs of LfsRestartLogFile @ 0x1C0153EFC
 * Callers:
 *     LfsOpenLogFile @ 0x1C0153B78 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0020FD4 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C002C340 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C01121BC (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C011228C (LfsFindCurrentAvail.c)
 *     LfsDeallocateRestartArea @ 0x1C0115B3C (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLfcb @ 0x1C0153858 (LfsDeallocateLfcb.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0154E40 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C0154F00 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C01553F0 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C0155644 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C01556A0 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C0155754 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C01558E4 (LfsNormalizeBasicLogFile.c)
 *     LfsFindLastLsn @ 0x1C01618B4 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C016656C (LfsUpdateLfcbFromRestart.c)
 */

unsigned __int16 *LfsRestartLogFile(__int64 a1, __int16 a2, int a3, _WORD *a4, unsigned int a5, __int64 a6, ...)
{
  _WORD *v7; // r12
  unsigned int *v8; // rbx
  int v9; // esi
  __int64 v10; // rcx
  char *Lfcb; // rdi
  int v12; // r8d
  int *v13; // r15
  int v14; // ecx
  unsigned int v15; // eax
  _DWORD *v16; // r13
  char Restart; // al
  __int64 v18; // r9
  unsigned int v19; // ecx
  PFILE_OBJECT *v20; // r15
  int v21; // ecx
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG v27; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v30; // rax
  PVOID v31; // rax
  __int64 v32; // r9
  __int64 v33; // rdx
  unsigned __int16 *v34; // rbx
  char v35; // al
  char v36; // cl
  __int64 v37; // rax
  unsigned __int16 v38; // dx
  char v39; // al
  unsigned __int16 v40; // dx
  unsigned __int16 *v41; // rbx
  int v42; // eax
  int v43; // esi
  unsigned __int16 *v44; // rbx
  char *v45; // rbx
  unsigned __int16 v46; // cx
  _WORD *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rbx
  int v51; // eax
  bool v52; // si
  int v53; // eax
  int v54; // eax
  _WORD *v55; // r8
  int v56; // ecx
  int v57; // r8d
  char v58; // di
  char v59; // r15
  int v60; // ebx
  int v61; // r12d
  __int64 v62; // rdx
  __int64 v63; // rax
  int Irp; // [rsp+20h] [rbp-178h]
  int Buffer; // [rsp+28h] [rbp-170h]
  char v67; // [rsp+70h] [rbp-128h] BYREF
  char v68; // [rsp+71h] [rbp-127h]
  char v69; // [rsp+72h] [rbp-126h] BYREF
  char v70; // [rsp+73h] [rbp-125h]
  char v71; // [rsp+74h] [rbp-124h]
  char v72; // [rsp+75h] [rbp-123h] BYREF
  char v73; // [rsp+76h] [rbp-122h]
  char v74; // [rsp+77h] [rbp-121h] BYREF
  char v75; // [rsp+78h] [rbp-120h] BYREF
  char v76; // [rsp+79h] [rbp-11Fh] BYREF
  char v77; // [rsp+7Ah] [rbp-11Eh] BYREF
  _BYTE v78[5]; // [rsp+7Bh] [rbp-11Dh] BYREF
  unsigned __int16 v79; // [rsp+80h] [rbp-118h] BYREF
  int v80; // [rsp+88h] [rbp-110h] BYREF
  char v81; // [rsp+90h] [rbp-108h]
  char v82; // [rsp+91h] [rbp-107h]
  char v83; // [rsp+92h] [rbp-106h]
  PVOID P; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  char v86[8]; // [rsp+A8h] [rbp-F0h] BYREF
  PVOID v87; // [rsp+B0h] [rbp-E8h] BYREF
  unsigned __int16 *v88; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v89; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-D0h]
  PFILE_OBJECT *v91; // [rsp+D0h] [rbp-C8h]
  __int64 v92; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-B8h] BYREF
  _WORD *v94; // [rsp+E8h] [rbp-B0h]
  __int64 v95; // [rsp+F0h] [rbp-A8h] BYREF
  int v96; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v97; // [rsp+100h] [rbp-98h] BYREF
  __int64 v98; // [rsp+108h] [rbp-90h] BYREF
  __int64 v99; // [rsp+110h] [rbp-88h] BYREF
  __int64 v100; // [rsp+118h] [rbp-80h]
  PVOID v101; // [rsp+120h] [rbp-78h] BYREF
  _WORD *v102; // [rsp+128h] [rbp-70h]
  __int64 v103; // [rsp+130h] [rbp-68h]
  _DWORD *v104; // [rsp+138h] [rbp-60h] BYREF
  _DWORD *v105; // [rsp+140h] [rbp-58h]
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+150h] [rbp-48h] BYREF
  PVOID v108; // [rsp+158h] [rbp-40h] BYREF
  __int16 v110; // [rsp+1A8h] [rbp+10h] BYREF
  int v111; // [rsp+1B0h] [rbp+18h] BYREF
  _WORD *v112; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v113; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va; // [rsp+1D0h] [rbp+38h]
  unsigned int *v115; // [rsp+1D8h] [rbp+40h]
  __int64 v116; // [rsp+1E0h] [rbp+48h]
  _DWORD *v117; // [rsp+1E8h] [rbp+50h]
  va_list va1; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v113 = va_arg(va1, _QWORD);
  v115 = va_arg(va1, unsigned int *);
  v116 = va_arg(va1, _QWORD);
  v117 = va_arg(va1, _DWORD *);
  v112 = a4;
  v111 = a3;
  v110 = a2;
  v94 = a4;
  v80 = 0;
  v79 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v7 = 0LL;
  v102 = 0LL;
  v89 = 0LL;
  v87 = 0LL;
  v71 = 1;
  v68 = 0;
  v70 = 0;
  v100 = 0LL;
  v103 = LfsLi0;
  v95 = 0LL;
  LOBYTE(a4) = 1;
  LfsNormalizeBasicLogFile(&v112, &v80, &v79, a4);
  v8 = v115;
  v9 = (int)v112;
  Lfcb = (char *)LfsAllocateLfcb(v10, v112, a5, *v115);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = a6;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  v91 = (PFILE_OBJECT *)(Lfcb + 24);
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
  v16 = v117;
  if ( (v15 & 4) != 0
    || (LOBYTE(v12) = 1,
        Restart = LfsReadRestart(
                    (_DWORD)Lfcb,
                    v9,
                    v12,
                    (unsigned int)&v92,
                    (__int64)&v88,
                    (__int64)&v89,
                    (__int64)&v67,
                    (__int64)va,
                    (__int64)v78,
                    (__int64)&v69,
                    (__int64)&v111,
                    (__int64)&v110,
                    (__int64)&v93,
                    (__int64)v117),
        v18 = 0LL,
        !Restart) )
  {
LABEL_11:
    *v16 = 12;
    v19 = *v8;
    if ( (*v8 & 4) == 0 && !v78[0] )
    {
      *v16 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v19 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v20 = v91;
    if ( (*v8 & 4) == 0 )
      goto LABEL_15;
    goto LABEL_73;
  }
  v34 = 0LL;
  v97 = 0LL;
  if ( v92 )
  {
    if ( !(_BYTE)v110 )
    {
      *v13 &= ~0x200u;
      v36 = 0;
      v73 = 0;
      goto LABEL_37;
    }
    goto LABEL_76;
  }
  *v13 &= ~0x100u;
  v35 = LfsReadRestart(
          (_DWORD)Lfcb,
          v9,
          0,
          (unsigned int)&v99,
          (__int64)&v97,
          (__int64)&v87,
          (__int64)&v75,
          (__int64)&v74,
          (__int64)v78,
          (__int64)&v76,
          (__int64)&v77,
          (__int64)&v72,
          (__int64)&v98,
          (__int64)v16);
  v36 = v35;
  v73 = v35;
  v18 = 0LL;
  if ( v35 )
  {
    if ( (_BYTE)v110 )
    {
LABEL_74:
      if ( v36 && v72 )
        goto LABEL_34;
LABEL_76:
      LOBYTE(v110) = 0;
      v8 = v115;
      goto LABEL_11;
    }
    v36 = v35;
    if ( v72 )
      v36 = 0;
    v73 = v36;
  }
  if ( (_BYTE)v110 )
    goto LABEL_74;
LABEL_34:
  if ( v36 )
    *v13 &= ~0x200u;
  v34 = v97;
LABEL_37:
  if ( !v36 )
    goto LABEL_46;
  if ( v98 <= v93 )
  {
    if ( !(_BYTE)v113 )
      goto LABEL_46;
    if ( !v74 )
      goto LABEL_46;
    v37 = v98;
    if ( v98 != v93 )
      goto LABEL_46;
    v38 = v34[14];
    if ( v88[14] == v38 )
    {
      if ( !(_BYTE)v111 || (v39 = 1, !v77) )
        v39 = 0;
      LOBYTE(v111) = v39;
      goto LABEL_46;
    }
    if ( (*((_BYTE *)v34 + v34[12] + 14) & 2) == 0 || v38 != 1 || v34[13] != 1 )
      goto LABEL_46;
    v92 = v99;
    v88 = v34;
    v67 = v75;
    LOBYTE(v113) = v74;
    v69 = v76;
    LOBYTE(v111) = 0;
LABEL_91:
    v93 = v37;
    goto LABEL_46;
  }
  v52 = 1;
  v81 = 1;
  v101 = 0LL;
  if ( v67 && v99 != 4096 )
  {
    LOBYTE(Buffer) = 1;
    LOBYTE(Irp) = 1;
    v53 = LfsPinOrMapData(Lfcb, 4096LL, 4096LL, 0LL, Irp, Buffer, v86, &v104, &v101, v16);
    v18 = 0LL;
    if ( v53 >= 0 )
    {
      v52 = *v104 != 1145784387;
      v81 = v52;
    }
    if ( v101 )
    {
      CcUnpinData(v101);
      v18 = 0LL;
    }
  }
  if ( v52 )
  {
    v92 = v99;
    v88 = v34;
    v67 = v75;
    LOBYTE(v113) = v74;
    v69 = v76;
    LOBYTE(v111) = v77;
    v37 = v98;
    goto LABEL_91;
  }
LABEL_46:
  v40 = 1;
  if ( v92 )
    Lfcb[258] = 1;
  if ( (_BYTE)v113 )
  {
    v7 = (unsigned __int16 *)((char *)v88 + v88[12]);
    v102 = v7;
  }
  if ( v67 || (_BYTE)v110 || v7[6] == 0xFFFF )
  {
    v56 = *v115 & 8;
    if ( !LfsForceUpgrade || v56 )
      v57 = 1;
    else
      v57 = 2;
    if ( LfsForceUpgrade && !v56 )
      v40 = 0;
    v58 = 0;
    v83 = 0;
    v59 = 0;
    v82 = 0;
    *v16 = 12;
    v68 = 1;
    v70 = 1;
    v60 = v80;
    v100 = (unsigned int)(2 * v80);
    if ( (_BYTE)v110 || !(_BYTE)v113 || v67 )
    {
      v90 = MEMORY[0xFFFFF78000000014];
      v60 = v80;
      v61 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v61 = *((_DWORD *)v102 + 10);
      LODWORD(v90) = v61;
      if ( v80 == *((_DWORD *)v88 + 4) )
      {
        if ( (__int64)v112 <= *((_QWORD *)v102 + 3) )
        {
          if ( (v102[7] & 1) == 0 )
          {
            v59 = 1;
            v82 = 1;
            v58 = 1;
            v83 = 1;
          }
          v68 = 0;
          v70 = 0;
        }
        else
        {
          v100 = *((_QWORD *)v102 + 3);
        }
      }
    }
    v24 = (unsigned __int16 *)P;
    LfsUpdateLfcbFromPgHeader((_DWORD)P, v60, v57, v40, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)v24, (_DWORD)v112, v93, v79, v61, v58, v59);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)v24, *((_DWORD *)v24 + 21), 0);
    LfsUpdateRestartAreaFromLfcb(v24, RestartArea);
    *((_QWORD *)v24 + 25) = v62;
    *((_QWORD *)v24 + 26) = v62 + v24[108];
    RestartArea = 0LL;
    if ( v89 )
    {
      CcUnpinData(v89);
      v89 = 0LL;
    }
    if ( v87 )
    {
      CcUnpinData(v87);
      v87 = 0LL;
    }
    v63 = v116;
    *((_QWORD *)v24 + 62) = v116;
    *(_DWORD *)(v63 + 12) = v60;
    *(_QWORD *)(v63 + 16) = v24;
    v8 = v115;
    if ( (*v115 & 1) != 0 && v68 )
      ExRaiseStatus(-1073741662);
    v20 = v91;
  }
  else
  {
    v41 = v88;
    v42 = *((_DWORD *)v88 + 4);
    v43 = v80;
    if ( v80 != v42
      && (v112 = v94,
          LOBYTE(v18) = v42 == 4096,
          LfsNormalizeBasicLogFile(&v112, &v80, &v79, v18),
          v43 = v80,
          v80 != *((_DWORD *)v41 + 4))
      || (v44 = v88, v43 != *((_DWORD *)v88 + 5)) )
    {
      ExRaiseStatus(-1073741774);
    }
    v71 = v69;
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v43, v88[14], v88[13], v69);
    LfsUpdateLfcbFromRestart(Lfcb, v112, v7, v44[12]);
    v45 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    RestartArea = v45;
    v94 = Lfcb + 216;
    v46 = *((_WORD *)Lfcb + 108);
    v105 = Lfcb + 236;
    if ( v46 == 64 )
    {
      memmove(v45, v7, *((unsigned int *)Lfcb + 59));
      v47 = v94;
    }
    else
    {
      memmove(v45, v7, v46);
      memmove(v45 + 64, (char *)v7 + (unsigned __int16)*v94, (unsigned __int16)v7[10] - (unsigned __int16)*v94);
      v54 = MEMORY[0xFFFFF78000000014];
      v90 = MEMORY[0xFFFFF78000000014];
      v45 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v54;
      v47 = v94;
      *v94 = 64;
      v55 = v105;
      *v105 = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      *((_WORD *)v45 + 11) = *v47;
      *((_WORD *)v45 + 10) = *v55;
      v43 = v80;
    }
    if ( (_BYTE)v111 )
      *v13 |= 0x40000u;
    *((_WORD *)v45 + 7) &= ~2u;
    ++*((_DWORD *)v45 + 10);
    *((_QWORD *)Lfcb + 25) = v45;
    *((_QWORD *)Lfcb + 26) = &v45[(unsigned __int16)*v47];
    RestartArea = 0LL;
    if ( v89 )
    {
      CcUnpinData(v89);
      v89 = 0LL;
    }
    if ( v87 )
    {
      CcUnpinData(v87);
      v87 = 0LL;
    }
    v48 = v116;
    *((_QWORD *)Lfcb + 62) = v116;
    *(_DWORD *)(v48 + 12) = v43;
    *(_QWORD *)(v48 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v16);
    if ( (LfsForceUpgrade || (v24 = (unsigned __int16 *)P, *((__int16 *)P + 211) < 2))
      && ((v24 = (unsigned __int16 *)P, !LfsForceUpgrade) || *((__int16 *)P + 211) >= 2) )
    {
      v8 = v115;
    }
    else
    {
      v8 = v115;
      if ( (*v115 & 0x19) == 0 && *v16 == 11 )
      {
        LfsCaptureClientRestartArea(v24, &v96, &v95, (__int64)v16);
        v103 = *((_QWORD *)v24 + 35);
        LfsReleaseLfcb((__int64)v24);
        LfsDeallocateLfcb((char *)v24, 1);
        v50 = LfsAllocateLfcb(v49, v112, a5, *v8);
        P = (PVOID)v50;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v50 + 456), 1u);
        *(_DWORD *)(v50 + 232) = v96;
        *(_QWORD *)(v50 + 224) = v95;
        v95 = 0LL;
        *(_QWORD *)(v50 + 584) = a6;
        *(_QWORD *)(v50 + 592) = NtfsSendLogEvent;
        v20 = (PFILE_OBJECT *)(v50 + 24);
        *(_QWORD *)(v50 + 24) = a1;
        v51 = *(_DWORD *)(v50 + 428) | 0x2000300;
        *(_DWORD *)(v50 + 428) = v51;
        v19 = *v115;
        if ( (*v115 & 0x20) != 0 )
        {
          v51 |= 0x80000u;
          *(_DWORD *)(v50 + 428) = v51;
        }
        if ( (v19 & 0x80u) != 0 )
          *(_DWORD *)(v50 + 428) = v51 | 0x4000000;
        v8 = v115;
LABEL_73:
        v68 = 1;
LABEL_15:
        v21 = v19 & 8;
        v22 = !LfsForceUpgrade || v21;
        if ( !LfsForceUpgrade || v21 )
          v23 = 1;
        else
          v23 = 2;
        LfsUpdateLfcbFromPgHeader((_DWORD)P, v80, v23, v22, v71);
        v90 = MEMORY[0xFFFFF78000000014];
        v24 = (unsigned __int16 *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v112, v103, v79, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)v24, *((_DWORD *)v24 + 21), 0);
        LfsUpdateRestartAreaFromLfcb(v24, RestartArea);
        *((_QWORD *)v24 + 25) = v25;
        *((_QWORD *)v24 + 26) = v25 + v24[108];
        *((_BYTE *)v24 + 258) = 1;
        RestartArea = 0LL;
        v26 = v116;
        *((_QWORD *)v24 + 62) = v116;
        *(_DWORD *)(v26 + 12) = v80;
        *(_QWORD *)(v26 + 16) = v24;
        goto LABEL_22;
      }
    }
    LfsFindCurrentAvail((__int64)v24);
    v20 = v91;
    if ( v92 )
      *((_BYTE *)v24 + 258) = 1;
  }
LABEL_22:
  if ( (*v8 & 1) == 0 )
  {
    v27 = (unsigned int)(34 * *((_DWORD *)v24 + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v27, 0x7273664Cu);
    *((_QWORD *)v24 + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v27);
    Mdl = IoAllocateMdl(*((PVOID *)v24 + 66), v27, 0, 0, 0LL);
    *((_QWORD *)v24 + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v30 = IoAllocateMdl(*((PVOID *)v24 + 66), 16 * *((_DWORD *)v24 + 10), 0, 0, 0LL);
    *((_QWORD *)v24 + 65) = v30;
    if ( !v30 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)v24 + 64));
    *((_DWORD *)v24 + 62) = 2;
    v31 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)v24 + 59)), 0x2073664Cu);
    *((_QWORD *)v24 + 30) = v31;
    if ( !v31 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)v24 + 4) - *((unsigned int *)v24 + 10);
    CcMapData(*v20, &FileOffset, *((_DWORD *)v24 + 10), 1u, &Bcb, &v108);
    CcUnpinData(Bcb);
    LOBYTE(v32) = v70;
    LOBYTE(v33) = v68;
    LfsInitializeLogFilePriv(v24, v33, v100, v32);
    v8 = v115;
  }
  LfsReleaseLfcb((__int64)v24);
  if ( v89 )
    CcUnpinData(v89);
  if ( v87 )
    CcUnpinData(v87);
  if ( v71 && (int)v8[1] < 2 )
    v8[1] = 2;
  return v24;
}
