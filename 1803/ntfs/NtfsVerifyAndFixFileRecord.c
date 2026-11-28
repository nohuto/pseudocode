/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     NtfsCheckInstanceNumber @ 0x1C0048240 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C0049EAC (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C004A44C (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C004A704 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C004AE58 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DCFB0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C01EE0F0 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C01EE2B4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C01EE348 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EEDD0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EF0B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EF2E0 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EF430 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C01F01B8 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C01F17E4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01F1988 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01F1AD0 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01F1C40 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01F27BC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F55B0 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F5710 (NtfsVerifyAttributeRecord.c)
 */

char __fastcall NtfsVerifyAndFixFileRecord(__int64 a1, __int64 a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 *v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rsi
  unsigned __int16 v11; // di
  __int64 HighPart; // r9
  __int16 v13; // cx
  __int16 v14; // cx
  __int64 v15; // r9
  unsigned __int64 v16; // r8
  __int64 QuadPart_high; // rcx
  unsigned __int64 v18; // rdx
  __int16 v19; // si
  unsigned __int16 LowPart_high; // cx
  LONG v21; // eax
  int *v22; // rbx
  unsigned __int64 v23; // rdi
  int *v24; // rax
  __int64 v25; // rcx
  char *v26; // r8
  int v27; // ecx
  __int64 v28; // r8
  unsigned __int16 v29; // dx
  __int64 v30; // rdx
  char v31; // r11
  BOOLEAN v32; // al
  char v33; // cl
  DWORD LowPart; // ecx
  int v35; // edi
  int v36; // esi
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rbx
  char v40; // r9
  char v41; // dl
  unsigned int *v42; // rsi
  char v43; // cl
  char v44; // al
  int v45; // r8d
  bool v46; // zf
  char v47; // r10
  char *v48; // r11
  __int64 v49; // r8
  __int16 v50; // ax
  char v51; // r8
  char *v52; // rax
  char v53; // dl
  unsigned __int8 v54; // cl
  int v55; // eax
  char v56; // cl
  unsigned __int8 v57; // cl
  int v58; // eax
  char v59; // cl
  unsigned int v60; // ecx
  int v61; // esi
  int v62; // eax
  int v63; // esi
  __int64 v64; // rsi
  unsigned int v65; // esi
  __int16 v66; // ax
  int v67; // eax
  char v68; // si
  __int64 v69; // r8
  __int64 v70; // rdx
  _QWORD *v71; // rsi
  _QWORD *v72; // rbx
  __int64 v73; // rdi
  int v74; // ecx
  __int64 v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  int v78; // [rsp+20h] [rbp-E0h]
  __int64 v79; // [rsp+20h] [rbp-E0h]
  __int64 v80; // [rsp+20h] [rbp-E0h]
  int v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+28h] [rbp-D8h]
  __int64 v87; // [rsp+30h] [rbp-D0h]
  __int64 v88; // [rsp+30h] [rbp-D0h]
  char v89; // [rsp+70h] [rbp-90h]
  char v90; // [rsp+71h] [rbp-8Fh]
  char v91; // [rsp+72h] [rbp-8Eh]
  char v92; // [rsp+72h] [rbp-8Eh]
  char v93; // [rsp+73h] [rbp-8Dh]
  char v94; // [rsp+73h] [rbp-8Dh]
  char v95; // [rsp+74h] [rbp-8Ch]
  char v96; // [rsp+75h] [rbp-8Bh]
  char v97; // [rsp+76h] [rbp-8Ah]
  char v98; // [rsp+77h] [rbp-89h]
  char v99; // [rsp+78h] [rbp-88h]
  unsigned int v102; // [rsp+90h] [rbp-70h]
  char v103; // [rsp+A0h] [rbp-60h]
  char v104; // [rsp+A4h] [rbp-5Ch]
  int v105; // [rsp+A8h] [rbp-58h]
  char v106; // [rsp+ACh] [rbp-54h]
  char v107; // [rsp+B0h] [rbp-50h]
  char v108; // [rsp+B4h] [rbp-4Ch]
  __int64 v109; // [rsp+B8h] [rbp-48h]
  char *v110; // [rsp+B8h] [rbp-48h]
  __int64 v111; // [rsp+C0h] [rbp-40h] BYREF
  char *v112; // [rsp+C8h] [rbp-38h]
  UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-20h]
  char v115[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v116; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD *)(a1 + 64);
  v114 = v10;
  v93 = 1;
  v111 = v7;
  v116 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_203:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 26000, L"%I64x", *v6);
LABEL_204:
    NtfsRepairClearInUse(a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v10 + 4432) & 0x70) != 0 )
    {
      v70 = v10;
      goto LABEL_206;
    }
    goto LABEL_207;
  }
  v11 = WORD2(a3->QuadPart);
  if ( v11 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    v83 = *v6;
    v77 = 42;
LABEL_5:
    v13 = 27149;
LABEL_6:
    NtfsRepairLogAddMsg((__int64)a6, v13, L"%x%x%I64x", HighPart, v77, v83);
    goto LABEL_203;
  }
  if ( (v11 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v14 = 27151;
    v15 = WORD2(a3->QuadPart);
LABEL_202:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%I64x", v15, *v6);
    goto LABEL_203;
  }
  v16 = *(unsigned int *)(v10 + 352);
  QuadPart_high = HIWORD(a3->QuadPart);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(v10 + 352) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27152, L"%x%x%I64x", HIWORD(a3->QuadPart), (*(_DWORD *)(v10 + 352) >> 9) + 1, *v6);
    goto LABEL_203;
  }
  v18 = WORD2(a3[2].QuadPart);
  if ( (unsigned __int64)v11 + 2 * QuadPart_high > v18 || v18 + 4 > v16 || v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v14 = 27153;
    v15 = WORD2(a3[2].QuadPart);
    goto LABEL_202;
  }
  if ( a3[3].HighPart != (_DWORD)v16 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v13 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    v83 = *v6;
    v77 = *(_DWORD *)(v10 + 352);
    goto LABEL_6;
  }
  if ( v11 != 42 && v11 < 0x30u )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    v83 = *v6;
    v77 = 48;
    goto LABEL_5;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v111) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber(a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  v19 = WORD2(v111);
  if ( !WORD2(v111) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber(a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v11 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != v19 || a3[5].HighPart != (_DWORD)v7 )
    {
      v21 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v109) = LowPart_high;
      LODWORD(v109) = v21;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v109, *v6);
      NtfsRepairSegmentNumber(a1, a2, (__int64)a3, a4, (__int64)&v111, a5, (__int64)a6);
    }
  }
  v10 = v114;
  v22 = (int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v106 = 0;
  v23 = (unsigned __int64)a3 + *(unsigned int *)(v114 + 352);
  v24 = v22 + 2;
  if ( (unsigned __int64)(v22 + 2) > v23 )
  {
LABEL_200:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v22 - (_DWORD)a3;
    LODWORD(v87) = *((unsigned __int16 *)v22 + 7);
    LODWORD(v82) = *v22;
    LODWORD(v76) = *(_DWORD *)(v10 + 352) - 4;
    NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v22 - (char *)a3, v76, v82, v87, *v6);
    goto LABEL_204;
  }
  while ( *v22 != -1 )
  {
    v91 = 0;
    if ( (unsigned __int64)v24 > v23 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      LODWORD(v87) = *((unsigned __int16 *)v22 + 7);
      LODWORD(v82) = *v22;
      LODWORD(v76) = *(_DWORD *)(v10 + 352) - 8;
      NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v22 - (char *)a3, v76, v82, v87, *v6);
      goto LABEL_68;
    }
    v25 = (unsigned int)v22[1];
    if ( !(_DWORD)v25 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v76) = *((unsigned __int16 *)v22 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", (unsigned int)*v22, v76, *v6);
      goto LABEL_68;
    }
    if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v82) = *((unsigned __int16 *)v22 + 7);
      LODWORD(v76) = *v22;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", (unsigned int)v22[1], v76, v82, *v6);
LABEL_68:
      v27 = (int)v22;
LABEL_69:
      *v22 = -1;
      a6[3] |= 0x1F00u;
      v88 = (__int64)a6;
      v84 = a5;
      v78 = *(_DWORD *)(v10 + 352) + 8 + v27 - v23;
LABEL_72:
      v36 = a2;
      NtfsRepairFirstFreeByte(a1, a2, a3, a4, v78, v84, v88);
      goto LABEL_74;
    }
    v26 = (char *)v22 + v25 + 4;
    if ( (unsigned __int64)v26 > v23 || (unsigned int)v25 > *(_DWORD *)(v10 + 352) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v87) = *((unsigned __int16 *)v22 + 7);
      LODWORD(v82) = *v22;
      LODWORD(v76) = v23 - (_DWORD)v22 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", (unsigned int)v22[1], v76, v82, v87, *v6);
      v91 = 1;
    }
    else if ( v93 && (unsigned __int64)a3 + a3[3].LowPart > v23 || v26 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v82) = *(_DWORD *)(v10 + 352);
      LODWORD(v76) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v76, v82, *v6);
      NtfsRepairFirstFreeByte(a1, a2, a3, a4, *(_DWORD *)(v10 + 352), a5, (__int64)a6);
    }
    v27 = (int)v22;
    v93 = 0;
    if ( v91 )
      goto LABEL_69;
    if ( *v22 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0086820, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5502;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect(a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v22, a6) )
    {
      v29 = *((_WORD *)v22 + 7);
      if ( v29 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v115, v29) )
        {
          if ( *v22 == 48 && *((_BYTE *)v22 + 9) == v31 )
            ++a6[5];
          if ( v106 == v31 && *v22 == 256 )
          {
            String2.MaximumLength = 2 * *((unsigned __int8 *)v22 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)((char *)v22 + *((unsigned __int16 *)v22 + 5));
            v32 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
            v33 = v106;
            if ( v32 )
              v33 = 1;
            v106 = v33;
          }
          v22 = (int *)((char *)v22 + (unsigned int)v22[1]);
          goto LABEL_52;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v76) = *((unsigned __int16 *)v22 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", (unsigned int)*v22);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v82) = LOWORD(a3[5].LowPart);
        LODWORD(v76) = *((unsigned __int16 *)v22 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", (unsigned int)*v22, v76, v82, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v30 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v10 + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v30 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                  0,
                  0,
                  *(_DWORD *)(v10 + 352));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute(a1, a2, v28, (_QWORD *)a4, v76, v22, a5, (__int64)a6);
LABEL_52:
    v24 = v22 + 2;
    if ( (unsigned __int64)(v22 + 2) > v23 )
      goto LABEL_200;
  }
  LowPart = a3[3].LowPart;
  v35 = v23 - (_DWORD)v22 - 8;
  if ( v35 + LowPart != *(_DWORD *)(v10 + 352) )
  {
    a6[3] |= 0x1F00u;
    *((_QWORD *)a6 + 10) |= 0x4000uLL;
    LODWORD(v82) = *(_DWORD *)(v10 + 352);
    LODWORD(v76) = v35;
    NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v76, v82, *v6);
    v88 = (__int64)a6;
    v84 = a5;
    v78 = *(_DWORD *)(v10 + 352) - v35;
    goto LABEL_72;
  }
  v36 = a2;
  a6[4] = LowPart;
LABEL_74:
  LOBYTE(v37) = NtfsSortFileRecord(a1, v36, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
  if ( !(_BYTE)v37 )
    return v37;
  v38 = *(_QWORD *)&String2.Length;
  v39 = *(_QWORD *)&String2.Length;
  while ( 2 )
  {
    LOBYTE(v37) = NtfsSortFileNames(a1, v36, (__int64)a3, a4, a5, (__int64)a6);
    v40 = 0;
    if ( !(_BYTE)v37 )
      return v37;
    v41 = 0;
    v42 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v95 = 0;
    *(_QWORD *)&String2.Length = v42;
    v43 = 0;
    v90 = 0;
    v44 = 0;
    v94 = 0;
    v45 = 0;
    v46 = *v42 == -1;
    v92 = 0;
    v110 = 0LL;
    v112 = 0LL;
    v97 = 0;
    v104 = 0;
    v96 = 0;
    v107 = 0;
    v108 = 0;
    v98 = 0;
    if ( !v46 )
    {
      v95 = 0;
      v98 = 0;
      v47 = 0;
      v105 = 0;
      v48 = 0LL;
      v90 = 0;
      v94 = 0;
      v92 = 0;
      v110 = 0LL;
      v112 = 0LL;
      v97 = 0;
      v104 = 0;
      v96 = 0;
      v89 = 0;
      v99 = 0;
      v107 = 0;
      v108 = 0;
      while ( 1 )
      {
        if ( !v44 && *((_BYTE *)v42 + 8) && *((_QWORD *)v42 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v42, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v80 = *((_QWORD *)v42 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v42);
          NtfsRepairDeleteAttribute(a1, a2, v49, (_QWORD *)a4, v80, (int *)v42, a5, (__int64)a6);
          v43 = v89;
          v45 = v105;
          goto LABEL_138;
        }
        if ( *v42 == 16 )
          break;
        if ( *v42 != 32 )
        {
          if ( *v42 != 48 )
          {
            switch ( *v42 )
            {
              case 0x40u:
                a6[3] &= ~0x800u;
                break;
              case 0x80u:
                if ( !*((_BYTE *)v42 + 9) )
                  v41 = 1;
                v50 = *((_WORD *)v42 + 6);
                v107 = v41;
                if ( v50 < 0 )
                  v40 = 1;
                v108 = v40;
                if ( !v106 )
                  *((_WORD *)v42 + 6) = v50 & 0xBFFF;
                break;
              case 0x90u:
                if ( 2LL * *((unsigned __int8 *)v42 + 9) == 8
                  && *(_QWORD *)((char *)v42 + *((unsigned __int16 *)v42 + 5)) == *(_QWORD *)L"$I30" )
                {
                  v99 = 1;
                }
                break;
              case 0xC0u:
                a6[3] &= ~0x400u;
                v98 = 1;
                break;
            }
            goto LABEL_136;
          }
          v51 = v90;
          v52 = (char *)v42 + *((unsigned __int16 *)v42 + 10);
          *(_QWORD *)&String2.Length = v52;
          v53 = v52[65];
          v103 = v53;
          if ( (v53 & 1) != 0 )
          {
            if ( v90 )
            {
              v92 = 1;
            }
            else
            {
              v38 = *(_QWORD *)v52;
              v51 = 1;
              v90 = 1;
              v48 = v52;
              v112 = v52;
              if ( v47 && v110 != v52 )
              {
                if ( *(_QWORD *)v110 == v38 )
                {
                  v54 = v110[64];
                  if ( v52[64] == v54 )
                  {
                    v55 = memcmp(v52 + 66, v110 + 66, v54);
                    v53 = v103;
                    v47 = v95;
                    v51 = 1;
                    v56 = v104;
                    if ( !v55 )
                      v56 = 1;
                    v52 = *(char **)&String2.Length;
                    v48 = *(char **)&String2.Length;
                    v104 = v56;
                  }
                }
                else
                {
                  v97 = 1;
                }
              }
            }
          }
          if ( (v53 & 2) != 0 )
          {
            if ( v47 )
            {
              v94 = 1;
            }
            else
            {
              v39 = *(_QWORD *)v52;
              v95 = 1;
              v110 = v52;
              if ( v51 && v52 != v48 )
              {
                if ( v39 == *(_QWORD *)v48 )
                {
                  v57 = v52[64];
                  if ( v48[64] == v57 )
                  {
                    v58 = memcmp(v48 + 66, v52 + 66, 2LL * v57);
                    v59 = v104;
                    if ( !v58 )
                      v59 = 1;
                    v104 = v59;
                  }
                }
                else
                {
                  v97 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_135:
          v45 = v105;
LABEL_136:
          v43 = v89;
          goto LABEL_137;
        }
        v43 = 1;
        v89 = 1;
LABEL_137:
        ++v45;
        v42 = (unsigned int *)((char *)v42 + v42[1]);
        v105 = v45;
        *(_QWORD *)&String2.Length = v42;
LABEL_138:
        v41 = v107;
        v40 = v108;
        v47 = v95;
        v48 = v112;
        if ( *v42 == -1 )
        {
          v41 = v96;
          v44 = v99;
          goto LABEL_140;
        }
        v44 = v89;
      }
      v96 = 1;
      v60 = *(unsigned int *)((char *)v42 + *((unsigned __int16 *)v42 + 10) + 32);
      v102 = v60;
      if ( !WORD2(v111) && (unsigned int)v111 < 0x10 && (v60 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v61 = v60 | 6;
        LODWORD(v79) = v60 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v60, v79, *v6);
        v62 = v61;
        v42 = *(unsigned int **)&String2.Length;
        LODWORD(v86) = v62;
        v102 = v62;
        NtfsRepairStandardInformationFileAttributes(a1, a2, a3, *(__int64 *)&String2.Length, a4, v86, a6);
        v45 = v105;
      }
      if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
        || !*(_QWORD *)(v114 + 104)
        || v42[4] < 0x48 )
      {
        goto LABEL_136;
      }
      NtfsVerifyAndFixSecurityId(a1, a2, (_DWORD)a3, (_DWORD)v42, a4, (__int64)a6);
      goto LABEL_135;
    }
LABEL_140:
    if ( !a3[4].QuadPart && (!v41 || v45 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v41 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg((__int64)a6, v41 != 0 ? 27297 : 27157, L"%I64x", *v6);
      NtfsRepairClearInUse(a1, a2, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v114 + 4432) & 0x70) != 0 )
      {
        v70 = v114;
LABEL_206:
        NtfsMarkQuotaCorrupt(a1, v70);
      }
LABEL_207:
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
      LOBYTE(v37) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      return v37;
    }
    if ( !v43 )
    {
      if ( v44 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v63 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags(a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v63 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v64 = a2;
          NtfsRepairFileRecordFlags(a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v64 = a2;
        }
        if ( !v107 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute(a1, v64, (__int64)a3, a4, v79, v85, (__int64)a6);
        }
      }
    }
    if ( v96 )
    {
      v65 = v102;
      if ( v108 )
      {
        if ( (v102 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
          v66 = v102;
          v65 = v102 | 0x200;
LABEL_159:
          v67 = v66 & 0x4000;
          if ( v106 )
          {
            if ( !v67 )
            {
              *((_QWORD *)a6 + 10) |= 0x800000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
              v65 |= 0x4000u;
            }
          }
          else if ( v67 )
          {
            *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *v6);
            v65 &= ~0x4000u;
          }
          if ( v98 )
          {
            if ( (v102 & 0x400) == 0 )
            {
              *((_QWORD *)a6 + 10) |= 0x1000000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
              v65 |= 0x400u;
            }
          }
          else if ( (v102 & 0x400) != 0 )
          {
            *((_QWORD *)a6 + 10) |= 0x2000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
            v65 &= ~0x400u;
          }
          if ( v102 != v65 )
          {
            LODWORD(v85) = v65;
            NtfsRepairStandardInformationFileAttributes(a1, a2, a3, (__int64)a3 + WORD2(a3[2].QuadPart), a4, v85, a6);
          }
          goto LABEL_171;
        }
      }
      else if ( (v102 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
        v66 = v102;
        v65 = v102 & 0xFFFFFDFF;
        goto LABEL_159;
      }
      v66 = v102;
      goto LABEL_159;
    }
LABEL_171:
    v68 = 0;
    if ( v97 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v39, v38, *v6);
      v68 = 1;
    }
    if ( v92 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v68 = 1;
    }
    if ( v94 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v68 = 1;
    }
    if ( v95 != v90 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v95 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v95 != 0), L"%I64x", *v6);
      v68 = 1;
    }
    if ( v104 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v68 )
        goto LABEL_186;
      v36 = a2;
      LOBYTE(v87) = 3;
      NtfsRepairSetFileNameFlags(a1, a2, a3, (__int64)(v110 - 24), (_QWORD *)a4, a6, v87);
      NtfsRepairDeleteAttribute(a1, a2, v69, (_QWORD *)a4, v81, (int *)v112 - 6, a5, (__int64)a6);
      LOBYTE(v37) = NtfsSortFileRecord(a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
      if ( !(_BYTE)v37 )
        return v37;
      continue;
    }
    break;
  }
  if ( v68 )
  {
LABEL_186:
    v71 = (_QWORD *)a4;
    v72 = (_QWORD *)a2;
    NtfsRepairClearAllFileNameFlags(a1, a2, (__int64)a3, a4, (__int64)a6);
    v73 = a5;
    LOBYTE(v37) = NtfsSortFileRecord(a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( (_BYTE)v37 )
      goto LABEL_189;
  }
  else
  {
    v72 = (_QWORD *)a2;
    v73 = a5;
    v71 = (_QWORD *)a4;
LABEL_189:
    if ( (*(_DWORD *)(v73 + 16) & 0x800) == 0 || (v37 = *(_QWORD *)(v73 + 96), (*(_BYTE *)(v37 + 2) & 2) != 0) )
    {
      LOBYTE(v37) = NtfsVerifyAndFixAllocationsForBadFRS(a1, (__int64)a3, v73, (__int64)a6);
      if ( !(_BYTE)v37 )
        return v37;
      LOBYTE(v37) = NtfsVerifyAndFixFileNamesInIndices(a1, v72, (__int64)a3, v71, v73, (__int64)a6);
    }
    v74 = a6[3];
    if ( (v74 & 0x100) != 0 )
    {
      LODWORD(v37) = *(_DWORD *)(v114 + 4432);
      if ( (v37 & 0x70) != 0 )
      {
        LOBYTE(v37) = NtfsMarkQuotaCorrupt(a1, v114);
        v74 = a6[3];
      }
    }
    if ( (v74 & 0x400) != 0 )
    {
      LOBYTE(v37) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      v74 = a6[3];
    }
    if ( (v74 & 0x800) != 0 )
      LOBYTE(v37) = NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
  }
  return v37;
}
