/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C0221BD4
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C004D528 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C021F6AC (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C021F914 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C021FC64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220478 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02207B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0220A10 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0220B60 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C02222F0 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C02230F8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02232AC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02233F4 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0223564 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223694 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223830 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C022415C (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224740 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0226B2C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C022714C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C0222E4C (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  char v3; // r13
  __int64 v5; // rcx
  int v6; // esi
  unsigned __int16 v7; // si
  char *PoolWithTag; // rax
  char *v9; // rdi
  __int64 v10; // rax
  unsigned __int16 v11; // si
  bool v12; // zf
  int v13; // ecx
  unsigned __int16 v14; // ax
  __int64 v15; // rbx
  unsigned __int16 v16; // r15
  __int16 v17; // bx
  char v18; // al
  _WORD *v19; // r15
  int v20; // eax
  va_list v21; // r13
  char *v22; // rbx
  char *i; // rbx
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
  char *v43; // rdi
  char result; // al
  _WORD *v45; // rax
  _WORD v46[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v47[4]; // [rsp+34h] [rbp-34h] BYREF
  char *v48; // [rsp+38h] [rbp-30h] BYREF
  __int16 v49; // [rsp+40h] [rbp-28h]
  char v50; // [rsp+42h] [rbp-26h]
  unsigned int v51; // [rsp+44h] [rbp-24h]
  int v52; // [rsp+48h] [rbp-20h]
  _WORD *v53; // [rsp+50h] [rbp-18h]
  char *v54; // [rsp+58h] [rbp-10h]
  _WORD *Src; // [rsp+C0h] [rbp+58h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v3 = 0;
  v53 = 0LL;
  v49 = 0;
  v47[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v10 = *(unsigned __int16 *)(a1 + 54);
    v7 = *(_WORD *)(a1 + 48);
    v9 = (char *)(v5 + v10);
    v48 = (char *)(v5 + v10);
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v48 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, v7);
    a3 = Src;
    LOWORD(v10) = 0;
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 48) = v7;
    *(_WORD *)(a1 + 54) = 0;
  }
  v11 = v7 - v10;
  v12 = *a3 == 33;
  v13 = v11;
  v52 = v11;
  v46[0] = v11;
  if ( !v12 )
  {
    v14 = *(_WORD *)(a1 + 50);
    v52 = v11;
    if ( v14 )
    {
      if ( v11 <= v14 )
      {
        v11 = 0;
        v46[0] = 0;
        v13 = 0;
      }
      else
      {
        LOWORD(v13) = v11 - v14;
        v11 = v13;
        v46[0] = v13;
      }
      v52 = v13;
    }
  }
  v15 = -1LL;
  do
    ++v15;
  while ( a3[v15] );
  v16 = 4;
  if ( (_WORD)v15 )
  {
    v17 = 2 * v15;
    v3 = 1;
    v16 = v17 + 6;
    LOWORD(v15) = v17 + 2;
  }
  v50 = v3;
  if ( (unsigned __int16)v13 >= v16
    || (v18 = NtfsRepairLogGrowBuffer(a1, v16, (unsigned int)&v48, (unsigned int)v46, (__int64)v47),
        v9 = v48,
        v11 = v46[0],
        v18) )
  {
    v11 -= v16;
    v19 = v9 + 2;
    *(_WORD *)v9 = a2;
    v46[0] = v11;
    v53 = v9 + 2;
    memmove(v9 + 2, Src, (unsigned __int16)v15);
    v9 += (unsigned __int16)v15 + 2;
    v48 = v9;
    if ( v3 )
    {
      v53 = v19;
      v20 = (_DWORD)v9 - *(_DWORD *)(a1 + 56);
      v9 += 2;
      v48 = v9;
      goto LABEL_24;
    }
  }
  else
  {
    v19 = 0LL;
  }
  v20 = v51;
LABEL_24:
  va_copy(v21, va);
  v22 = (char *)Src;
  v51 = v20;
  if ( v47[0] )
    goto LABEL_108;
  do
  {
    if ( !*(_WORD *)v22 )
      break;
    if ( *(_WORD *)v22 != 37 )
      goto LABEL_102;
    for ( i = v22 + 2; ; i += 2 )
    {
      v54 = i;
      if ( v47[0] )
        break;
      v24 = *(_WORD *)i;
      if ( !*(_WORD *)i || v24 == 37 )
        break;
      if ( v24 > 0x69u )
      {
        if ( v24 == 111 )
          goto LABEL_40;
        if ( v24 != 115 )
        {
          if ( v24 == 117 || v24 == 120 )
            goto LABEL_40;
          if ( v24 != 122 )
            goto LABEL_99;
          goto LABEL_62;
        }
      }
      else
      {
        if ( v24 == 105 )
          goto LABEL_40;
        if ( v24 == 67 )
          goto LABEL_46;
        if ( v24 != 83 )
        {
          if ( v24 == 88 )
            goto LABEL_40;
          if ( v24 != 90 )
          {
            if ( v24 == 99 )
            {
LABEL_46:
              if ( ((v24 - 67) & 0xFFDF) != 0 || (v26 = *((_WORD *)i - 1), v26 != 119) && v26 != 108 )
              {
                if ( v11 < 3u )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           3,
                                           (unsigned int)&v48,
                                           (unsigned int)v46,
                                           (__int64)v47) )
                    goto LABEL_107;
                  v9 = v48;
                  v11 = v46[0];
                }
                *(_WORD *)v9 = 1;
                v21 += 8;
                v11 -= 3;
                v9[2] = *(v21 - 8);
                v9 += 3;
                goto LABEL_97;
              }
            }
            else
            {
              if ( v24 != 100 )
                goto LABEL_99;
LABEL_40:
              v25 = *((_WORD *)i - 1);
              if ( v25 != 104 )
              {
                if ( v25 == 73
                  || (__int64)((i - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                  && v25 == 52
                  && *((_WORD *)i - 2) == 54
                  && *((_WORD *)i - 3) == 73 )
                {
                  if ( v11 < 0xAu )
                  {
                    if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                             a1,
                                             10,
                                             (unsigned int)&v48,
                                             (unsigned int)v46,
                                             (__int64)v47) )
                      goto LABEL_107;
                    v9 = v48;
                    v11 = v46[0];
                  }
                  *(_WORD *)v9 = 8;
                  v21 += 8;
                  v11 -= 10;
                  *(_QWORD *)(v9 + 2) = *((_QWORD *)v21 - 1);
                  v9 += 10;
                }
                else
                {
                  if ( v11 < 6u )
                  {
                    if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                             a1,
                                             6,
                                             (unsigned int)&v48,
                                             (unsigned int)v46,
                                             (__int64)v47) )
                    {
LABEL_107:
                      v9 = v48;
                      v11 = v46[0];
                      goto LABEL_98;
                    }
                    v9 = v48;
                    v11 = v46[0];
                  }
                  v21 += 8;
                  v11 -= 6;
                  *(_WORD *)v9 = 4;
                  *(_DWORD *)(v9 + 2) = *((_DWORD *)v21 - 2);
                  v9 += 6;
                }
                goto LABEL_97;
              }
            }
            if ( v11 < 4u )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 4, (unsigned int)&v48, (unsigned int)v46, (__int64)v47) )
                goto LABEL_107;
              v9 = v48;
              v11 = v46[0];
            }
            *(_WORD *)v9 = 2;
            v21 += 8;
            v11 -= 4;
            *((_WORD *)v9 + 1) = *((_WORD *)v21 - 4);
            v9 += 4;
LABEL_97:
            v48 = v9;
            v46[0] = v11;
            goto LABEL_98;
          }
LABEL_62:
          if ( ((v24 - 90) & 0xFFDF) == 0 && ((v27 = *((_WORD *)i - 1), v27 == 119) || v27 == 108) )
          {
            v21 += 8;
            *((_BYTE *)v19 + (unsigned int)((_DWORD)i - (_DWORD)Src)) = 115;
            v28 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
            v29 = *v28;
            v30 = *v28 + 4;
            if ( v11 < v30 )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v29 + 4),
                                       (unsigned int)&v48,
                                       (unsigned int)v46,
                                       (__int64)v47) )
                goto LABEL_75;
              v9 = v48;
              v11 = v46[0];
            }
            v11 -= v30;
            *(_WORD *)v9 = v29 + 2;
            v31 = v9 + 2;
            v32 = (const void *)*((_QWORD *)v28 + 1);
            v46[0] = v11;
            memmove(v31, v32, v29);
            *(_WORD *)&v31[v29] = 0;
            v9 = &v31[v29 + 2];
          }
          else
          {
            v21 += 8;
            v33 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
            v34 = *v33;
            v35 = *v33 + 3;
            if ( v11 < v35 )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v34 + 3),
                                       (unsigned int)&v48,
                                       (unsigned int)v46,
                                       (__int64)v47) )
                goto LABEL_75;
              v9 = v48;
              v11 = v46[0];
            }
            v11 -= v35;
            *(_WORD *)v9 = v34 + 1;
            v36 = v9 + 2;
            v37 = (const void *)*((_QWORD *)v33 + 1);
            v46[0] = v11;
            memmove(v36, v37, v34);
            *(_QWORD *)&v36[v34] = 0LL;
            v9 = &v36[v34 + 8];
          }
          goto LABEL_73;
        }
      }
      if ( ((v24 - 83) & 0xFFDF) == 0 && ((v38 = *((_WORD *)i - 1), v38 == 119) || v38 == 108) )
      {
        v21 += 8;
        v39 = -1LL;
        v40 = (_WORD *)*((_QWORD *)v21 - 1);
        do
          ++v39;
        while ( v40[v39] );
        v41 = 2 * (v39 + 1);
      }
      else
      {
        v21 += 8;
        v42 = -1LL;
        v40 = (_WORD *)*((_QWORD *)v21 - 1);
        do
          ++v42;
        while ( *((_BYTE *)v40 + v42) );
        v41 = v42 + 1;
      }
      if ( v11 < (unsigned __int16)(v41 + 2) )
      {
        if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                 a1,
                                 (unsigned __int16)(v41 + 2),
                                 (unsigned int)&v48,
                                 (unsigned int)v46,
                                 (__int64)v47) )
        {
LABEL_75:
          v9 = v48;
          v11 = v46[0];
          goto LABEL_74;
        }
        v9 = v48;
        v11 = v46[0];
      }
      *(_WORD *)v9 = v41;
      v11 -= v41 + 2;
      v43 = v9 + 2;
      v46[0] = v11;
      memmove(v43, v40, v41);
      v9 = &v43[v41];
LABEL_73:
      v48 = v9;
LABEL_74:
      i = v54;
LABEL_98:
      ++v49;
LABEL_99:
      v19 = v53;
    }
    v22 = i - 2;
LABEL_102:
    v19 = v53;
    v22 += 2;
  }
  while ( !v47[0] );
  if ( v47[0] )
  {
LABEL_108:
    if ( (unsigned __int16)v52 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v45 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v45 = a2;
      v45[1] = 0;
      LOWORD(v45) = (_WORD)v45 + 4 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v45;
    }
    return 0;
  }
  if ( v50 )
    *(_WORD *)(v51 + *(_QWORD *)(a1 + 56)) = v49;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v9 - *(_WORD *)(a1 + 56);
  return result;
}
