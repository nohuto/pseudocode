/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01DA538
 * Callers:
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01D2BA4 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v5; // r13d
  __int16 v6; // cx
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // r12
  unsigned int v10; // edi
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // edi
  int v14; // r11d
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // r9d
  unsigned __int16 *v18; // rax
  __int64 v19; // r11
  int v20; // ecx
  unsigned int v21; // esi
  unsigned int v22; // eax
  _WORD *v23; // rdi
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // edi
  int v28; // r11d
  int v29; // edx
  unsigned int v30; // edi
  unsigned int v31; // esi
  _WORD *v32; // r11
  unsigned int v33; // ebp
  _WORD *v34; // rsi
  __int64 v35; // r11
  int v36; // ecx
  unsigned int v37; // edi
  _WORD *v38; // r11
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // r11d
  unsigned int v48; // r14d
  _WORD *v49; // rdx
  int v50; // esi
  unsigned int *v51; // rax
  unsigned int v52; // edi
  int v53; // eax
  int v54; // r11d
  unsigned int v55; // edi
  _WORD *v56; // r11
  unsigned int v57; // esi
  _WORD *v58; // rdi
  unsigned int v59; // r11d
  unsigned int v60; // r14d
  _WORD *v61; // rdx
  int v62; // esi
  unsigned int *v63; // r11
  unsigned int v64; // edi
  int v65; // r11d
  __int64 v66; // rsi
  int v67; // r11d
  unsigned int v68; // edi
  _WORD *v69; // r11
  unsigned int v70; // edi
  unsigned int v71; // edx
  _WORD *v72; // r11
  unsigned int v73; // esi
  _WORD *v74; // rdi
  unsigned int v75; // edi
  _WORD *v76; // r11
  _WORD *v77; // rcx
  unsigned int v78; // r11d
  unsigned int v79; // r9d
  unsigned __int16 *v80; // rdx
  int v81; // edi
  unsigned int v82; // r9d
  unsigned __int16 v83; // bx

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v5 = *(_DWORD *)(a1 + 4), v5 < 0x20) )
  {
    if ( a3 )
      *a3 = 4;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
      *a3 = 0;
    return 0;
  }
  v6 = *(_WORD *)(a1 + 2);
  if ( (v6 & 6) == 6 || (v6 & 0xC00) == 0xC00 || (v6 & 0x102) == 0x100 || (v6 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v7 = *((_DWORD *)v3 + 1);
  v8 = 8;
  v9 = (unsigned int)(*(_DWORD *)(a1 + 28) + 24);
  if ( v7 < 8 )
    goto LABEL_33;
  v10 = v5 - 4;
  if ( (unsigned int)v9 > v5 - 4 && (_DWORD)v9 != v5 )
    goto LABEL_33;
  v11 = *v3;
  if ( v11 <= 0xA )
  {
    if ( v11 == 10 )
    {
      if ( v7 < 0x16 )
        goto LABEL_33;
      LODWORD(v15) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_199;
      v20 = (_DWORD)v3 + 16;
      v37 = *((unsigned __int8 *)v3 + 21);
      v8 = 2 * v37 + 22;
      if ( v7 >= v8 )
      {
        v22 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v38 = v3 + 11;
          while ( *v38 )
          {
            ++v22;
            ++v38;
            if ( v22 >= v37 )
              goto LABEL_30;
          }
          goto LABEL_209;
        }
        goto LABEL_30;
      }
      goto LABEL_202;
    }
    if ( v11 <= 5 )
    {
      if ( v11 != 5 )
      {
        if ( *v3 )
        {
          if ( v11 <= 2 )
          {
LABEL_31:
            v16 = v7 == v8;
            goto LABEL_32;
          }
          if ( v11 != 3 )
          {
            if ( v7 < 0xC )
            {
LABEL_33:
              if ( !a3 )
                return 0;
              v17 = (_DWORD)v3 - a1 + 4;
LABEL_35:
              *a3 = v17;
              return 0;
            }
            LODWORD(v12) = (_DWORD)v3 + 8;
            v13 = *((_DWORD *)v3 + 2);
            if ( v13 - 1 <= 0x3FF )
            {
              v8 = 8 * v13 + 12;
              if ( v7 >= v8 )
              {
                v14 = 0;
                if ( v13 )
                {
                  while ( 1 )
                  {
                    v15 = (__int64)&v3[4 * v14 + 6];
                    if ( *(_WORD *)(v15 + 4) )
                      goto LABEL_199;
                    if ( ++v14 >= v13 )
                      goto LABEL_30;
                  }
                }
                goto LABEL_30;
              }
            }
LABEL_130:
            if ( a3 )
            {
              v36 = v12 - a1;
              goto LABEL_223;
            }
            return 0;
          }
          v8 = 16;
          if ( v7 < 0x10 )
            goto LABEL_33;
          v18 = v3 + 4;
          goto LABEL_143;
        }
LABEL_106:
        v8 = *((_DWORD *)v3 + 1);
        goto LABEL_31;
      }
      if ( v7 < 0x2A )
        goto LABEL_33;
      v19 = (__int64)(v3 + 4);
      if ( !v3[6] )
      {
        v20 = (_DWORD)v3 + 16;
        v21 = *((unsigned __int8 *)v3 + 21);
        v8 = 2 * v21 + 42;
        if ( v7 >= v8 )
        {
          v22 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v23 = v3 + 11;
            while ( *v23 )
            {
              ++v22;
              ++v23;
              if ( v22 >= v21 )
                goto LABEL_189;
            }
LABEL_209:
            if ( !a3 )
              return 0;
            v53 = v20 + 2 * v22 + 6 - a1;
            goto LABEL_211;
          }
LABEL_189:
          v12 = v19 + 14 + 2LL * *(unsigned __int8 *)(v19 + 13);
          v35 = *(_QWORD *)v12;
          if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
            goto LABEL_130;
          if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) <= 0x100000000LL )
            goto LABEL_191;
LABEL_195:
          if ( a3 )
          {
            v36 = v12 - a1 + 8;
            goto LABEL_223;
          }
          return 0;
        }
        goto LABEL_202;
      }
      goto LABEL_181;
    }
    v24 = v11 - 6;
    if ( !v24 )
    {
      v8 = 20;
      if ( v7 < 0x14 )
        goto LABEL_33;
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
          return 0;
        v17 = (_DWORD)v3 - a1 + 8;
        goto LABEL_35;
      }
      if ( !*((_DWORD *)v3 + 4) )
      {
        if ( !a3 )
          return 0;
        v17 = (_DWORD)v3 - a1 + 16;
        goto LABEL_35;
      }
      goto LABEL_31;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
        v16 = v7 == 16;
        if ( v7 < 0x10 )
          goto LABEL_33;
LABEL_32:
        if ( !v16 )
          goto LABEL_33;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (unsigned int)v9 >= v5 )
              return 1;
            v77 = (_WORD *)(v9 + a1);
            v78 = *(unsigned __int16 *)(v9 + a1 + 2);
            v9 = v78 + (unsigned int)v9;
            if ( v78 < 4 || (unsigned int)v9 > v10 && (_DWORD)v9 != v5 )
            {
LABEL_221:
              if ( !a3 )
                return 0;
              v36 = (_DWORD)v77 - a1 + 2;
LABEL_223:
              *a3 = v36;
              return 0;
            }
            if ( *v77 )
              break;
            v79 = 14;
            if ( v78 < 0xE )
              goto LABEL_221;
            v80 = v77 + 7;
            v81 = 0;
            if ( v77[6] )
            {
              do
              {
                v82 = v79 + 2;
                if ( v78 < v82 )
                  goto LABEL_221;
                v83 = *v80;
                if ( !*v80 )
                {
                  if ( !a3 )
                    return 0;
                  v29 = (_DWORD)v80 - a1;
                  goto LABEL_236;
                }
                v79 = v83 + v82;
                if ( v78 < v79 )
                  goto LABEL_221;
                v80 = (unsigned __int16 *)((char *)v80 + v83 + 2);
              }
              while ( ++v81 < (unsigned int)(unsigned __int16)v77[6] );
            }
            v10 = v5 - 4;
LABEL_231:
            if ( v78 != v79 )
              goto LABEL_221;
          }
          if ( *v77 == 1 )
            break;
          if ( *v77 == 3 )
          {
            v79 = 36;
            goto LABEL_220;
          }
        }
        v79 = 12;
LABEL_220:
        if ( v78 < v79 )
          goto LABEL_221;
        goto LABEL_231;
      }
      if ( v26 != 1 )
        goto LABEL_106;
      if ( v7 < 0x10 )
        goto LABEL_33;
      LODWORD(v12) = (_DWORD)v3 + 12;
      v27 = *((_DWORD *)v3 + 3);
      if ( v27 - 1 > 0x3FF )
        goto LABEL_130;
      v8 = 8 * v27 + 16;
      if ( v7 < v8 )
        goto LABEL_130;
      v28 = 0;
      if ( !v27 )
        goto LABEL_30;
      while ( 1 )
      {
        v15 = (__int64)&v3[4 * v28 + 8];
        if ( *(_WORD *)(v15 + 4) )
          goto LABEL_199;
        if ( ++v28 >= v27 )
          goto LABEL_30;
      }
    }
    if ( v7 < 0x4C )
      goto LABEL_33;
    if ( v3[6] )
    {
      if ( a3 )
      {
        v29 = (_DWORD)v3 + 8 - a1 + 4;
LABEL_236:
        *a3 = v29;
      }
      return 0;
    }
    v20 = (_DWORD)v3 + 16;
    v30 = *((unsigned __int8 *)v3 + 21);
    v31 = 2 * v30 + 76;
    if ( v7 < v31 )
      goto LABEL_202;
    v22 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v32 = v3 + 11;
      while ( *v32 )
      {
        ++v22;
        ++v32;
        if ( v22 >= v30 )
          goto LABEL_68;
      }
      goto LABEL_209;
    }
LABEL_68:
    v12 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
    if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
      goto LABEL_130;
    if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > 0x100000000LL )
      goto LABEL_195;
    if ( !*(_DWORD *)(v12 + 16) && *(_QWORD *)v12 != -1LL )
    {
LABEL_193:
      if ( a3 )
      {
        v36 = v12 - a1 + 16;
        goto LABEL_223;
      }
      return 0;
    }
    v19 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
    if ( !*(_WORD *)(v19 + 4) )
    {
      v20 = v19 + 8;
      v33 = *(unsigned __int8 *)(v19 + 13);
      v8 = v31 + 2 * v33;
      if ( v7 >= v8 )
      {
        v22 = 0;
        if ( *(_BYTE *)(v19 + 13) )
        {
          v34 = (_WORD *)(v19 + 14);
          while ( *v34 )
          {
            ++v22;
            ++v34;
            if ( v22 >= v33 )
              goto LABEL_78;
          }
          goto LABEL_209;
        }
LABEL_78:
        v12 = v19 + 14 + 2LL * *(unsigned __int8 *)(v19 + 13);
        v35 = *(_QWORD *)v12;
        if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
          goto LABEL_130;
        if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > 0x100000000LL )
        {
          if ( a3 )
          {
            v36 = v12 - a1 + 8;
            goto LABEL_223;
          }
          return 0;
        }
LABEL_191:
        if ( !*(_DWORD *)(v12 + 16) && v35 != -1 )
          goto LABEL_193;
LABEL_30:
        v10 = v5 - 4;
        goto LABEL_31;
      }
      goto LABEL_202;
    }
    goto LABEL_181;
  }
  v39 = v11 - 11;
  if ( !v39 )
  {
    if ( v7 < 0x18 )
      goto LABEL_33;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_199;
    v20 = (_DWORD)v3 + 16;
    v75 = *((unsigned __int8 *)v3 + 21);
    v71 = 2 * v75 + 24;
    if ( v7 < v71 )
      goto LABEL_202;
    v22 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v76 = v3 + 11;
      while ( *v76 )
      {
        ++v22;
        ++v76;
        if ( v22 >= v75 )
          goto LABEL_177;
      }
      goto LABEL_209;
    }
    goto LABEL_177;
  }
  v40 = v39 - 1;
  if ( !v40 )
  {
    if ( v7 < 0x2E )
      goto LABEL_33;
    v19 = (__int64)(v3 + 4);
    if ( !v3[6] )
    {
      v20 = (_DWORD)v3 + 16;
      v73 = *((unsigned __int8 *)v3 + 21);
      v8 = 2 * v73 + 46;
      if ( v7 >= v8 )
      {
        v22 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v74 = v3 + 11;
          while ( *v74 )
          {
            ++v22;
            ++v74;
            if ( v22 >= v73 )
              goto LABEL_189;
          }
          goto LABEL_209;
        }
        goto LABEL_189;
      }
      goto LABEL_202;
    }
    goto LABEL_181;
  }
  v41 = v40 - 1;
  if ( !v41 )
  {
    if ( v7 < 0x18 )
      goto LABEL_33;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_199;
    v20 = (_DWORD)v3 + 16;
    v70 = *((unsigned __int8 *)v3 + 21);
    v71 = 2 * v70 + 24;
    if ( v7 < v71 )
      goto LABEL_202;
    v22 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v72 = v3 + 11;
      while ( *v72 )
      {
        ++v22;
        ++v72;
        if ( v22 >= v70 )
          goto LABEL_177;
      }
      goto LABEL_209;
    }
LABEL_177:
    v8 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v71;
    if ( v7 < v8 )
      goto LABEL_33;
    goto LABEL_30;
  }
  v42 = v41 - 1;
  if ( !v42 )
  {
    if ( v7 < 0x16 )
      goto LABEL_33;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_199;
    v20 = (_DWORD)v3 + 16;
    v68 = *((unsigned __int8 *)v3 + 21);
    v8 = 2 * v68 + 22;
    if ( v7 >= v8 )
    {
      v22 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v69 = v3 + 11;
        while ( *v69 )
        {
          ++v22;
          ++v69;
          if ( v22 >= v68 )
            goto LABEL_30;
        }
        goto LABEL_209;
      }
      goto LABEL_30;
    }
    goto LABEL_202;
  }
  v43 = v42 - 1;
  if ( !v43 )
  {
    if ( v7 < 0x22 )
      goto LABEL_33;
    LODWORD(v15) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_199;
    v20 = (_DWORD)v3 + 16;
    v59 = *((unsigned __int8 *)v3 + 21);
    v60 = 2 * v59 + 34;
    if ( v7 < v60 )
      goto LABEL_202;
    v22 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v61 = v3 + 11;
      while ( *v61 )
      {
        ++v22;
        ++v61;
        if ( v22 >= v59 )
          goto LABEL_153;
      }
      goto LABEL_209;
    }
LABEL_153:
    v62 = *((unsigned __int8 *)v3 + 21);
    v63 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v62 + 22) + 8);
    v64 = *v63;
    if ( *v63 - 1 > 0x3FF || (v8 = v60 + 8 * v64, v7 < v8) )
    {
      if ( !a3 )
        return 0;
      v67 = (_DWORD)v63 - a1;
LABEL_183:
      *a3 = v67;
      return 0;
    }
    v65 = 0;
    if ( !v64 )
      goto LABEL_30;
    v66 = (unsigned int)(2 * v62 + 26);
    while ( 1 )
    {
      v15 = (__int64)&v3[4 * v65 + 4] + v66;
      if ( *(_WORD *)(v15 + 4) )
        break;
      if ( ++v65 >= v64 )
        goto LABEL_30;
    }
LABEL_199:
    if ( a3 )
    {
      v36 = v15 - a1 + 4;
      goto LABEL_223;
    }
    return 0;
  }
  v44 = v43 - 1;
  if ( !v44 )
  {
    v8 = 24;
    if ( v7 < 0x18 )
      goto LABEL_33;
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
    {
LABEL_144:
      if ( !a3 )
        return 0;
      v53 = (_DWORD)v18 - a1 + 4;
      goto LABEL_211;
    }
    v18 = v3 + 8;
LABEL_143:
    if ( !v18[2] )
      goto LABEL_31;
    goto LABEL_144;
  }
  v45 = v44 - 1;
  if ( v45 )
  {
    v46 = v45 - 1;
    if ( v46 )
    {
      if ( v46 != 1 )
        goto LABEL_106;
      if ( v7 < 0x1A )
        goto LABEL_33;
      LODWORD(v15) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_199;
      v20 = (_DWORD)v3 + 16;
      v47 = *((unsigned __int8 *)v3 + 21);
      v48 = 2 * v47 + 26;
      if ( v7 >= v48 )
      {
        v22 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v49 = v3 + 11;
          while ( *v49 )
          {
            ++v22;
            ++v49;
            if ( v22 >= v47 )
              goto LABEL_114;
          }
          goto LABEL_209;
        }
LABEL_114:
        v50 = *((unsigned __int8 *)v3 + 21);
        v51 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v50 + 14) + 8);
        v52 = *v51;
        if ( !*v51 || (v8 = v48 + 8 * v52, v7 < v8) )
        {
          if ( !a3 )
            return 0;
          v53 = (_DWORD)v51 - a1;
LABEL_211:
          *a3 = v53;
          return 0;
        }
        v54 = 0;
        if ( v52 )
        {
          while ( 1 )
          {
            v12 = (__int64)&v3[4 * v54 + 4] + (unsigned int)(2 * v50 + 18);
            if ( *(_QWORD *)v12 > 0xFFFFFFFFuLL )
              goto LABEL_130;
            if ( ++v54 >= v52 )
              goto LABEL_30;
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      if ( v7 < 0x22 )
        goto LABEL_33;
      LODWORD(v15) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_199;
      v20 = (_DWORD)v3 + 16;
      v55 = *((unsigned __int8 *)v3 + 21);
      v8 = 2 * v55 + 34;
      if ( v7 >= v8 )
      {
        v22 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v56 = v3 + 11;
          while ( *v56 )
          {
            ++v22;
            ++v56;
            if ( v22 >= v55 )
              goto LABEL_129;
          }
          goto LABEL_209;
        }
LABEL_129:
        v12 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
        if ( (unsigned __int64)(*(_QWORD *)v12 + 1LL) > 0x100000000LL )
          goto LABEL_130;
        goto LABEL_30;
      }
    }
    goto LABEL_202;
  }
  if ( v7 < 0x2A )
    goto LABEL_33;
  v19 = (__int64)(v3 + 4);
  if ( v3[6] )
  {
LABEL_181:
    if ( !a3 )
      return 0;
    v67 = v19 - a1 + 4;
    goto LABEL_183;
  }
  v20 = (_DWORD)v3 + 16;
  v57 = *((unsigned __int8 *)v3 + 21);
  v8 = 2 * v57 + 42;
  if ( v7 >= v8 )
  {
    v22 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v58 = v3 + 11;
      while ( *v58 )
      {
        ++v22;
        ++v58;
        if ( v22 >= v57 )
          goto LABEL_189;
      }
      goto LABEL_209;
    }
    goto LABEL_189;
  }
LABEL_202:
  if ( a3 )
  {
    v36 = v20 - a1 + 5;
    goto LABEL_223;
  }
  return 0;
}
