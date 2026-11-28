/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C0225828
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCheckInstanceNumber @ 0x1C004BE2C (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C004DCF0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C004E2B4 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C004E590 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C004ED58 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C021F6AC (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C021F880 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C021F914 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220478 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02207B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0220A10 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0220B60 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C0221A74 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C02230F8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02232AC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02233F4 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0223564 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C022415C (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0226FE0 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C022714C (NtfsVerifyAttributeRecord.c)
 */

void __fastcall NtfsVerifyAndFixFileRecord(__int64 a1, __int64 a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 *v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int16 v12; // dx
  int v13; // r8d
  __int16 v14; // cx
  __int64 HighPart; // r9
  __int16 v16; // cx
  __int64 v17; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  unsigned __int16 LowPart_high; // cx
  LONG v22; // eax
  __int64 v23; // r9
  unsigned int *v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  char *v27; // r10
  char v28; // al
  __int64 v29; // r8
  unsigned __int16 v30; // dx
  __int64 v31; // rdx
  char v32; // r11
  BOOLEAN v33; // al
  char v34; // cl
  DWORD LowPart; // ecx
  int v36; // edx
  int v37; // ebx
  char v38; // al
  char v39; // r9
  char v40; // dl
  unsigned int *v41; // rbx
  char v42; // cl
  char v43; // al
  int v44; // r8d
  char v45; // r10
  char *v46; // r11
  __int64 v47; // r8
  __int16 v48; // ax
  char v49; // r8
  char *v50; // rax
  char v51; // dl
  unsigned __int8 v52; // cl
  int v53; // eax
  char v54; // cl
  unsigned __int8 v55; // cl
  int v56; // eax
  char v57; // cl
  unsigned int v58; // ecx
  int v59; // ebx
  int v60; // ebx
  __int64 v61; // rbx
  unsigned int v62; // ebx
  __int16 v63; // ax
  int v64; // eax
  char v65; // bl
  __int64 v66; // r8
  __int16 v67; // ax
  PVOID *v68; // rsi
  __int64 v69; // rbx
  __int64 v70; // rdi
  int v71; // ecx
  __int64 v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+28h] [rbp-D8h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+30h] [rbp-D0h]
  __int64 v84; // [rsp+30h] [rbp-D0h]
  char v85; // [rsp+70h] [rbp-90h]
  char v86; // [rsp+71h] [rbp-8Fh]
  char v87; // [rsp+72h] [rbp-8Eh]
  char v88; // [rsp+72h] [rbp-8Eh]
  char v89; // [rsp+73h] [rbp-8Dh]
  char v90; // [rsp+74h] [rbp-8Ch]
  char v91; // [rsp+75h] [rbp-8Bh]
  char v92; // [rsp+76h] [rbp-8Ah]
  char v93; // [rsp+77h] [rbp-89h]
  char v94; // [rsp+78h] [rbp-88h]
  unsigned int v97; // [rsp+90h] [rbp-70h]
  unsigned __int16 v98; // [rsp+A0h] [rbp-60h]
  char v99; // [rsp+A0h] [rbp-60h]
  char v100; // [rsp+A4h] [rbp-5Ch]
  __int64 v101; // [rsp+A8h] [rbp-58h]
  int v102; // [rsp+B0h] [rbp-50h]
  char v103; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v104; // [rsp+B8h] [rbp-48h]
  int v105; // [rsp+B8h] [rbp-48h]
  char *v106; // [rsp+B8h] [rbp-48h]
  char v107; // [rsp+C0h] [rbp-40h]
  char v108; // [rsp+C4h] [rbp-3Ch]
  __int64 v109; // [rsp+C8h] [rbp-38h]
  char *v110; // [rsp+C8h] [rbp-38h]
  __int64 v111; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING String2; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v113[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v114; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v11 = 0LL;
  v87 = 1;
  v101 = *(_QWORD *)(a1 + 96);
  v111 = v7;
  memset(v113, 0, sizeof(v113));
  v114 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_199:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    v67 = 26000;
    goto LABEL_200;
  }
  v12 = WORD2(a3->QuadPart);
  v13 = 42;
  v98 = v12;
  if ( v12 < 0x2Au )
    goto LABEL_4;
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v16 = 27151;
    v17 = WORD2(a3->QuadPart);
LABEL_198:
    NtfsRepairLogAddMsg((__int64)a6, v16, L"%x%I64x", v17, *v6);
    goto LABEL_199;
  }
  QuadPart_high = HIWORD(a3->QuadPart);
  v19 = *(unsigned int *)(v101 + 360);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(v101 + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27152, L"%x%x%I64x", HIWORD(a3->QuadPart), (*(_DWORD *)(v101 + 360) >> 9) + 1, *v6);
    goto LABEL_199;
  }
  v20 = WORD2(a3[2].QuadPart);
  if ( (unsigned __int64)v12 + 2 * QuadPart_high > v20 || v20 + 4 > v19 || v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v16 = 27153;
    v17 = WORD2(a3[2].QuadPart);
    goto LABEL_198;
  }
  if ( a3[3].HighPart != (_DWORD)v19 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v14 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    v79 = *v6;
    v73 = *(_DWORD *)(v101 + 360);
    goto LABEL_5;
  }
  v13 = 48;
  if ( v12 != 42 && v12 < 0x30u )
  {
LABEL_4:
    *((_QWORD *)a6 + 10) |= 4uLL;
    v14 = 27149;
    HighPart = WORD2(a3->QuadPart);
    v79 = *v6;
    v73 = v13;
LABEL_5:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%x%I64x", HighPart, v73, v79);
    goto LABEL_199;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v111) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber(a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  if ( !WORD2(v111) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber(a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v98 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v111) || a3[5].HighPart != (_DWORD)v7 )
    {
      v22 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v109) = LowPart_high;
      LODWORD(v109) = v22;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v109, *v6);
      NtfsRepairSegmentNumber(a1, a2, (__int64)a3, a4, (__int64)&v111, a5, (__int64)a6);
    }
  }
  v23 = v101;
  v24 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v103 = 0;
  v25 = (unsigned __int64)a3 + *(unsigned int *)(v101 + 360);
  v104 = v25;
  if ( (unsigned __int64)(v24 + 2) > v25 )
  {
LABEL_196:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v24 - (_DWORD)a3;
    LODWORD(v83) = *((unsigned __int16 *)v24 + 7);
    LODWORD(v78) = *v24;
    LODWORD(v72) = *(_DWORD *)(v23 + 360) - 4;
    NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v24 - (char *)a3, v72, v78, v83, *v6);
LABEL_201:
    NtfsRepairClearInUse(a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v101 + 4440) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt(a1, v101);
    NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
    NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
    return;
  }
  while ( *v24 != -1 )
  {
    v26 = v24[1];
    if ( !(_DWORD)v26 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v72) = *((unsigned __int16 *)v24 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v24, v72, *v6);
      goto LABEL_67;
    }
    if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v78) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v72) = *v24;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v24[1], v72, v78, *v6);
LABEL_67:
      *v24 = -1;
      a6[3] |= 0x1F00u;
      v84 = (__int64)a6;
      v80 = a5;
      v74 = (_DWORD)v24 + *(_DWORD *)(v101 + 360) - v104 + 8;
      goto LABEL_70;
    }
    v27 = (char *)v24 + v26 + 4;
    if ( (unsigned __int64)v27 > v25 || (unsigned int)v26 > *(_DWORD *)(v23 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v83) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v78) = *v24;
      LODWORD(v72) = v25 - (_DWORD)v24 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v24[1], v72, v78, v83, *v6);
      v28 = 1;
    }
    else if ( v87 && (unsigned __int64)a3 + a3[3].LowPart > v25 || v27 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v78) = *(_DWORD *)(v23 + 360);
      LODWORD(v72) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v72, v78, *v6);
      NtfsRepairFirstFreeByte(a1, a2, a3, a4, *(_DWORD *)(v101 + 360), a5, (__int64)a6);
      v28 = 0;
    }
    else
    {
      v28 = 0;
    }
    v87 = 0;
    if ( v28 )
      goto LABEL_67;
    if ( *v24 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C008E800, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5550;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect(a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v24, a6) )
    {
      v30 = *((_WORD *)v24 + 7);
      if ( v30 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v113, v30) )
        {
          if ( (a6[22] & 0x20000) != 0 )
          {
            CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
            a6[3] |= 1u;
            v32 = 0;
          }
          if ( *v24 == 48 && *((_BYTE *)v24 + 9) == v32 )
            ++a6[5];
          if ( v103 == v32 && *v24 == 256 )
          {
            *(_QWORD *)&String2.Length = 0LL;
            String2.MaximumLength = 2 * *((unsigned __int8 *)v24 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)((char *)v24 + *((unsigned __int16 *)v24 + 5));
            v33 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
            v34 = v103;
            if ( v33 )
              v34 = 1;
            v103 = v34;
          }
          v24 = (unsigned int *)((char *)v24 + v24[1]);
          goto LABEL_50;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v72) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v24);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v78) = LOWORD(a3[5].LowPart);
        LODWORD(v72) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v24, v72, v78, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v31 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v101 + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v31 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                  0,
                  0,
                  *(_DWORD *)(v101 + 360));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute(a1, a2, v29, (PVOID *)a4, v72, v24, a5, (__int64)a6);
LABEL_50:
    v25 = v104;
    v23 = v101;
    if ( (unsigned __int64)(v24 + 2) > v104 )
      goto LABEL_196;
  }
  LowPart = a3[3].LowPart;
  v36 = v25 - (_DWORD)v24 - 8;
  v105 = v36;
  if ( LowPart + v36 == *(_DWORD *)(v23 + 360) )
  {
    v37 = a2;
    a6[4] = LowPart;
    goto LABEL_178;
  }
  a6[3] |= 0x1F00u;
  *((_QWORD *)a6 + 10) |= 0x4000uLL;
  LODWORD(v78) = *(_DWORD *)(v23 + 360);
  LODWORD(v72) = v36;
  NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v72, v78, *v6);
  v84 = (__int64)a6;
  v80 = a5;
  v74 = *(_DWORD *)(v101 + 360) - v105;
LABEL_70:
  v37 = a2;
  NtfsRepairFirstFreeByte(a1, a2, a3, a4, v74, v80, v84);
LABEL_178:
  while ( 2 )
  {
    if ( !NtfsSortFileRecord(a1, v37, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      return;
    v38 = NtfsSortFileNames(a1, v37, (__int64)a3, a4, a5, (__int64)a6);
    v39 = 0;
    if ( !v38 )
      return;
    v40 = 0;
    v41 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v90 = 0;
    *(_QWORD *)&String2.Length = v41;
    v42 = 0;
    v86 = 0;
    v43 = 0;
    v89 = 0;
    v44 = 0;
    v88 = 0;
    v110 = 0LL;
    v106 = 0LL;
    v92 = 0;
    v100 = 0;
    v91 = 0;
    v107 = 0;
    v108 = 0;
    v93 = 0;
    if ( *v41 != -1 )
    {
      v90 = 0;
      v93 = 0;
      v45 = 0;
      v102 = 0;
      v46 = 0LL;
      v86 = 0;
      v89 = 0;
      v88 = 0;
      v110 = 0LL;
      v106 = 0LL;
      v92 = 0;
      v100 = 0;
      v91 = 0;
      v85 = 0;
      v94 = 0;
      v107 = 0;
      v108 = 0;
      while ( 1 )
      {
        if ( !v43 && *((_BYTE *)v41 + 8) && *((_QWORD *)v41 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v41, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v76 = *((_QWORD *)v41 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v41);
          NtfsRepairDeleteAttribute(a1, a2, v47, (PVOID *)a4, v76, v41, a5, (__int64)a6);
          v42 = v85;
          v44 = v102;
          goto LABEL_134;
        }
        if ( *v41 == 16 )
          break;
        if ( *v41 != 32 )
        {
          if ( *v41 != 48 )
          {
            switch ( *v41 )
            {
              case 0x40u:
                a6[3] &= ~0x800u;
                break;
              case 0x80u:
                if ( !*((_BYTE *)v41 + 9) )
                  v40 = 1;
                v48 = *((_WORD *)v41 + 6);
                v107 = v40;
                if ( v48 < 0 )
                  v39 = 1;
                v108 = v39;
                if ( !v103 )
                  *((_WORD *)v41 + 6) = v48 & 0xBFFF;
                break;
              case 0x90u:
                if ( 2LL * *((unsigned __int8 *)v41 + 9) == 8
                  && *(_QWORD *)((char *)v41 + *((unsigned __int16 *)v41 + 5)) == *(_QWORD *)L"$I30" )
                {
                  v94 = 1;
                }
                break;
              case 0xC0u:
                a6[3] &= ~0x400u;
                v93 = 1;
                break;
            }
            goto LABEL_132;
          }
          v49 = v86;
          v50 = (char *)v41 + *((unsigned __int16 *)v41 + 10);
          *(_QWORD *)&String2.Length = v50;
          v51 = v50[65];
          v99 = v51;
          if ( (v51 & 1) != 0 )
          {
            if ( v86 )
            {
              v88 = 1;
            }
            else
            {
              v11 = *(_QWORD *)v50;
              v49 = 1;
              v86 = 1;
              v46 = v50;
              v106 = v50;
              if ( v45 && v110 != v50 )
              {
                if ( *(_QWORD *)v110 == v11 )
                {
                  v52 = v110[64];
                  if ( v50[64] == v52 )
                  {
                    v53 = memcmp(v50 + 66, v110 + 66, v52);
                    v51 = v99;
                    v45 = v90;
                    v49 = 1;
                    v54 = v100;
                    if ( !v53 )
                      v54 = 1;
                    v50 = *(char **)&String2.Length;
                    v46 = *(char **)&String2.Length;
                    v100 = v54;
                  }
                }
                else
                {
                  v92 = 1;
                }
              }
            }
          }
          if ( (v51 & 2) != 0 )
          {
            if ( v45 )
            {
              v89 = 1;
            }
            else
            {
              v10 = *(_QWORD *)v50;
              v90 = 1;
              v110 = v50;
              if ( v49 && v50 != v46 )
              {
                if ( v10 == *(_QWORD *)v46 )
                {
                  v55 = v50[64];
                  if ( v46[64] == v55 )
                  {
                    v56 = memcmp(v46 + 66, v50 + 66, 2LL * v55);
                    v57 = v100;
                    if ( !v56 )
                      v57 = 1;
                    v100 = v57;
                  }
                }
                else
                {
                  v92 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_131:
          v44 = v102;
LABEL_132:
          v42 = v85;
          goto LABEL_133;
        }
        v42 = 1;
        v85 = 1;
LABEL_133:
        ++v44;
        v41 = (unsigned int *)((char *)v41 + v41[1]);
        v102 = v44;
        *(_QWORD *)&String2.Length = v41;
LABEL_134:
        v40 = v107;
        v39 = v108;
        v45 = v90;
        v46 = v106;
        if ( *v41 == -1 )
        {
          v40 = v91;
          v43 = v94;
          goto LABEL_136;
        }
        v43 = v85;
      }
      v91 = 1;
      v58 = *(unsigned int *)((char *)v41 + *((unsigned __int16 *)v41 + 10) + 32);
      v97 = v58;
      if ( !WORD2(v111) && (unsigned int)v111 < 0x10 && (v58 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v59 = v58 | 6;
        LODWORD(v75) = v58 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v58, v75, *v6);
        LODWORD(v82) = v59;
        v97 = v59;
        v41 = *(unsigned int **)&String2.Length;
        NtfsRepairStandardInformationFileAttributes(a1, a2, a3, *(__int64 *)&String2.Length, a4, v82, a6);
        v44 = v102;
      }
      if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
        || !*(_QWORD *)(v101 + 104)
        || v41[4] < 0x48 )
      {
        goto LABEL_132;
      }
      NtfsVerifyAndFixSecurityId(a1, a2, (_DWORD)a3, (_DWORD)v41, a4, (__int64)a6);
      goto LABEL_131;
    }
LABEL_136:
    if ( !a3[4].QuadPart && (!v40 || v44 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v40 != 0) & 0x3FFFE0000LL) + 0x20000;
      v67 = v40 != 0 ? 27297 : 27157;
LABEL_200:
      NtfsRepairLogAddMsg((__int64)a6, v67, L"%I64x", *v6);
      goto LABEL_201;
    }
    if ( !v42 )
    {
      if ( v43 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v60 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags(a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v60 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v61 = a2;
          NtfsRepairFileRecordFlags(a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v61 = a2;
        }
        if ( !v107 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute(a1, v61, (__int64)a3, a4, v75, v81, (__int64)a6);
        }
      }
    }
    if ( v91 )
    {
      v62 = v97;
      if ( v108 )
      {
        if ( (v97 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
          v63 = v97;
          v62 = v97 | 0x200;
LABEL_155:
          v64 = v63 & 0x4000;
          if ( v103 )
          {
            if ( !v64 )
            {
              *((_QWORD *)a6 + 10) |= 0x800000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
              v62 |= 0x4000u;
            }
          }
          else if ( v64 )
          {
            *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *v6);
            v62 &= ~0x4000u;
          }
          if ( v93 )
          {
            if ( (v97 & 0x400) == 0 )
            {
              *((_QWORD *)a6 + 10) |= 0x1000000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
              v62 |= 0x400u;
            }
          }
          else if ( (v97 & 0x400) != 0 )
          {
            *((_QWORD *)a6 + 10) |= 0x2000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
            v62 &= ~0x400u;
          }
          if ( v97 != v62 )
          {
            LODWORD(v81) = v62;
            NtfsRepairStandardInformationFileAttributes(a1, a2, a3, (__int64)a3 + WORD2(a3[2].QuadPart), a4, v81, a6);
          }
          goto LABEL_167;
        }
      }
      else if ( (v97 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
        v63 = v97;
        v62 = v97 & 0xFFFFFDFF;
        goto LABEL_155;
      }
      v63 = v97;
      goto LABEL_155;
    }
LABEL_167:
    v65 = 0;
    if ( v92 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v10, v11, *v6);
      v65 = 1;
    }
    if ( v88 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v65 = 1;
    }
    if ( v89 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v65 = 1;
    }
    if ( v90 != v86 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v90 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v90 != 0), L"%I64x", *v6);
      v65 = 1;
    }
    if ( v100 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v65 )
        goto LABEL_182;
      v37 = a2;
      LOBYTE(v83) = 3;
      NtfsRepairSetFileNameFlags(a1, a2, a3, (__int64)(v110 - 24), (_QWORD *)a4, a6, v83);
      NtfsRepairDeleteAttribute(a1, a2, v66, (PVOID *)a4, v77, (_WORD *)v106 - 12, a5, (__int64)a6);
      continue;
    }
    break;
  }
  if ( v65 )
  {
LABEL_182:
    v68 = (PVOID *)a4;
    v69 = a2;
    NtfsRepairClearAllFileNameFlags(a1, a2, (__int64)a3, a4, (__int64)a6);
    v70 = a5;
    if ( NtfsSortFileRecord(a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      goto LABEL_185;
  }
  else
  {
    v69 = a2;
    v70 = a5;
    v68 = (PVOID *)a4;
LABEL_185:
    if ( (*(_DWORD *)(v70 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v70 + 96) + 2LL) & 2) != 0 )
    {
      if ( !NtfsVerifyAndFixAllocationsForBadFRS(a1, (__int64)a3, v70, (__int64)a6) )
        return;
      NtfsVerifyAndFixFileNamesInIndices(a1, v69, (__int64)a3, v68, v70, (__int64)a6);
    }
    v71 = a6[3];
    if ( (v71 & 0x100) != 0 && (*(_DWORD *)(v101 + 4440) & 0x70) != 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v101);
      v71 = a6[3];
    }
    if ( (v71 & 0x400) != 0 )
    {
      NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      v71 = a6[3];
    }
    if ( (v71 & 0x800) != 0 )
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
  }
}
