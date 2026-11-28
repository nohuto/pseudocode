/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C01F0310
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C0049784 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C01EE0F0 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C01EE348 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EEDD0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EF0B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EF2E0 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EF430 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C01F0A50 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C01F17E4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01F1988 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01F1AD0 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01F1C40 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01F1F28 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01F27BC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01F2D70 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F5120 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F5710 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01F1544 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  __int64 v4; // rcx
  int v5; // esi
  unsigned __int16 v6; // si
  char *PoolWithTag; // rax
  char *v8; // rbx
  __int64 v9; // rax
  unsigned __int16 v10; // si
  bool v11; // zf
  int v12; // r12d
  unsigned __int16 v13; // ax
  __int64 v14; // r13
  unsigned __int16 v15; // di
  unsigned __int16 v16; // r15
  char v17; // al
  char *v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rdi
  unsigned int v21; // eax
  char *v22; // rbx
  va_list v23; // r13
  unsigned __int16 v24; // dx
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // ax
  unsigned __int16 *v28; // r12
  unsigned __int16 v29; // r15
  unsigned __int16 v30; // bx
  char *v31; // rdi
  const void *v32; // rdx
  unsigned __int16 *v33; // r12
  unsigned __int16 v34; // r15
  unsigned __int16 v35; // bx
  char *v36; // rdi
  const void *v37; // rdx
  __int16 v38; // ax
  __int64 v39; // rbx
  _WORD *v40; // r12
  unsigned __int16 v41; // bx
  __int64 v42; // rbx
  char v43; // al
  void *v44; // rdi
  char result; // al
  _WORD *v46; // rax
  _WORD v47[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v48[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v49; // [rsp+38h] [rbp-40h] BYREF
  __int16 v50; // [rsp+40h] [rbp-38h]
  unsigned int v51; // [rsp+44h] [rbp-34h]
  int v52; // [rsp+48h] [rbp-30h]
  char *v53; // [rsp+50h] [rbp-28h]
  char *v54; // [rsp+58h] [rbp-20h]
  __int64 v55; // [rsp+60h] [rbp-18h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v53 = 0LL;
  v50 = 0;
  v48[0] = 0;
  if ( !a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 54);
    v6 = *(_WORD *)(a1 + 48);
    v8 = (char *)(v4 + v9);
    v49 = (char *)(v4 + v9);
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v5 + 4096) >= 0xFFFF )
      v6 = -1;
    else
      v6 = v5 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x4846744Eu);
    v49 = PoolWithTag;
    v8 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, v6);
    a3 = Src;
    LOWORD(v9) = 0;
    *(_QWORD *)(a1 + 56) = v8;
    *(_WORD *)(a1 + 48) = v6;
    *(_WORD *)(a1 + 54) = 0;
  }
  v10 = v6 - v9;
  v11 = *a3 == 33;
  v12 = v10;
  v52 = v10;
  v47[0] = v10;
  if ( !v11 )
  {
    v13 = *(_WORD *)(a1 + 50);
    v52 = v10;
    if ( v13 )
    {
      if ( v10 <= v13 )
      {
        v10 = 0;
        v47[0] = 0;
        LOWORD(v12) = 0;
        v52 = 0;
      }
      else
      {
        LOWORD(v12) = v10 - v13;
        v52 = v12;
        v10 -= v13;
        v47[0] = v12;
      }
    }
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v55 = v14;
  v15 = v14;
  v16 = 4;
  if ( (_WORD)v14 )
  {
    v16 = 2 * v14 + 6;
    v15 = 2 * v14 + 2;
  }
  if ( (unsigned __int16)v12 < v16 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v16, (unsigned int)&v49, (unsigned int)v47, (__int64)v48);
    v10 = v47[0];
    if ( !v17 )
    {
      v20 = (__int64)v49;
      goto LABEL_25;
    }
    v8 = v49;
  }
  v10 -= v16;
  *(_WORD *)v8 = a2;
  v18 = v8 + 2;
  v19 = v15;
  v47[0] = v10;
  v53 = v18;
  memmove(v18, Src, v15);
  v20 = (__int64)&v18[v15];
  v49 = &v18[v19];
  if ( (_WORD)v14 )
  {
    v21 = v19 + (_DWORD)v18 - *(_DWORD *)(a1 + 56);
    v20 += 2LL;
    v53 = v18;
    v49 = (char *)v20;
    goto LABEL_26;
  }
LABEL_25:
  v21 = v51;
LABEL_26:
  v22 = (char *)Src;
  va_copy(v23, va);
  v51 = v21;
  if ( v48[0] )
    goto LABEL_108;
  do
  {
    if ( !*(_WORD *)v22 )
      break;
    if ( *(_WORD *)v22 != 37 )
      goto LABEL_101;
    while ( 1 )
    {
      v22 += 2;
      v54 = v22;
      if ( v48[0] )
        break;
      v24 = *(_WORD *)v22;
      if ( !*(_WORD *)v22 || v24 == 37 )
        break;
      if ( v24 > 0x69u )
      {
        switch ( v24 )
        {
          case 'o':
            goto LABEL_40;
          case 's':
            goto LABEL_76;
          case 'u':
          case 'x':
LABEL_40:
            v25 = *((_WORD *)v22 - 1);
            if ( v25 == 104 )
              goto LABEL_49;
            if ( v25 == 73
              || (__int64)((v22 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v25 == 52
              && *((_WORD *)v22 - 2) == 54
              && *((_WORD *)v22 - 3) == 73 )
            {
              if ( v10 >= 0xAu )
                goto LABEL_45;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 10, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
              {
                v20 = (__int64)v49;
                v10 = v47[0];
LABEL_45:
                *(_WORD *)v20 = 8;
                v23 += 8;
                v10 -= 10;
                *(_QWORD *)(v20 + 2) = *((_QWORD *)v23 - 1);
                v20 += 10LL;
                goto LABEL_97;
              }
            }
            else
            {
              if ( v10 >= 6u )
                goto LABEL_96;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
              {
                v20 = (__int64)v49;
                v10 = v47[0];
LABEL_96:
                v23 += 8;
                v10 -= 6;
                *(_WORD *)v20 = 4;
                *(_DWORD *)(v20 + 2) = *((_DWORD *)v23 - 2);
                v20 += 6LL;
LABEL_97:
                v49 = (char *)v20;
                v47[0] = v10;
                goto LABEL_98;
              }
            }
            goto LABEL_106;
          case 'z':
LABEL_62:
            if ( ((v24 - 90) & 0xFFDF) == 0 )
            {
              v27 = *((_WORD *)v22 - 1);
              if ( v27 == 119 || v27 == 108 )
              {
                v23 += 8;
                v53[(_DWORD)v22 - (_DWORD)Src] = 115;
                v28 = (unsigned __int16 *)*((_QWORD *)v23 - 1);
                v29 = *v28;
                v30 = *v28 + 4;
                if ( v10 >= v30 )
                  goto LABEL_68;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        (unsigned __int16)(v29 + 4),
                                        (unsigned int)&v49,
                                        (unsigned int)v47,
                                        (__int64)v48) )
                {
                  v20 = (__int64)v49;
                  v10 = v47[0];
LABEL_68:
                  v10 -= v30;
                  *(_WORD *)v20 = v29 + 2;
                  v31 = (char *)(v20 + 2);
                  v32 = (const void *)*((_QWORD *)v28 + 1);
                  v47[0] = v10;
                  memmove(v31, v32, v29);
                  *(_WORD *)&v31[v29] = 0;
                  v20 = (__int64)&v31[v29 + 2];
LABEL_73:
                  v49 = (char *)v20;
LABEL_74:
                  v22 = v54;
                  goto LABEL_98;
                }
LABEL_75:
                v20 = (__int64)v49;
                v10 = v47[0];
                goto LABEL_74;
              }
            }
            v23 += 8;
            v33 = (unsigned __int16 *)*((_QWORD *)v23 - 1);
            v34 = *v33;
            v35 = *v33 + 3;
            if ( v10 < v35 )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v34 + 3),
                                       (unsigned int)&v49,
                                       (unsigned int)v47,
                                       (__int64)v48) )
                goto LABEL_75;
              v20 = (__int64)v49;
              v10 = v47[0];
            }
            v10 -= v35;
            *(_WORD *)v20 = v34 + 1;
            v36 = (char *)(v20 + 2);
            v37 = (const void *)*((_QWORD *)v33 + 1);
            v47[0] = v10;
            memmove(v36, v37, v34);
            *(_QWORD *)&v36[v34] = 0LL;
            v20 = (__int64)&v36[v34 + 8];
            goto LABEL_73;
        }
      }
      else
      {
        switch ( v24 )
        {
          case 'i':
            goto LABEL_40;
          case 'C':
            goto LABEL_46;
          case 'S':
LABEL_76:
            if ( ((v24 - 83) & 0xFFDF) == 0 && ((v38 = *((_WORD *)v22 - 1), v38 == 119) || v38 == 108) )
            {
              v23 += 8;
              v39 = -1LL;
              v40 = (_WORD *)*((_QWORD *)v23 - 1);
              do
                ++v39;
              while ( v40[v39] );
              v41 = 2 * (v39 + 1);
            }
            else
            {
              v23 += 8;
              v42 = -1LL;
              v40 = (_WORD *)*((_QWORD *)v23 - 1);
              do
                ++v42;
              while ( *((_BYTE *)v40 + v42) );
              v41 = v42 + 1;
            }
            if ( v10 >= (unsigned __int16)(v41 + 2)
              || (v43 = NtfsRepairLogGrowBuffer(
                          a1,
                          (unsigned __int16)(v41 + 2),
                          (unsigned int)&v49,
                          (unsigned int)v47,
                          (__int64)v48),
                  v20 = (__int64)v49,
                  v10 = v47[0],
                  v43) )
            {
              *(_WORD *)v20 = v41;
              v10 -= v41 + 2;
              v44 = (void *)(v20 + 2);
              v47[0] = v10;
              memmove(v44, v40, v41);
              v20 = (__int64)v44 + v41;
              v49 = (char *)v20;
            }
            v22 = v54;
            ++v50;
            break;
          case 'X':
            goto LABEL_40;
          case 'Z':
            goto LABEL_62;
          case 'c':
LABEL_46:
            if ( ((v24 - 67) & 0xFFDF) == 0 )
            {
              v26 = *((_WORD *)v22 - 1);
              if ( v26 == 119 || v26 == 108 )
              {
LABEL_49:
                if ( v10 >= 4u )
                  goto LABEL_52;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        4,
                                        (unsigned int)&v49,
                                        (unsigned int)v47,
                                        (__int64)v48) )
                {
                  v20 = (__int64)v49;
                  v10 = v47[0];
LABEL_52:
                  *(_WORD *)v20 = 2;
                  v23 += 8;
                  v10 -= 4;
                  *(_WORD *)(v20 + 2) = *((_WORD *)v23 - 4);
                  v20 += 4LL;
                  goto LABEL_97;
                }
                goto LABEL_106;
              }
            }
            if ( v10 >= 3u )
              goto LABEL_56;
            if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
            {
              v20 = (__int64)v49;
              v10 = v47[0];
LABEL_56:
              *(_WORD *)v20 = 1;
              v23 += 8;
              v10 -= 3;
              *(_BYTE *)(v20 + 2) = *(v23 - 8);
              v20 += 3LL;
              goto LABEL_97;
            }
LABEL_106:
            v20 = (__int64)v49;
            v10 = v47[0];
LABEL_98:
            ++v50;
            break;
          case 'd':
            goto LABEL_40;
        }
      }
    }
    v22 -= 2;
LABEL_101:
    v22 += 2;
  }
  while ( !v48[0] );
  if ( v48[0] )
  {
    LOWORD(v12) = v52;
LABEL_108:
    if ( (unsigned __int16)v12 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v46 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v46++ = a2;
      *v46 = 0;
      LOWORD(v46) = (_WORD)v46 - *(_WORD *)(a1 + 56) + 2;
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v46;
    }
    return 0;
  }
  if ( (_WORD)v55 )
    *(_WORD *)(v51 + *(_QWORD *)(a1 + 56)) = v50;
  result = 1;
  *(_WORD *)(a1 + 54) = v20 - *(_WORD *)(a1 + 56);
  return result;
}
