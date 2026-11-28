/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C02157D8
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C004D5E0 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C0213428 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C0213690 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C02138DC (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02139DC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0214204 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0214518 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0214744 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0214894 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C0216104 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C0216EFC (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02170A0 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02171E8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0217358 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0217488 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0217688 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0217F74 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0218540 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C021897C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C021A928 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C021AF40 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C0216C50 (NtfsRepairLogGrowBuffer.c)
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
  char *v20; // rdi
  unsigned int v21; // eax
  char *v22; // r15
  const void **v23; // rbx
  unsigned __int16 v24; // dx
  __int16 v25; // cx
  va_list v26; // rbx
  __int16 v27; // ax
  __int16 v28; // ax
  va_list v29; // rbx
  __int16 *v30; // r13
  BOOL v31; // eax
  unsigned __int16 v32; // r15
  char *v33; // rdi
  char *v34; // rax
  _QWORD *v35; // r13
  BOOL v36; // eax
  unsigned __int16 v37; // r15
  __int16 v38; // bx
  const void *v39; // rdx
  char *v40; // rdi
  char *v41; // rax
  __int16 v42; // ax
  _WORD *v43; // r12
  BOOL v44; // eax
  size_t v45; // rbx
  unsigned int v46; // r15d
  BOOL v47; // eax
  char *v48; // rdi
  char result; // al
  _WORD *v50; // rax
  _WORD v51[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v52[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v53; // [rsp+38h] [rbp-40h] BYREF
  __int16 v54; // [rsp+40h] [rbp-38h]
  unsigned int v55; // [rsp+44h] [rbp-34h]
  va_list v56; // [rsp+48h] [rbp-30h]
  int v57; // [rsp+50h] [rbp-28h]
  char *v58; // [rsp+58h] [rbp-20h]
  char *v59; // [rsp+60h] [rbp-18h]
  __int64 v60; // [rsp+68h] [rbp-10h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v58 = 0LL;
  v54 = 0;
  v52[0] = 0;
  if ( !a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 54);
    v6 = *(_WORD *)(a1 + 48);
    v8 = (char *)(v4 + v9);
    v53 = (char *)(v4 + v9);
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v5 + 4096) >= 0xFFFF )
      v6 = -1;
    else
      v6 = v5 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x4846744Eu);
    v53 = PoolWithTag;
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
  v57 = v10;
  v51[0] = v10;
  if ( !v11 )
  {
    v13 = *(_WORD *)(a1 + 50);
    v57 = v10;
    if ( v13 )
    {
      if ( v10 <= v13 )
      {
        v10 = 0;
        v51[0] = 0;
        LOWORD(v12) = 0;
        v57 = 0;
      }
      else
      {
        LOWORD(v12) = v10 - v13;
        v57 = v12;
        v10 -= v13;
        v51[0] = v12;
      }
    }
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v60 = v14;
  v15 = v14;
  v16 = 4;
  if ( (_WORD)v14 )
  {
    v16 = 2 * v14 + 6;
    v15 = 2 * v14 + 2;
  }
  if ( (unsigned __int16)v12 < v16 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v16, (unsigned int)&v53, (unsigned int)v51, (__int64)v52);
    v10 = v51[0];
    if ( !v17 )
    {
      v20 = v53;
      goto LABEL_25;
    }
    v8 = v53;
  }
  v10 -= v16;
  *(_WORD *)v8 = a2;
  v18 = v8 + 2;
  v19 = v15;
  v51[0] = v10;
  v58 = v18;
  memmove(v18, Src, v15);
  v20 = &v18[v15];
  v53 = &v18[v19];
  if ( (_WORD)v14 )
  {
    v21 = v19 + (_DWORD)v18 - *(_DWORD *)(a1 + 56);
    v20 += 2;
    v58 = v18;
    v53 = v20;
    goto LABEL_26;
  }
LABEL_25:
  v21 = v55;
LABEL_26:
  v22 = (char *)Src;
  va_copy((va_list)v23, va);
  v55 = v21;
  va_copy(v56, va);
  if ( v52[0] )
    goto LABEL_135;
  do
  {
    if ( !*(_WORD *)v22 )
      break;
    if ( *(_WORD *)v22 != 37 )
      goto LABEL_128;
    while ( 1 )
    {
      v22 += 2;
      v59 = v22;
      if ( v52[0] )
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
LABEL_89:
            if ( ((v24 - 83) & 0xFFDF) == 0 && ((v42 = *((_WORD *)v22 - 1), v42 == 119) || v42 == 108) )
            {
              v56 = (va_list)(v23 + 1);
              v43 = *v23;
              v44 = EvaluateCurrentState((_DWORD **)&g_Feature_3237365048_63791982_FeatureDescriptorDetails);
              v45 = -1LL;
              do
                ++v45;
              while ( v43[v45] );
              if ( v44 )
              {
                v46 = 2 * v45 + 2;
                goto LABEL_105;
              }
              LOWORD(v45) = 2 * (v45 + 1);
LABEL_108:
              if ( v10 < (unsigned __int16)(v45 + 2) )
              {
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        (unsigned __int16)(v45 + 2),
                                        (unsigned int)&v53,
                                        (unsigned int)v51,
                                        (__int64)v52) )
                {
                  v20 = v53;
                  v10 = v51[0];
                  goto LABEL_111;
                }
LABEL_114:
                v20 = v53;
                v10 = v51[0];
LABEL_113:
                ++v54;
                v22 = v59;
                goto LABEL_125;
              }
LABEL_111:
              *(_WORD *)v20 = v45;
              v10 -= v45 + 2;
              v45 = (unsigned __int16)v45;
            }
            else
            {
              v56 = (va_list)(v23 + 1);
              v43 = *v23;
              v47 = EvaluateCurrentState((_DWORD **)&g_Feature_3237365048_63791982_FeatureDescriptorDetails);
              v45 = -1LL;
              do
                ++v45;
              while ( *((_BYTE *)v43 + v45) );
              if ( !v47 )
              {
                LOWORD(v45) = v45 + 1;
                goto LABEL_108;
              }
              v46 = v45 + 1;
LABEL_105:
              if ( (unsigned __int64)v46 + 2 > 0xFFFF )
              {
                v52[0] = 1;
                goto LABEL_113;
              }
              if ( v10 < (unsigned __int16)(v46 + 2) )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         (unsigned __int16)(v46 + 2),
                                         (unsigned int)&v53,
                                         (unsigned int)v51,
                                         (__int64)v52) )
                  goto LABEL_114;
                v20 = v53;
                v10 = v51[0];
              }
              v10 -= v46 + 2;
              *(_WORD *)v20 = v46;
              v45 = (unsigned __int16)v46;
            }
            v48 = v20 + 2;
            v51[0] = v10;
            memmove(v48, v43, v45);
            v20 = &v48[v45];
            v53 = v20;
            goto LABEL_113;
          case 'u':
          case 'x':
            goto LABEL_40;
        }
        if ( v24 != 122 )
          goto LABEL_125;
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
            goto LABEL_89;
          case 'X':
            goto LABEL_40;
        }
        if ( v24 != 90 )
        {
          if ( v24 == 99 )
          {
LABEL_46:
            if ( ((v24 - 67) & 0xFFDF) != 0 || (v27 = *((_WORD *)v22 - 1), v27 != 119) && v27 != 108 )
            {
              if ( v10 < 3u )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         3,
                                         (unsigned int)&v53,
                                         (unsigned int)v51,
                                         (__int64)v52) )
                  goto LABEL_133;
                v20 = v53;
                v10 = v51[0];
              }
              *(_WORD *)v20 = 1;
              v26 = (va_list)(v23 + 1);
              v10 -= 3;
              v20[2] = *(v26 - 8);
              v20 += 3;
              goto LABEL_123;
            }
          }
          else
          {
            if ( v24 != 100 )
              goto LABEL_125;
LABEL_40:
            v25 = *((_WORD *)v22 - 1);
            if ( v25 != 104 )
            {
              if ( v25 == 73
                || (__int64)((v22 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                && v25 == 52
                && *((_WORD *)v22 - 2) == 54
                && *((_WORD *)v22 - 3) == 73 )
              {
                if ( v10 < 0xAu )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           10,
                                           (unsigned int)&v53,
                                           (unsigned int)v51,
                                           (__int64)v52) )
                    goto LABEL_133;
                  v20 = v53;
                  v10 = v51[0];
                }
                *(_WORD *)v20 = 8;
                v26 = (va_list)(v23 + 1);
                v10 -= 10;
                *(_QWORD *)(v20 + 2) = *((_QWORD *)v26 - 1);
                v20 += 10;
              }
              else
              {
                if ( v10 < 6u )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           6,
                                           (unsigned int)&v53,
                                           (unsigned int)v51,
                                           (__int64)v52) )
                  {
LABEL_133:
                    v20 = v53;
                    v10 = v51[0];
                    goto LABEL_124;
                  }
                  v20 = v53;
                  v10 = v51[0];
                }
                v26 = (va_list)(v23 + 1);
                v10 -= 6;
                *(_WORD *)v20 = 4;
                *(_DWORD *)(v20 + 2) = *((_DWORD *)v26 - 2);
                v20 += 6;
              }
              goto LABEL_123;
            }
          }
          if ( v10 < 4u )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 4, (unsigned int)&v53, (unsigned int)v51, (__int64)v52) )
              goto LABEL_133;
            v20 = v53;
            v10 = v51[0];
          }
          v26 = (va_list)(v23 + 1);
          v10 -= 4;
          *(_WORD *)v20 = 2;
          *((_WORD *)v20 + 1) = *((_WORD *)v26 - 4);
          v20 += 4;
LABEL_123:
          v56 = v26;
          v53 = v20;
          v51[0] = v10;
          goto LABEL_124;
        }
      }
      if ( ((v24 - 90) & 0xFFDF) == 0 && ((v28 = *((_WORD *)v22 - 1), v28 == 119) || v28 == 108) )
      {
        v29 = (va_list)(v23 + 1);
        v56 = v29;
        v58[(_DWORD)v22 - (_DWORD)Src] = 115;
        v30 = (__int16 *)*((_QWORD *)v29 - 1);
        v31 = EvaluateCurrentState((_DWORD **)&g_Feature_3237365048_63791982_FeatureDescriptorDetails);
        v32 = *v30;
        if ( !v31 )
        {
          if ( v10 < (unsigned __int16)(v32 + 4) )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                     a1,
                                     (unsigned __int16)(v32 + 4),
                                     (unsigned int)&v53,
                                     (unsigned int)v51,
                                     (__int64)v52) )
              goto LABEL_88;
            v20 = v53;
            v10 = v51[0];
          }
          goto LABEL_70;
        }
        if ( (unsigned __int64)v32 + 4 <= 0xFFFF )
        {
          if ( v10 < (unsigned __int16)(v32 + 4) )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                     a1,
                                     (unsigned __int16)(v32 + 4),
                                     (unsigned int)&v53,
                                     (unsigned int)v51,
                                     (__int64)v52) )
              goto LABEL_88;
            v20 = v53;
            v10 = v51[0];
          }
LABEL_70:
          v10 -= v32 + 4;
          v51[0] = v10;
          *(_WORD *)v20 = v32 + 2;
          v33 = v20 + 2;
          memmove(v33, *((const void **)v30 + 1), v32);
          v34 = &v33[v32];
          *(_WORD *)v34 = 0;
          v20 = v34 + 2;
          goto LABEL_86;
        }
      }
      else
      {
        v56 = (va_list)(v23 + 1);
        v35 = *v23;
        v36 = EvaluateCurrentState((_DWORD **)&g_Feature_3237365048_63791982_FeatureDescriptorDetails);
        v37 = *(_WORD *)v35;
        if ( !v36 )
        {
          v38 = v37 + 3;
          if ( v10 < (unsigned __int16)(v37 + 3) )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                     a1,
                                     (unsigned __int16)(v37 + 3),
                                     (unsigned int)&v53,
                                     (unsigned int)v51,
                                     (__int64)v52) )
            {
LABEL_88:
              v20 = v53;
              v10 = v51[0];
              goto LABEL_87;
            }
            v20 = v53;
            v10 = v51[0];
          }
LABEL_85:
          v10 -= v38;
          *(_WORD *)v20 = v37 + 1;
          v39 = (const void *)v35[1];
          v40 = v20 + 2;
          v51[0] = v10;
          memmove(v40, v39, v37);
          v41 = &v40[v37];
          v20 = v41 + 8;
          *(_QWORD *)v41 = 0LL;
LABEL_86:
          v53 = v20;
          goto LABEL_87;
        }
        if ( (unsigned __int64)v37 + 3 <= 0xFFFF )
        {
          v38 = v37 + 3;
          if ( v10 < (unsigned __int16)(v37 + 3) )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                     a1,
                                     (unsigned __int16)(v37 + 3),
                                     (unsigned int)&v53,
                                     (unsigned int)v51,
                                     (__int64)v52) )
              goto LABEL_88;
            v20 = v53;
            v10 = v51[0];
          }
          goto LABEL_85;
        }
      }
      v52[0] = 1;
LABEL_87:
      v22 = v59;
LABEL_124:
      ++v54;
LABEL_125:
      v23 = (const void **)v56;
    }
    v22 -= 2;
LABEL_128:
    v22 += 2;
  }
  while ( !v52[0] );
  if ( v52[0] )
  {
    LOWORD(v12) = v57;
LABEL_135:
    if ( (unsigned __int16)v12 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v50 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v50++ = a2;
      *v50 = 0;
      LOWORD(v50) = (_WORD)v50 - *(_WORD *)(a1 + 56) + 2;
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v50;
    }
    return 0;
  }
  if ( (_WORD)v60 )
    *(_WORD *)(v55 + *(_QWORD *)(a1 + 56)) = v54;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v20 - *(_WORD *)(a1 + 56);
  return result;
}
