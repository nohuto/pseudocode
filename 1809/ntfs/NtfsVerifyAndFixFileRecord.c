/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C02195F4
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     NtfsCheckInstanceNumber @ 0x1C004BF34 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C004DD80 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C004E338 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C004E600 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C004ED60 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C0213428 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C02135FC (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C0213690 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C02138DC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0214204 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0214518 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0214744 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0214894 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C0215678 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0216E00 (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C0216EFC (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02170A0 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02171E8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0217358 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0217F74 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C021ADD4 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C021AF40 (NtfsVerifyAttributeRecord.c)
 */

char __fastcall NtfsVerifyAndFixFileRecord(_QWORD *a1, __int64 a2, LARGE_INTEGER *a3, __int64 a4, __int64 a5, int *a6)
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
  unsigned int *v22; // rbx
  unsigned __int64 v23; // rdi
  __int64 v24; // rcx
  char *v25; // r8
  char v26; // al
  __int64 v27; // r8
  unsigned __int16 v28; // dx
  __int64 v29; // rdx
  char v30; // r11
  BOOLEAN v31; // al
  char v32; // cl
  DWORD LowPart; // ecx
  int v34; // edi
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rbx
  char v39; // r9
  char v40; // dl
  unsigned int *v41; // rsi
  char v42; // cl
  char v43; // al
  int v44; // r8d
  bool v45; // zf
  char v46; // r10
  char *v47; // r11
  __int64 v48; // r8
  __int16 v49; // ax
  char v50; // r8
  char *v51; // rax
  char v52; // dl
  unsigned __int8 v53; // cl
  int v54; // eax
  char v55; // cl
  unsigned __int8 v56; // cl
  int v57; // eax
  char v58; // cl
  unsigned int v59; // ecx
  int v60; // esi
  int v61; // eax
  int v62; // esi
  __int64 v63; // rsi
  unsigned int v64; // esi
  __int16 v65; // ax
  int v66; // eax
  char v67; // si
  __int64 v68; // r8
  __int64 v69; // rdx
  int **v70; // rsi
  __int64 v71; // rbx
  __int64 v72; // rdi
  int v73; // ecx
  __int64 v75; // [rsp+20h] [rbp-E0h]
  int v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  __int64 v78; // [rsp+20h] [rbp-E0h]
  __int64 v79; // [rsp+20h] [rbp-E0h]
  int v80; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
  __int64 v87; // [rsp+30h] [rbp-D0h]
  char v88; // [rsp+70h] [rbp-90h]
  char v89; // [rsp+71h] [rbp-8Fh]
  char v90; // [rsp+72h] [rbp-8Eh]
  char v91; // [rsp+72h] [rbp-8Eh]
  char v92; // [rsp+73h] [rbp-8Dh]
  char v93; // [rsp+74h] [rbp-8Ch]
  char v94; // [rsp+75h] [rbp-8Bh]
  char v95; // [rsp+76h] [rbp-8Ah]
  char v96; // [rsp+77h] [rbp-89h]
  char v97; // [rsp+78h] [rbp-88h]
  unsigned int v100; // [rsp+90h] [rbp-70h]
  char v101; // [rsp+A0h] [rbp-60h]
  char v102; // [rsp+A4h] [rbp-5Ch]
  int v103; // [rsp+A8h] [rbp-58h]
  char v104; // [rsp+ACh] [rbp-54h]
  char v105; // [rsp+B0h] [rbp-50h]
  char v106; // [rsp+B4h] [rbp-4Ch]
  __int64 v107; // [rsp+B8h] [rbp-48h]
  char *v108; // [rsp+B8h] [rbp-48h]
  __int64 v109; // [rsp+C0h] [rbp-40h] BYREF
  char *v110; // [rsp+C8h] [rbp-38h]
  UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-20h]
  char v113[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v114; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = a1[8];
  v112 = v10;
  v90 = 1;
  v109 = v7;
  v114 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_203:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    NtfsRepairLogAddMsg((__int64)a6, 26000, L"%I64x", *v6);
LABEL_204:
    NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(v10 + 4432) & 0x70) != 0 )
    {
      v69 = v10;
      goto LABEL_206;
    }
    goto LABEL_207;
  }
  v11 = WORD2(a3->QuadPart);
  if ( v11 < 0x2Au )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    v82 = *v6;
    v76 = 42;
LABEL_5:
    v13 = 27149;
LABEL_6:
    NtfsRepairLogAddMsg((__int64)a6, v13, L"%x%x%I64x", HighPart, v76, v82);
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
    v82 = *v6;
    v76 = *(_DWORD *)(v10 + 352);
    goto LABEL_6;
  }
  if ( v11 != 42 && v11 < 0x30u )
  {
    *((_QWORD *)a6 + 10) |= 4uLL;
    HighPart = WORD2(a3->QuadPart);
    v82 = *v6;
    v76 = 48;
    goto LABEL_5;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v109) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  v19 = WORD2(v109);
  if ( !WORD2(v109) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v11 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != v19 || a3[5].HighPart != (_DWORD)v7 )
    {
      v21 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v107) = LowPart_high;
      LODWORD(v107) = v21;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v107, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v109, a5, (__int64)a6);
    }
  }
  v10 = v112;
  v22 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v104 = 0;
  v23 = (unsigned __int64)a3 + *(unsigned int *)(v112 + 352);
  if ( (unsigned __int64)(v22 + 2) > v23 )
  {
LABEL_200:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v22 - (_DWORD)a3;
    LODWORD(v86) = *((unsigned __int16 *)v22 + 7);
    LODWORD(v81) = *v22;
    LODWORD(v75) = *(_DWORD *)(v10 + 352) - 4;
    NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v22 - (char *)a3, v75, v81, v86, *v6);
    goto LABEL_204;
  }
  while ( *v22 != -1 )
  {
    v24 = v22[1];
    if ( !(_DWORD)v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v75) = *((unsigned __int16 *)v22 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v22, v75, *v6);
LABEL_69:
      *v22 = -1;
      a6[3] |= 0x1F00u;
      v87 = (__int64)a6;
      v83 = a5;
      v77 = (_DWORD)v22 + *(_DWORD *)(v10 + 352) - v23 + 8;
LABEL_72:
      v35 = a2;
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, v77, v83, v87);
      goto LABEL_74;
    }
    if ( v24 != ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v81) = *((unsigned __int16 *)v22 + 7);
      LODWORD(v75) = *v22;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v22[1], v75, v81, *v6);
      goto LABEL_69;
    }
    v25 = (char *)v22 + v24 + 4;
    if ( (unsigned __int64)v25 > v23 || (unsigned int)v24 > *(_DWORD *)(v10 + 352) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v86) = *((unsigned __int16 *)v22 + 7);
      LODWORD(v81) = *v22;
      LODWORD(v75) = v23 - (_DWORD)v22 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v22[1], v75, v81, v86, *v6);
      v26 = 1;
    }
    else if ( v90 && (unsigned __int64)a3 + a3[3].LowPart > v23 || v25 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v81) = *(_DWORD *)(v10 + 352);
      LODWORD(v75) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v75, v81, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(v10 + 352), a5, (__int64)a6);
      v26 = 0;
    }
    else
    {
      v26 = 0;
    }
    v90 = 0;
    if ( v26 )
      goto LABEL_69;
    if ( *v22 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C008F920, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5519;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v22, a6) )
    {
      v28 = *((_WORD *)v22 + 7);
      if ( v28 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v113, v28) )
        {
          if ( (a6[22] & 0x20000) != 0 )
          {
            CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
            a6[3] |= 1u;
            v30 = 0;
          }
          if ( *v22 == 48 && *((_BYTE *)v22 + 9) == v30 )
            ++a6[5];
          if ( v104 == v30 && *v22 == 256 )
          {
            String2.MaximumLength = 2 * *((unsigned __int8 *)v22 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)((char *)v22 + *((unsigned __int16 *)v22 + 5));
            v31 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
            v32 = v104;
            if ( v31 )
              v32 = 1;
            v104 = v32;
          }
          v22 = (unsigned int *)((char *)v22 + v22[1]);
          goto LABEL_52;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v75) = *((unsigned __int16 *)v22 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v22);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v81) = LOWORD(a3[5].LowPart);
        LODWORD(v75) = *((unsigned __int16 *)v22 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v22, v75, v81, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v29 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(v10 + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL),
                  0,
                  0,
                  *(_DWORD *)(v10 + 352));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute(a1, a2, v27, (int **)a4, v75, (__int64)v22, a5, (__int64)a6);
LABEL_52:
    if ( (unsigned __int64)(v22 + 2) > v23 )
      goto LABEL_200;
  }
  LowPart = a3[3].LowPart;
  v34 = v23 - (_DWORD)v22 - 8;
  if ( LowPart + v34 != *(_DWORD *)(v10 + 352) )
  {
    a6[3] |= 0x1F00u;
    *((_QWORD *)a6 + 10) |= 0x4000uLL;
    LODWORD(v81) = *(_DWORD *)(v10 + 352);
    LODWORD(v75) = v34;
    NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v75, v81, *v6);
    v87 = (__int64)a6;
    v83 = a5;
    v77 = *(_DWORD *)(v10 + 352) - v34;
    goto LABEL_72;
  }
  v35 = a2;
  a6[4] = LowPart;
LABEL_74:
  LOBYTE(v36) = NtfsSortFileRecord((__int64)a1, v35, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
  if ( !(_BYTE)v36 )
    return v36;
  v37 = *(_QWORD *)&String2.Length;
  v38 = *(_QWORD *)&String2.Length;
  while ( 2 )
  {
    LOBYTE(v36) = NtfsSortFileNames((__int64)a1, v35, (__int64)a3, a4, a5, (__int64)a6);
    v39 = 0;
    if ( !(_BYTE)v36 )
      return v36;
    v40 = 0;
    v41 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v93 = 0;
    *(_QWORD *)&String2.Length = v41;
    v42 = 0;
    v89 = 0;
    v43 = 0;
    v92 = 0;
    v44 = 0;
    v45 = *v41 == -1;
    v91 = 0;
    v108 = 0LL;
    v110 = 0LL;
    v95 = 0;
    v102 = 0;
    v94 = 0;
    v105 = 0;
    v106 = 0;
    v96 = 0;
    if ( !v45 )
    {
      v93 = 0;
      v96 = 0;
      v46 = 0;
      v103 = 0;
      v47 = 0LL;
      v89 = 0;
      v92 = 0;
      v91 = 0;
      v108 = 0LL;
      v110 = 0LL;
      v95 = 0;
      v102 = 0;
      v94 = 0;
      v88 = 0;
      v97 = 0;
      v105 = 0;
      v106 = 0;
      while ( 1 )
      {
        if ( !v43 && *((_BYTE *)v41 + 8) && *((_QWORD *)v41 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v41, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v79 = *((_QWORD *)v41 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v41);
          NtfsRepairDeleteAttribute(a1, a2, v48, (int **)a4, v79, (__int64)v41, a5, (__int64)a6);
          v42 = v88;
          v44 = v103;
          goto LABEL_138;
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
                v49 = *((_WORD *)v41 + 6);
                v105 = v40;
                if ( v49 < 0 )
                  v39 = 1;
                v106 = v39;
                if ( !v104 )
                  *((_WORD *)v41 + 6) = v49 & 0xBFFF;
                break;
              case 0x90u:
                if ( 2LL * *((unsigned __int8 *)v41 + 9) == 8
                  && *(_QWORD *)((char *)v41 + *((unsigned __int16 *)v41 + 5)) == *(_QWORD *)L"$I30" )
                {
                  v97 = 1;
                }
                break;
              case 0xC0u:
                a6[3] &= ~0x400u;
                v96 = 1;
                break;
            }
            goto LABEL_136;
          }
          v50 = v89;
          v51 = (char *)v41 + *((unsigned __int16 *)v41 + 10);
          *(_QWORD *)&String2.Length = v51;
          v52 = v51[65];
          v101 = v52;
          if ( (v52 & 1) != 0 )
          {
            if ( v89 )
            {
              v91 = 1;
            }
            else
            {
              v37 = *(_QWORD *)v51;
              v50 = 1;
              v89 = 1;
              v47 = v51;
              v110 = v51;
              if ( v46 && v108 != v51 )
              {
                if ( *(_QWORD *)v108 == v37 )
                {
                  v53 = v108[64];
                  if ( v51[64] == v53 )
                  {
                    v54 = memcmp(v51 + 66, v108 + 66, v53);
                    v52 = v101;
                    v46 = v93;
                    v50 = 1;
                    v55 = v102;
                    if ( !v54 )
                      v55 = 1;
                    v51 = *(char **)&String2.Length;
                    v47 = *(char **)&String2.Length;
                    v102 = v55;
                  }
                }
                else
                {
                  v95 = 1;
                }
              }
            }
          }
          if ( (v52 & 2) != 0 )
          {
            if ( v46 )
            {
              v92 = 1;
            }
            else
            {
              v38 = *(_QWORD *)v51;
              v93 = 1;
              v108 = v51;
              if ( v50 && v51 != v47 )
              {
                if ( v38 == *(_QWORD *)v47 )
                {
                  v56 = v51[64];
                  if ( v47[64] == v56 )
                  {
                    v57 = memcmp(v47 + 66, v51 + 66, 2LL * v56);
                    v58 = v102;
                    if ( !v57 )
                      v58 = 1;
                    v102 = v58;
                  }
                }
                else
                {
                  v95 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_135:
          v44 = v103;
LABEL_136:
          v42 = v88;
          goto LABEL_137;
        }
        v42 = 1;
        v88 = 1;
LABEL_137:
        ++v44;
        v41 = (unsigned int *)((char *)v41 + v41[1]);
        v103 = v44;
        *(_QWORD *)&String2.Length = v41;
LABEL_138:
        v40 = v105;
        v39 = v106;
        v46 = v93;
        v47 = v110;
        if ( *v41 == -1 )
        {
          v40 = v94;
          v43 = v97;
          goto LABEL_140;
        }
        v43 = v88;
      }
      v94 = 1;
      v59 = *(unsigned int *)((char *)v41 + *((unsigned __int16 *)v41 + 10) + 32);
      v100 = v59;
      if ( !WORD2(v109) && (unsigned int)v109 < 0x10 && (v59 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v60 = v59 | 6;
        LODWORD(v78) = v59 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v59, v78, *v6);
        v61 = v60;
        v41 = *(unsigned int **)&String2.Length;
        LODWORD(v85) = v61;
        v100 = v61;
        NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, *(__int64 *)&String2.Length, a4, v85, a6);
        v44 = v103;
      }
      if ( (*(_DWORD *)(a5 + 16) & 0x800) != 0 && (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) == 0
        || !*(_QWORD *)(v112 + 104)
        || v41[4] < 0x48 )
      {
        goto LABEL_136;
      }
      NtfsVerifyAndFixSecurityId((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)v41, a4, (__int64)a6);
      goto LABEL_135;
    }
LABEL_140:
    if ( !a3[4].QuadPart && (!v40 || v44 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v40 != 0) & 0x3FFFE0000LL) + 0x20000;
      NtfsRepairLogAddMsg((__int64)a6, v40 != 0 ? 27297 : 27157, L"%I64x", *v6);
      NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
      if ( (*(_DWORD *)(v112 + 4432) & 0x70) != 0 )
      {
        v69 = v112;
LABEL_206:
        NtfsMarkQuotaCorrupt((__int64)a1, v69);
      }
LABEL_207:
      NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
      LOBYTE(v36) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      return v36;
    }
    if ( !v42 )
    {
      if ( v43 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v62 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v62 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v63 = a2;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v63 = a2;
        }
        if ( !v105 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, v63, (__int64)a3, a4, v78, v84, (__int64)a6);
        }
      }
    }
    if ( v94 )
    {
      v64 = v100;
      if ( v106 )
      {
        if ( (v100 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
          v65 = v100;
          v64 = v100 | 0x200;
LABEL_159:
          v66 = v65 & 0x4000;
          if ( v104 )
          {
            if ( !v66 )
            {
              *((_QWORD *)a6 + 10) |= 0x800000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
              v64 |= 0x4000u;
            }
          }
          else if ( v66 )
          {
            *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *v6);
            v64 &= ~0x4000u;
          }
          if ( v96 )
          {
            if ( (v100 & 0x400) == 0 )
            {
              *((_QWORD *)a6 + 10) |= 0x1000000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
              v64 |= 0x400u;
            }
          }
          else if ( (v100 & 0x400) != 0 )
          {
            *((_QWORD *)a6 + 10) |= 0x2000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
            v64 &= ~0x400u;
          }
          if ( v100 != v64 )
          {
            LODWORD(v84) = v64;
            NtfsRepairStandardInformationFileAttributes(
              (__int64)a1,
              a2,
              a3,
              (__int64)a3 + WORD2(a3[2].QuadPart),
              a4,
              v84,
              a6);
          }
          goto LABEL_171;
        }
      }
      else if ( (v100 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
        v65 = v100;
        v64 = v100 & 0xFFFFFDFF;
        goto LABEL_159;
      }
      v65 = v100;
      goto LABEL_159;
    }
LABEL_171:
    v67 = 0;
    if ( v95 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v38, v37, *v6);
      v67 = 1;
    }
    if ( v91 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v67 = 1;
    }
    if ( v92 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v67 = 1;
    }
    if ( v93 != v89 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v93 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v93 != 0), L"%I64x", *v6);
      v67 = 1;
    }
    if ( v102 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v67 )
        goto LABEL_186;
      v35 = a2;
      LOBYTE(v86) = 3;
      NtfsRepairSetFileNameFlags((__int64)a1, a2, a3, (__int64)(v108 - 24), (_QWORD *)a4, a6, v86);
      NtfsRepairDeleteAttribute(a1, a2, v68, (int **)a4, v80, (__int64)(v110 - 24), a5, (__int64)a6);
      LOBYTE(v36) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
      if ( !(_BYTE)v36 )
        return v36;
      continue;
    }
    break;
  }
  if ( v67 )
  {
LABEL_186:
    v70 = (int **)a4;
    v71 = a2;
    NtfsRepairClearAllFileNameFlags((int)a1, a2, (__int64)a3, a4, (__int64)a6);
    v72 = a5;
    LOBYTE(v36) = NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6);
    if ( (_BYTE)v36 )
      goto LABEL_189;
  }
  else
  {
    v71 = a2;
    v72 = a5;
    v70 = (int **)a4;
LABEL_189:
    if ( (*(_DWORD *)(v72 + 16) & 0x800) == 0 || (v36 = *(_QWORD *)(v72 + 96), (*(_BYTE *)(v36 + 2) & 2) != 0) )
    {
      LOBYTE(v36) = NtfsVerifyAndFixAllocationsForBadFRS(a1, (__int64)a3, v72, (__int64)a6);
      if ( !(_BYTE)v36 )
        return v36;
      LOBYTE(v36) = NtfsVerifyAndFixFileNamesInIndices((__int64)a1, v71, (__int64)a3, v70, v72, (__int64)a6);
    }
    v73 = a6[3];
    if ( (v73 & 0x100) != 0 )
    {
      LODWORD(v36) = *(_DWORD *)(v112 + 4432);
      if ( (v36 & 0x70) != 0 )
      {
        LOBYTE(v36) = NtfsMarkQuotaCorrupt((__int64)a1, v112);
        v73 = a6[3];
      }
    }
    if ( (v73 & 0x400) != 0 )
    {
      LOBYTE(v36) = NtfsRepairDeleteReparseIndexEntryByFileReference(a1, v6, (__int64)a6);
      v73 = a6[3];
    }
    if ( (v73 & 0x800) != 0 )
      LOBYTE(v36) = NtfsRepairDeleteObjectIdIndexEntryByFileReference(a1, v6, (__int64)a6);
  }
  return v36;
}
