/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01C7EC0
 * Callers:
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01C0488 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     RtlULongMult @ 0x1C003FC20 (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v6; // edx
  int v7; // esi
  __int16 v8; // cx
  unsigned int v9; // r11d
  ULONG v10; // ebp
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  unsigned int *v13; // rax
  unsigned int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // r9d
  unsigned int v21; // eax
  _WORD *v22; // r8
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  int v27; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // r14d
  _WORD *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r9
  unsigned int v34; // r10d
  _WORD *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r9
  int v39; // edi
  unsigned int v40; // r8d
  _WORD *v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // r8d
  ULONG v51; // ebp
  _WORD *v52; // rdx
  __int64 v53; // r15
  ULONG *v54; // r10
  ULONG v55; // r14d
  ULONG v56; // r11d
  unsigned int v57; // edx
  unsigned int v58; // r8d
  _WORD *v59; // rdx
  __int64 *v60; // rcx
  int v61; // ecx
  unsigned int v62; // r9d
  _WORD *v63; // r8
  int v64; // eax
  unsigned int v65; // r8d
  unsigned int v66; // r10d
  _WORD *v67; // rdx
  int v68; // r9d
  unsigned int v69; // r8d
  int v70; // edx
  __int64 v71; // r9
  unsigned int v72; // r8d
  _WORD *v73; // rdx
  unsigned int v74; // r8d
  unsigned int v75; // ebp
  _WORD *v76; // rdx
  int v77; // r15d
  unsigned __int16 *v78; // r8
  int v79; // edx
  unsigned int v80; // r9d
  _WORD *v81; // r8
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r9
  unsigned int v85; // r8d
  unsigned int v86; // ebp
  _WORD *v87; // rdx
  unsigned int v88; // r11d
  _WORD *v89; // rcx
  int v90; // eax
  unsigned int v91; // r9d
  unsigned int v92; // r8d
  unsigned __int16 *v93; // rdx
  int v94; // edi
  unsigned int v95; // r8d
  unsigned __int16 v96; // r10
  unsigned int v98; // [rsp+60h] [rbp+8h]
  unsigned int v99; // [rsp+60h] [rbp+8h]
  ULONG pulResult; // [rsp+68h] [rbp+10h] BYREF
  ULONG v101; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v6 < 0x20) )
  {
    if ( !a3 )
      return 0;
    v7 = 4;
LABEL_10:
    *a3 = v7;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( !a3 )
      return 0;
    v7 = 0;
    goto LABEL_10;
  }
  v8 = *(_WORD *)(a1 + 2);
  if ( (v8 & 6) == 6 || (v8 & 0xC00) == 0xC00 || (v8 & 0x102) == 0x100 || (v8 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v9 = *((_DWORD *)v3 + 1);
  v10 = 8;
  v11 = *(_DWORD *)(a1 + 28) + 24;
  v98 = v11;
  if ( v9 < 8 || v11 < 0x18 || v11 > v6 - 4 && v11 != v6 )
    goto LABEL_231;
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v42 = v12 - 11;
    if ( !v42 )
    {
      if ( v9 < 0x18 )
        goto LABEL_231;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_215;
      v19 = (_DWORD)v3 + 16;
      v85 = *((unsigned __int8 *)v3 + 21);
      v86 = 2 * v85 + 24;
      if ( v9 < v86 )
        goto LABEL_218;
      v21 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v87 = v3 + 11;
        while ( *v87 )
        {
          ++v21;
          ++v87;
          if ( v21 >= v85 )
            goto LABEL_224;
        }
        goto LABEL_227;
      }
LABEL_224:
      v10 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v86;
      goto LABEL_225;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      if ( v9 < 0x2E )
        goto LABEL_231;
      v18 = (__int64)(v3 + 4);
      if ( !v3[6] )
      {
        v19 = (_DWORD)v3 + 16;
        v80 = *((unsigned __int8 *)v3 + 21);
        v10 = 2 * v80 + 46;
        if ( v9 >= v10 )
        {
          v21 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v81 = v3 + 11;
            while ( *v81 )
            {
              ++v21;
              ++v81;
              if ( v21 >= v80 )
                goto LABEL_201;
            }
            goto LABEL_227;
          }
          goto LABEL_201;
        }
        goto LABEL_218;
      }
      goto LABEL_194;
    }
    v44 = v43 - 1;
    if ( !v44 )
    {
      if ( v9 < 0x18 )
        goto LABEL_231;
      if ( v3[6] )
      {
        if ( a3 )
          *a3 = (_DWORD)v3 + 8 - a1 + 4;
        return 0;
      }
      v19 = (_DWORD)v3 + 16;
      v74 = *((unsigned __int8 *)v3 + 21);
      v75 = 2 * v74 + 24;
      if ( v9 < v75 )
        goto LABEL_218;
      v21 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v76 = v3 + 11;
        while ( *v76 )
        {
          ++v21;
          ++v76;
          if ( v21 >= v74 )
            goto LABEL_182;
        }
        goto LABEL_227;
      }
LABEL_182:
      v77 = v3[*((unsigned __int8 *)v3 + 21) + 11];
      v10 = v77 + v75;
      if ( v9 < v10 )
        goto LABEL_231;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_2676912440_62963065_FeatureDescriptorDetails)
        && 2LL * *((unsigned __int8 *)v3 + 21) == 8
        && *(_QWORD *)(v3 + 11) == *(_QWORD *)L"$I30" )
      {
        if ( (unsigned __int16)v77 < 0x42u )
        {
          if ( !a3 )
            return 0;
          v64 = (_DWORD)v3 + 2 * *((unsigned __int8 *)v3 + 21) + 22 - a1;
          goto LABEL_259;
        }
        v78 = &v3[*((unsigned __int8 *)v3 + 21) + 12];
        if ( 2 * (unsigned __int64)*((unsigned __int8 *)v78 + 64) > (unsigned int)(v77 - 66) )
        {
          if ( a3 )
            *a3 = (_DWORD)v78 - a1 + 64;
          return 0;
        }
      }
      goto LABEL_229;
    }
    v45 = v44 - 1;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( !v46 )
      {
        if ( v9 < 0x22 )
          goto LABEL_231;
        LODWORD(v16) = (_DWORD)v3 + 8;
        if ( v3[6] )
          goto LABEL_215;
        v19 = (_DWORD)v3 + 16;
        v65 = *((unsigned __int8 *)v3 + 21);
        v66 = 2 * v65 + 34;
        if ( v9 < v66 )
          goto LABEL_218;
        v21 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v67 = v3 + 11;
          while ( *v67 )
          {
            ++v21;
            ++v67;
            if ( v21 >= v65 )
              goto LABEL_157;
          }
          goto LABEL_227;
        }
LABEL_157:
        v68 = *((unsigned __int8 *)v3 + 21);
        v13 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v68 + 22) + 8);
        v69 = *v13;
        if ( !*v13 )
          goto LABEL_211;
        if ( v69 > 0x400 )
          goto LABEL_211;
        v10 = v66 + 8 * v69;
        if ( v9 < v10 )
          goto LABEL_211;
        v70 = 0;
        if ( v69 )
        {
          v71 = (unsigned int)(2 * v68 + 26);
          while ( 1 )
          {
            v16 = (__int64)&v3[4 * v70 + 4] + v71;
            if ( *(_WORD *)(v16 + 4) )
              goto LABEL_215;
            if ( ++v70 >= v69 )
              goto LABEL_229;
          }
        }
        goto LABEL_229;
      }
      v47 = v46 - 1;
      if ( !v47 )
      {
        v10 = 24;
        if ( v9 >= 0x18 )
        {
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( v3[6] )
          {
LABEL_148:
            if ( !a3 )
              return 0;
            v64 = (_DWORD)v17 - a1 + 4;
LABEL_259:
            *a3 = v64;
            return 0;
          }
          v17 = v3 + 8;
          goto LABEL_147;
        }
LABEL_231:
        if ( !a3 )
          return 0;
        v39 = (_DWORD)v3 - a1 + 4;
        goto LABEL_233;
      }
      v48 = v47 - 1;
      if ( !v48 )
      {
        if ( v9 < 0x2A )
          goto LABEL_231;
        v18 = (__int64)(v3 + 4);
        if ( !v3[6] )
        {
          v19 = (_DWORD)v3 + 16;
          v62 = *((unsigned __int8 *)v3 + 21);
          v10 = 2 * v62 + 42;
          if ( v9 >= v10 )
          {
            v21 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v63 = v3 + 11;
              while ( *v63 )
              {
                ++v21;
                ++v63;
                if ( v21 >= v62 )
                  goto LABEL_201;
              }
              goto LABEL_227;
            }
            goto LABEL_201;
          }
LABEL_218:
          if ( a3 )
          {
            v61 = v19 - a1 + 5;
            goto LABEL_265;
          }
          return 0;
        }
LABEL_194:
        if ( a3 )
        {
          v79 = v18 - a1 + 4;
LABEL_262:
          *a3 = v79;
        }
        return 0;
      }
      v49 = v48 - 1;
      if ( v49 )
      {
        if ( v49 != 1 )
          goto LABEL_107;
        if ( v9 < 0x1A )
          goto LABEL_231;
        LODWORD(v16) = (_DWORD)v3 + 8;
        if ( v3[6] )
          goto LABEL_215;
        v19 = (_DWORD)v3 + 16;
        v50 = *((unsigned __int8 *)v3 + 21);
        v51 = 2 * v50 + 26;
        v101 = v51;
        if ( v9 < v51 )
          goto LABEL_218;
        v21 = 0;
        if ( v50 )
        {
          v52 = v3 + 11;
          while ( *v52 )
          {
            ++v21;
            ++v52;
            if ( v21 >= v50 )
              goto LABEL_115;
          }
          goto LABEL_227;
        }
LABEL_115:
        v53 = *((unsigned __int8 *)v3 + 21);
        v54 = (ULONG *)&v3[v53 + 11];
        v55 = *v54;
        if ( !*v54
          || RtlULongMult(v55, 8u, &pulResult) < 0
          || RtlULongAdd(v51, pulResult, &v101) < 0
          || (v10 = v101, v56 < v101) )
        {
          if ( a3 )
            *a3 = (_DWORD)v54 - a1;
          return 0;
        }
        v57 = 0;
        if ( v55 )
        {
          while ( 1 )
          {
            v13 = (unsigned int *)&v3[4 * v57 + 13 + v53];
            if ( *(_QWORD *)v13 >= 0x100000000uLL )
              goto LABEL_211;
            if ( ++v57 >= v55 )
              goto LABEL_229;
          }
        }
        goto LABEL_229;
      }
      if ( v9 < 0x22 )
        goto LABEL_231;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_215;
      v19 = (_DWORD)v3 + 16;
      v58 = *((unsigned __int8 *)v3 + 21);
      v10 = 2 * v58 + 34;
      if ( v9 < v10 )
        goto LABEL_218;
      v21 = 0;
      if ( !*((_BYTE *)v3 + 21) )
      {
LABEL_132:
        v60 = (__int64 *)&v3[*((unsigned __int8 *)v3 + 21) + 11];
        if ( *v60 < -1 || *v60 > 0xFFFFFFFFLL )
        {
          if ( a3 )
          {
            v61 = (_DWORD)v60 - a1;
            goto LABEL_265;
          }
          return 0;
        }
        goto LABEL_230;
      }
      v59 = v3 + 11;
      while ( *v59 )
      {
        ++v21;
        ++v59;
        if ( v21 >= v58 )
          goto LABEL_132;
      }
    }
    else
    {
      if ( v9 < 0x16 )
        goto LABEL_231;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_215;
      v19 = (_DWORD)v3 + 16;
      v72 = *((unsigned __int8 *)v3 + 21);
      v10 = 2 * v72 + 22;
      if ( v9 < v10 )
        goto LABEL_218;
      v21 = 0;
      if ( !*((_BYTE *)v3 + 21) )
        goto LABEL_230;
      v73 = v3 + 11;
      while ( *v73 )
      {
        ++v21;
        ++v73;
        if ( v21 >= v72 )
          goto LABEL_230;
      }
    }
LABEL_227:
    if ( !a3 )
      return 0;
    v64 = v19 + 2 * v21 + 6 - a1;
    goto LABEL_259;
  }
  if ( v12 == 10 )
  {
    if ( v9 < 0x16 )
      goto LABEL_231;
    LODWORD(v16) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_215;
    v19 = (_DWORD)v3 + 16;
    v40 = *((unsigned __int8 *)v3 + 21);
    v10 = 2 * v40 + 22;
    if ( v9 < v10 )
      goto LABEL_218;
    v21 = 0;
    if ( !*((_BYTE *)v3 + 21) )
      goto LABEL_230;
    v41 = v3 + 11;
    while ( *v41 )
    {
      ++v21;
      ++v41;
      if ( v21 >= v40 )
        goto LABEL_230;
    }
    goto LABEL_227;
  }
  if ( v12 > 5 )
  {
    v23 = v12 - 6;
    if ( !v23 )
    {
      v10 = 20;
      if ( v9 < 0x14 )
        goto LABEL_231;
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
          return 0;
        v39 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
          goto LABEL_230;
        if ( !a3 )
          return 0;
        v39 = (_DWORD)v3 - a1 + 16;
      }
LABEL_233:
      *a3 = v39;
      return 0;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        if ( v25 != 1 )
          goto LABEL_107;
        if ( v9 < 0x10 )
          goto LABEL_231;
        LODWORD(v13) = (_DWORD)v3 + 12;
        v26 = *((_DWORD *)v3 + 3);
        if ( !v26 )
          goto LABEL_211;
        if ( v26 > 0x400 )
          goto LABEL_211;
        v10 = 8 * v26 + 16;
        if ( v9 < v10 )
          goto LABEL_211;
        v27 = 0;
        while ( 1 )
        {
          v16 = (__int64)&v3[4 * v27 + 8];
          if ( *(_WORD *)(v16 + 4) )
            break;
          if ( ++v27 >= v26 )
            goto LABEL_230;
        }
LABEL_215:
        if ( a3 )
        {
          v61 = v16 - a1 + 4;
          goto LABEL_265;
        }
        return 0;
      }
      v10 = 16;
LABEL_225:
      if ( v9 < v10 )
        goto LABEL_231;
      goto LABEL_230;
    }
    if ( v9 < 0x4C )
      goto LABEL_231;
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_194;
    v19 = (_DWORD)v3 + 16;
    v28 = *((unsigned __int8 *)v3 + 21);
    v29 = 2 * v28 + 76;
    if ( v9 < v29 )
      goto LABEL_218;
    v21 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v30 = v3 + 11;
      while ( *v30 )
      {
        ++v21;
        ++v30;
        if ( v21 >= v28 )
          goto LABEL_64;
      }
      goto LABEL_227;
    }
LABEL_64:
    v31 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 4];
    v32 = *(_QWORD *)(v31 + 14);
    LODWORD(v13) = v31 + 14;
    if ( v32 < -1 )
      goto LABEL_211;
    LODWORD(v13) = v31 + 14;
    if ( v32 > 0xFFFFFFFFLL )
      goto LABEL_211;
    v33 = *(_QWORD *)(v31 + 22);
    if ( v33 < -1 || v33 > 0xFFFFFFFFLL )
      goto LABEL_209;
    if ( !*(_DWORD *)(v31 + 30) && v32 != -1 )
      goto LABEL_207;
    v18 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
    if ( *(_WORD *)(v18 + 4) )
      goto LABEL_194;
    v19 = v18 + 8;
    v34 = *(unsigned __int8 *)(v18 + 13);
    v10 = v29 + 2 * v34;
    if ( v9 < v10 )
      goto LABEL_218;
    v21 = 0;
    if ( *(_BYTE *)(v18 + 13) )
    {
      v35 = (_WORD *)(v18 + 14);
      while ( *v35 )
      {
        ++v21;
        ++v35;
        if ( v21 >= v34 )
          goto LABEL_76;
      }
      goto LABEL_227;
    }
LABEL_76:
    v36 = v18 + 2LL * *(unsigned __int8 *)(v18 + 13);
    v37 = *(_QWORD *)(v36 + 14);
    LODWORD(v13) = v36 + 14;
    if ( v37 < -1 )
      goto LABEL_211;
    LODWORD(v13) = v36 + 14;
    if ( v37 > 0xFFFFFFFFLL )
      goto LABEL_211;
    v38 = *(_QWORD *)(v36 + 22);
    if ( v38 < -1 || v38 > 0xFFFFFFFFLL )
      goto LABEL_209;
    if ( !*(_DWORD *)(v36 + 30) && v37 != -1 )
      goto LABEL_207;
LABEL_229:
    v11 = v98;
    goto LABEL_230;
  }
  if ( v12 == 5 )
  {
    if ( v9 < 0x2A )
      goto LABEL_231;
    v18 = (__int64)(v3 + 4);
    if ( !v3[6] )
    {
      v19 = (_DWORD)v3 + 16;
      v20 = *((unsigned __int8 *)v3 + 21);
      v10 = 2 * v20 + 42;
      if ( v9 >= v10 )
      {
        v21 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v22 = v3 + 11;
          while ( *v22 )
          {
            ++v21;
            ++v22;
            if ( v21 >= v20 )
              goto LABEL_201;
          }
          goto LABEL_227;
        }
LABEL_201:
        v82 = v18 + 2LL * *(unsigned __int8 *)(v18 + 13);
        v83 = *(_QWORD *)(v82 + 14);
        LODWORD(v13) = v82 + 14;
        if ( v83 >= -1 )
        {
          LODWORD(v13) = v82 + 14;
          if ( v83 <= 0xFFFFFFFFLL )
          {
            v84 = *(_QWORD *)(v82 + 22);
            if ( v84 >= -1 && v84 <= 0xFFFFFFFFLL )
            {
              if ( *(_DWORD *)(v82 + 30) || v83 == -1 )
                goto LABEL_230;
LABEL_207:
              if ( !a3 )
                return 0;
              v64 = (_DWORD)v13 - a1 + 16;
              goto LABEL_259;
            }
LABEL_209:
            if ( !a3 )
              return 0;
            v64 = (_DWORD)v13 - a1 + 8;
            goto LABEL_259;
          }
        }
LABEL_211:
        if ( !a3 )
          return 0;
        v64 = (_DWORD)v13 - a1;
        goto LABEL_259;
      }
      goto LABEL_218;
    }
    goto LABEL_194;
  }
  if ( !*v3 )
  {
LABEL_107:
    v10 = *((_DWORD *)v3 + 1);
    goto LABEL_230;
  }
  if ( v12 > 2 )
  {
    if ( v12 != 3 )
    {
      if ( v9 >= 0xC )
      {
        LODWORD(v13) = (_DWORD)v3 + 8;
        v14 = *((_DWORD *)v3 + 2);
        if ( v14 )
        {
          if ( v14 <= 0x400 )
          {
            v10 = 8 * v14 + 12;
            if ( v9 >= v10 )
            {
              v15 = 0;
              while ( 1 )
              {
                v16 = (__int64)&v3[4 * v15 + 6];
                if ( *(_WORD *)(v16 + 4) )
                  goto LABEL_215;
                if ( ++v15 >= v14 )
                  goto LABEL_230;
              }
            }
          }
        }
        goto LABEL_211;
      }
      goto LABEL_231;
    }
    v10 = 16;
    if ( v9 >= 0x10 )
    {
      v17 = v3 + 4;
LABEL_147:
      if ( v17[2] )
        goto LABEL_148;
      goto LABEL_230;
    }
    goto LABEL_231;
  }
LABEL_230:
  if ( *((_DWORD *)v3 + 1) != v10 )
    goto LABEL_231;
  v88 = *(_DWORD *)(a1 + 4);
  while ( v11 < v88 )
  {
    v89 = (_WORD *)(a1 + v11);
    v90 = a1 + v11;
    v91 = (unsigned __int16)v89[1];
    v11 += v91;
    v99 = v11;
    if ( v91 < 4 || v11 < v91 )
      goto LABEL_257;
    if ( v11 > v88 - 4 && v11 != v88 )
    {
      v90 = (int)v89;
LABEL_257:
      if ( !a3 )
        return 0;
      v64 = v90 - a1 + 2;
      goto LABEL_259;
    }
    if ( *v89 )
    {
      if ( *v89 == 1 )
      {
        if ( v91 < 0xC )
          goto LABEL_263;
        v92 = 12;
      }
      else
      {
        if ( *v89 != 3 )
          continue;
        if ( v91 < 0x24 )
          goto LABEL_263;
        v92 = 36;
      }
    }
    else
    {
      if ( v91 < 0xE )
        goto LABEL_263;
      v93 = v89 + 7;
      v94 = 0;
      v92 = 14;
      if ( v89[6] )
      {
        while ( 1 )
        {
          v95 = v92 + 2;
          if ( v91 < v95 )
            break;
          v96 = *v93;
          if ( !*v93 )
          {
            if ( !a3 )
              return 0;
            v79 = (_DWORD)v93 - a1;
            goto LABEL_262;
          }
          v92 = v96 + v95;
          if ( v91 < v92 )
            break;
          v93 = (unsigned __int16 *)((char *)v93 + v96 + 2);
          if ( ++v94 >= (unsigned int)(unsigned __int16)v89[6] )
          {
            v11 = v99;
            goto LABEL_253;
          }
        }
LABEL_263:
        if ( !a3 )
          return 0;
        v61 = (_DWORD)v89 - a1 + 2;
LABEL_265:
        *a3 = v61;
        return 0;
      }
    }
LABEL_253:
    if ( v91 != v92 )
      goto LABEL_263;
  }
  return 1;
}
