/*
 * XREFs of LfsRestartLogFile @ 0x1C0173B0C
 * Callers:
 *     LfsOpenLogFile @ 0x1C017375C (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00106D0 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C002EB08 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     LfsFindCurrentAvail @ 0x1C00B8378 (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1C00B970C (LfsAllocateRestartArea.c)
 *     LfsPinOrMapData @ 0x1C011A364 (LfsPinOrMapData.c)
 *     LfsDeallocateRestartArea @ 0x1C0145828 (LfsDeallocateRestartArea.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0174B94 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C0174C54 (LfsReadRestart.c)
 *     LfsAllocateLfcb @ 0x1C0174FEC (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C017527C (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C01752D8 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C017538C (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C0175520 (LfsNormalizeBasicLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C01755C4 (LfsDeallocateLfcb.c)
 *     LfsFindLastLsn @ 0x1C01882DC (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C018A1C8 (LfsUpdateLfcbFromRestart.c)
 */

char *LfsRestartLogFile(__int64 a1, __int16 a2, int a3, LARGE_INTEGER a4, unsigned int a5, __int64 a6, ...)
{
  char *v7; // rbx
  unsigned int *v8; // rdi
  DWORD LowPart; // r14d
  __int64 v10; // rcx
  char *v11; // rsi
  int v12; // r9d
  int *v13; // r15
  int v14; // eax
  int v15; // ecx
  _DWORD *v16; // r13
  char Restart; // al
  __int64 v18; // r9
  int v19; // ecx
  PFILE_OBJECT *v20; // r15
  int v21; // ecx
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  int v24; // r9d
  int v25; // r8d
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG v29; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v32; // rax
  PVOID v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  unsigned __int16 *v36; // rdi
  __int64 v37; // r12
  char v38; // al
  char v39; // cl
  __int64 v40; // rax
  unsigned __int16 v41; // dx
  bool v42; // al
  unsigned __int16 *v43; // rdi
  int v44; // eax
  int v45; // r12d
  unsigned __int16 *v46; // rdi
  char *v47; // rdi
  unsigned __int16 v48; // cx
  _WORD *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  bool v53; // r14
  int v54; // eax
  int v55; // eax
  int v56; // r8d
  unsigned __int16 v57; // dx
  int v58; // ecx
  char v59; // r15
  char v60; // r12
  int v61; // edi
  int v62; // r13d
  __int64 v63; // rdx
  __int64 v64; // rax
  PIRP Irp; // [rsp+20h] [rbp-188h]
  char v67; // [rsp+80h] [rbp-128h] BYREF
  char v68; // [rsp+81h] [rbp-127h]
  char v69; // [rsp+82h] [rbp-126h]
  char v70; // [rsp+83h] [rbp-125h] BYREF
  char v71; // [rsp+84h] [rbp-124h]
  char v72; // [rsp+85h] [rbp-123h] BYREF
  char v73; // [rsp+86h] [rbp-122h]
  char v74; // [rsp+87h] [rbp-121h] BYREF
  char v75; // [rsp+88h] [rbp-120h] BYREF
  char v76; // [rsp+89h] [rbp-11Fh] BYREF
  char v77; // [rsp+8Ah] [rbp-11Eh] BYREF
  _BYTE v78[5]; // [rsp+8Bh] [rbp-11Dh] BYREF
  int v79; // [rsp+90h] [rbp-118h] BYREF
  unsigned __int16 v80; // [rsp+98h] [rbp-110h] BYREF
  char v81; // [rsp+A0h] [rbp-108h]
  char v82; // [rsp+A1h] [rbp-107h]
  char v83; // [rsp+A2h] [rbp-106h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *RestartArea; // [rsp+B0h] [rbp-F8h]
  char v86[8]; // [rsp+B8h] [rbp-F0h] BYREF
  unsigned __int16 *v87; // [rsp+C0h] [rbp-E8h] BYREF
  PVOID v88; // [rsp+C8h] [rbp-E0h] BYREF
  PVOID v89; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-C8h]
  PFILE_OBJECT *v92; // [rsp+E8h] [rbp-C0h]
  __int64 v93; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v95; // [rsp+100h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+108h] [rbp-A0h] BYREF
  int v97; // [rsp+110h] [rbp-98h] BYREF
  unsigned __int16 *v98; // [rsp+118h] [rbp-90h] BYREF
  __int64 v99; // [rsp+120h] [rbp-88h] BYREF
  _WORD *v100; // [rsp+128h] [rbp-80h]
  char *v101; // [rsp+130h] [rbp-78h]
  __int64 v102; // [rsp+138h] [rbp-70h]
  PVOID v103; // [rsp+140h] [rbp-68h] BYREF
  __int64 v104; // [rsp+148h] [rbp-60h]
  _DWORD *v105; // [rsp+150h] [rbp-58h] BYREF
  PVOID Bcb; // [rsp+158h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+160h] [rbp-48h] BYREF
  __int16 v109; // [rsp+1B8h] [rbp+10h] BYREF
  int v110; // [rsp+1C0h] [rbp+18h] BYREF
  LARGE_INTEGER v111; // [rsp+1C8h] [rbp+20h] BYREF
  __int64 v112; // [rsp+1E0h] [rbp+38h] BYREF
  va_list va; // [rsp+1E0h] [rbp+38h]
  unsigned int *v114; // [rsp+1E8h] [rbp+40h]
  __int64 v115; // [rsp+1F0h] [rbp+48h]
  _DWORD *v116; // [rsp+1F8h] [rbp+50h]
  va_list va1; // [rsp+200h] [rbp+58h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v112 = va_arg(va1, _QWORD);
  v114 = va_arg(va1, unsigned int *);
  v115 = va_arg(va1, _QWORD);
  v116 = va_arg(va1, _DWORD *);
  v111 = a4;
  v110 = a3;
  v109 = a2;
  FileOffset = a4;
  v79 = 0;
  v80 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v7 = 0LL;
  v101 = 0LL;
  v90 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v69 = 1;
  v68 = 0;
  v71 = 0;
  v102 = 0LL;
  v104 = LfsLi0;
  v95 = 0LL;
  LOBYTE(a4.LowPart) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNormalizeBasicLogFile)(
    &v111,
    &v79,
    &v80,
    (LARGE_INTEGER)a4.QuadPart);
  v8 = v114;
  LowPart = v111.LowPart;
  v11 = (char *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsAllocateLfcb)(
                  v10,
                  (LARGE_INTEGER)v111.QuadPart,
                  a5,
                  *v114);
  P = v11;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v11 + 57), 1u);
  *((_QWORD *)v11 + 73) = a6;
  *((_QWORD *)v11 + 74) = NtfsSendLogEvent;
  v92 = (PFILE_OBJECT *)(v11 + 24);
  *((_QWORD *)v11 + 3) = a1;
  v13 = (int *)(v11 + 428);
  v14 = *((_DWORD *)v11 + 107) | 0x300;
  *((_DWORD *)v11 + 107) = v14;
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
  v16 = v116;
  if ( (v15 & 4) != 0
    || (LOBYTE(v12) = 1,
        Restart = LfsReadRestart(
                    (_DWORD)v11,
                    (_DWORD)v8,
                    LowPart,
                    v12,
                    (__int64)&v94,
                    (__int64)&v87,
                    (__int64)&v88,
                    (__int64)&v67,
                    (__int64)va,
                    (__int64)v78,
                    (__int64)&v70,
                    (__int64)&v110,
                    (__int64)&v109,
                    (__int64)&v90,
                    (__int64)v116),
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
    v20 = v92;
    if ( (*v8 & 4) == 0 )
    {
LABEL_15:
      if ( (v19 & 0x80u) != 0 )
      {
        v24 = 0;
        v25 = 3;
        v26 = (int)v11;
LABEL_23:
        LfsUpdateLfcbFromPgHeader(v26, v79, v25, v24, v69);
        v91 = MEMORY[0xFFFFF78000000014];
        v11 = (char *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, v111.LowPart, v104, v80, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)v11, *((_DWORD *)v11 + 21), 0);
        LfsUpdateRestartAreaFromLfcb(v11, RestartArea);
        *((_QWORD *)v11 + 25) = v27;
        *((_QWORD *)v11 + 26) = v27 + *((unsigned __int16 *)v11 + 108);
        v11[258] = 1;
        RestartArea = 0LL;
        v28 = v115;
        *((_QWORD *)v11 + 62) = v115;
        *(_DWORD *)(v28 + 12) = v79;
        *(_QWORD *)(v28 + 16) = v11;
        goto LABEL_24;
      }
      if ( LfsForceUpgrade )
      {
        v21 = v19 & 8;
        if ( !v21 )
        {
          v22 = 0;
          goto LABEL_19;
        }
      }
      else
      {
        v21 = v19 & 8;
      }
      v22 = 1;
LABEL_19:
      if ( !LfsForceUpgrade || v21 )
        v23 = 1;
      else
        v23 = 2;
      v24 = v22;
      v25 = v23;
      v26 = (int)P;
      goto LABEL_23;
    }
LABEL_75:
    v68 = 1;
    goto LABEL_15;
  }
  v36 = 0LL;
  v98 = 0LL;
  v93 = 0LL;
  v37 = v94;
  if ( v94 )
  {
    if ( !(_BYTE)v109 )
    {
      *v13 &= ~0x200u;
      v39 = 0;
      v73 = 0;
      goto LABEL_39;
    }
    v8 = v114;
    goto LABEL_80;
  }
  *v13 &= ~0x100u;
  v8 = v114;
  v38 = LfsReadRestart(
          (_DWORD)v11,
          (_DWORD)v114,
          LowPart,
          0,
          (__int64)&v99,
          (__int64)&v98,
          (__int64)&v89,
          (__int64)&v75,
          (__int64)&v74,
          (__int64)v78,
          (__int64)&v76,
          (__int64)&v77,
          (__int64)&v72,
          (__int64)&v93,
          (__int64)v16);
  v39 = v38;
  v73 = v38;
  v18 = 0LL;
  if ( v38 )
  {
    if ( (_BYTE)v109 )
    {
LABEL_76:
      if ( v39 && v72 )
        goto LABEL_36;
LABEL_80:
      LOBYTE(v109) = 0;
      goto LABEL_11;
    }
    v39 = v38;
    if ( v72 )
      v39 = 0;
    v73 = v39;
  }
  if ( (_BYTE)v109 )
    goto LABEL_76;
LABEL_36:
  if ( v39 )
    *v13 &= ~0x200u;
  v36 = v98;
LABEL_39:
  if ( !v39 )
    goto LABEL_49;
  if ( v93 <= v90 )
  {
    if ( !(_BYTE)v112 )
      goto LABEL_49;
    if ( !v74 )
      goto LABEL_49;
    v40 = v93;
    if ( v93 != v90 )
      goto LABEL_49;
    v41 = v36[14];
    if ( v87[14] == v41 )
    {
      v42 = (_BYTE)v110 && v77;
      LOBYTE(v110) = v42;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)v36 + v36[12] + 14) & 2) == 0 || v41 != 1 || v36[13] != 1 )
      goto LABEL_49;
    v37 = v99;
    v94 = v99;
    v87 = v36;
    v67 = v75;
    LOBYTE(v112) = v74;
    v70 = v76;
    LOBYTE(v110) = 0;
LABEL_95:
    v90 = v40;
    goto LABEL_49;
  }
  v53 = 1;
  v81 = 1;
  v103 = 0LL;
  if ( v67 && v99 != 4096 )
  {
    LOBYTE(Irp) = 1;
    v54 = LfsPinOrMapData(
            (__int64)v11,
            (LARGE_INTEGER)4096LL,
            0x1000u,
            0,
            (__int64)Irp,
            1,
            v86,
            (PVOID *)&v105,
            &v103,
            v16);
    v18 = 0LL;
    if ( v54 >= 0 )
    {
      v53 = *v105 != 1145784387;
      v81 = v53;
    }
    if ( v103 )
    {
      CcUnpinData(v103);
      v18 = 0LL;
    }
  }
  if ( v53 )
  {
    v37 = v99;
    v94 = v99;
    v87 = v36;
    v67 = v75;
    LOBYTE(v112) = v74;
    v70 = v76;
    LOBYTE(v110) = v77;
    v40 = v93;
    goto LABEL_95;
  }
LABEL_49:
  if ( v37 )
    v11[258] = 1;
  if ( (_BYTE)v112 )
  {
    v7 = (char *)v87 + v87[12];
    v101 = v7;
  }
  if ( v67 || (_BYTE)v109 || *((_WORD *)v7 + 6) == 0xFFFF )
  {
    if ( (*v114 & 0x80u) != 0 )
    {
      v56 = 3;
      v57 = 0;
LABEL_118:
      v59 = 0;
      v83 = 0;
      v60 = 0;
      v82 = 0;
      *v16 = 12;
      v68 = 1;
      v71 = 1;
      v61 = v79;
      v102 = (unsigned int)(2 * v79);
      if ( (_BYTE)v109 || !(_BYTE)v112 || v67 )
      {
        v91 = MEMORY[0xFFFFF78000000014];
        v61 = v79;
        v11 = (char *)P;
        v62 = MEMORY[0xFFFFF78000000014];
      }
      else
      {
        v62 = *((_DWORD *)v7 + 10);
        LODWORD(v91) = v62;
        if ( v79 == *((_DWORD *)v87 + 4) )
        {
          if ( v111.QuadPart <= *((_QWORD *)v7 + 3) )
          {
            if ( (v7[14] & 1) == 0 )
            {
              v60 = 1;
              v82 = 1;
              v59 = 1;
              v83 = 1;
            }
            v68 = 0;
            v71 = 0;
          }
          else
          {
            v102 = *((_QWORD *)v7 + 3);
          }
        }
      }
      LfsUpdateLfcbFromPgHeader((_DWORD)v11, v61, v56, v57, 1);
      LfsUpdateLfcbFromNoRestart((_DWORD)v11, v111.LowPart, v90, v80, v62, v59, v60);
      RestartArea = (char *)LfsAllocateRestartArea((__int64)v11, *((_DWORD *)v11 + 21), 0);
      LfsUpdateRestartAreaFromLfcb(v11, RestartArea);
      *((_QWORD *)v11 + 25) = v63;
      *((_QWORD *)v11 + 26) = v63 + *((unsigned __int16 *)v11 + 108);
      RestartArea = 0LL;
      if ( v88 )
      {
        CcUnpinData(v88);
        v88 = 0LL;
      }
      if ( v89 )
      {
        CcUnpinData(v89);
        v89 = 0LL;
      }
      v64 = v115;
      *((_QWORD *)v11 + 62) = v115;
      *(_DWORD *)(v64 + 12) = v61;
      *(_QWORD *)(v64 + 16) = v11;
      v8 = v114;
      if ( (*v114 & 1) != 0 && v68 )
        ExRaiseStatus(-1073741662);
      goto LABEL_105;
    }
    if ( LfsForceUpgrade )
    {
      v58 = *v114 & 8;
      if ( !v58 )
      {
        v56 = 2;
        v58 = 0;
        goto LABEL_113;
      }
    }
    else
    {
      v58 = *v114 & 8;
    }
    v56 = 1;
LABEL_113:
    v57 = !LfsForceUpgrade || v58;
    v7 = v101;
    v11 = (char *)P;
    goto LABEL_118;
  }
  v43 = v87;
  v44 = *((_DWORD *)v87 + 4);
  v45 = v79;
  if ( v79 != v44
    && (v111 = FileOffset,
        LOBYTE(v18) = v44 == 4096,
        LfsNormalizeBasicLogFile(&v111, &v79, &v80, v18),
        v45 = v79,
        v79 != *((_DWORD *)v43 + 4))
    || (v46 = v87, v45 != *((_DWORD *)v87 + 5)) )
  {
    ExRaiseStatus(-1073741774);
  }
  v69 = v70;
  LfsUpdateLfcbFromPgHeader((_DWORD)v11, v45, v87[14], v87[13], v70);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsUpdateLfcbFromRestart)(
    v11,
    (LARGE_INTEGER)v111.QuadPart,
    v7,
    v46[12]);
  v47 = (char *)LfsAllocateRestartArea((__int64)v11, *((_DWORD *)v11 + 21), 0);
  RestartArea = v47;
  v100 = v11 + 216;
  v48 = *((_WORD *)v11 + 108);
  if ( v48 == 64 )
  {
    memmove(v47, v7, *((unsigned int *)v11 + 59));
    v49 = v100;
  }
  else
  {
    memmove(v47, v7, v48);
    memmove(
      v47 + 64,
      &v7[(unsigned __int16)*v100],
      *((unsigned __int16 *)v7 + 10) - (unsigned __int64)(unsigned __int16)*v100);
    v55 = MEMORY[0xFFFFF78000000014];
    v91 = MEMORY[0xFFFFF78000000014];
    v47 = RestartArea;
    *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
    v11 = (char *)P;
    *((_DWORD *)P + 122) = v55;
    v49 = v100;
    *v100 = 64;
    *((_DWORD *)v11 + 59) = 160 * *((unsigned __int16 *)v11 + 128) + 64;
    *((_WORD *)v47 + 11) = *v49;
    *((_WORD *)v47 + 10) = *((_WORD *)v11 + 118);
    v45 = v79;
  }
  if ( (_BYTE)v110 )
    *v13 |= 0x40000u;
  *((_WORD *)v47 + 7) &= ~2u;
  ++*((_DWORD *)v47 + 10);
  *((_QWORD *)v11 + 25) = v47;
  *((_QWORD *)v11 + 26) = &v47[(unsigned __int16)*v49];
  RestartArea = 0LL;
  if ( v88 )
  {
    CcUnpinData(v88);
    v88 = 0LL;
  }
  if ( v89 )
  {
    CcUnpinData(v89);
    v89 = 0LL;
  }
  v50 = v115;
  *((_QWORD *)v11 + 62) = v115;
  *(_DWORD *)(v50 + 12) = v45;
  *(_QWORD *)(v50 + 16) = v11;
  LfsFindLastLsn(v11, v16);
  if ( (LfsForceUpgrade || (v11 = (char *)P, *((__int16 *)P + 211) < 2))
    && ((v11 = (char *)P, !LfsForceUpgrade) || *((__int16 *)P + 211) >= 2) )
  {
    v8 = v114;
  }
  else
  {
    v8 = v114;
    if ( (*v114 & 0x19) == 0 && *v16 == 11 )
    {
      LfsCaptureClientRestartArea(v11, &v97, &v95, (__int64)v16);
      v104 = *((_QWORD *)v11 + 35);
      LfsReleaseLfcb((__int64)v11);
      LfsDeallocateLfcb(v11);
      v11 = (char *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsAllocateLfcb)(
                      v51,
                      (LARGE_INTEGER)v111.QuadPart,
                      a5,
                      *v8);
      P = v11;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v11 + 57), 1u);
      *((_DWORD *)v11 + 58) = v97;
      *((_QWORD *)v11 + 28) = v95;
      v95 = 0LL;
      *((_QWORD *)v11 + 73) = a6;
      *((_QWORD *)v11 + 74) = NtfsSendLogEvent;
      v20 = (PFILE_OBJECT *)(v11 + 24);
      *((_QWORD *)v11 + 3) = a1;
      v52 = *((_DWORD *)v11 + 107) | 0x2000300;
      *((_DWORD *)v11 + 107) = v52;
      v19 = *v8;
      if ( (*v8 & 0x20) != 0 )
      {
        v52 |= 0x80000u;
        *((_DWORD *)v11 + 107) = v52;
      }
      if ( (v19 & 0x80u) != 0 )
        *((_DWORD *)v11 + 107) = v52 | 0x4000000;
      goto LABEL_75;
    }
  }
  LfsFindCurrentAvail((__int64)v11);
  if ( v94 )
    v11[258] = 1;
LABEL_105:
  v20 = v92;
LABEL_24:
  if ( (*v8 & 1) == 0 )
  {
    FileOffset.QuadPart = 0LL;
    v29 = (unsigned int)(34 * *((_DWORD *)v11 + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v29, 0x7273664Cu);
    *((_QWORD *)v11 + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v29);
    Mdl = IoAllocateMdl(*((PVOID *)v11 + 66), v29, 0, 0, 0LL);
    *((_QWORD *)v11 + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v32 = IoAllocateMdl(*((PVOID *)v11 + 66), 16 * *((_DWORD *)v11 + 10), 0, 0, 0LL);
    *((_QWORD *)v11 + 65) = v32;
    if ( !v32 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)v11 + 64));
    *((_DWORD *)v11 + 62) = 2;
    v33 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)v11 + 59)), 0x2073664Cu);
    *((_QWORD *)v11 + 30) = v33;
    if ( !v33 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)v11 + 4) - *((unsigned int *)v11 + 10);
    CcMapData(*v20, &FileOffset, *((_DWORD *)v11 + 10), 1u, &Bcb, &Buffer);
    CcUnpinData(Bcb);
    LOBYTE(v34) = v71;
    LOBYTE(v35) = v68;
    LfsInitializeLogFilePriv(v11, v35, v102, v34);
    v8 = v114;
  }
  LfsReleaseLfcb((__int64)v11);
  if ( v88 )
    CcUnpinData(v88);
  if ( v89 )
    CcUnpinData(v89);
  if ( v69 && (int)v8[1] < 2 )
    v8[1] = 2;
  return v11;
}
