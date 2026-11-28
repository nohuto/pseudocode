/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01ABDB4
 * Callers:
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01A4D74 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned __int16 *v3; // r9
  int v5; // r10d
  unsigned int v6; // r13d
  __int16 v7; // cx
  unsigned int v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // r12
  unsigned int v11; // edi
  unsigned int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  unsigned int v15; // edi
  int v16; // ecx
  int v17; // r11d
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int16 *v20; // rax
  int v21; // eax
  __int64 v22; // r11
  int v23; // r11d
  int v24; // ecx
  unsigned int v25; // esi
  unsigned int v26; // eax
  _WORD *v27; // rdi
  __int64 v28; // rcx
  unsigned __int16 *v29; // rax
  __int64 v30; // r11
  __int64 v31; // rsi
  bool v32; // zf
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // edi
  int v37; // r11d
  int v38; // edx
  unsigned int v39; // edi
  unsigned int v40; // esi
  _WORD *v41; // r11
  __int64 v42; // r11
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned int v45; // ebp
  _WORD *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // r11
  unsigned int v50; // edi
  _WORD *v51; // r11
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // r11d
  unsigned int v61; // r14d
  _WORD *v62; // rdx
  int v63; // edi
  unsigned int v64; // esi
  int v65; // r11d
  unsigned int v66; // edi
  _WORD *v67; // r11
  unsigned int v68; // esi
  _WORD *v69; // rdi
  unsigned int v70; // r11d
  unsigned int v71; // r14d
  _WORD *v72; // rdx
  int v73; // esi
  unsigned int *v74; // r11
  unsigned int v75; // edi
  int v76; // r11d
  __int64 v77; // rsi
  unsigned int v78; // edi
  _WORD *v79; // r11
  unsigned int v80; // edi
  unsigned int v81; // edx
  _WORD *v82; // r11
  unsigned int v83; // esi
  _WORD *v84; // rdi
  unsigned int v85; // edi
  _WORD *v86; // r11
  _WORD *v87; // rdx
  unsigned int v88; // ebx
  unsigned int v89; // r11d
  unsigned __int16 *v90; // r9
  unsigned int i; // edi
  unsigned int v92; // r11d
  unsigned __int16 v93; // ax

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v6 < 0x20) )
  {
    if ( !a3 )
      return 0;
    v5 = 4;
LABEL_251:
    *a3 = v5;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( !a3 )
      return 0;
    v5 = 0;
    goto LABEL_251;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( !a3 )
      return 0;
    v5 = 2;
    goto LABEL_251;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  if ( v8 < 8 )
    goto LABEL_25;
  v10 = (unsigned int)(*(_DWORD *)(a1 + 28) + 24);
  v11 = v6 - 4;
  if ( (unsigned int)v10 > v6 - 4 && (_DWORD)v10 != v6 )
    goto LABEL_25;
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v52 = v12 - 11;
    if ( v52 )
    {
      v53 = v52 - 1;
      if ( !v53 )
      {
        if ( v8 < 0x2E )
          goto LABEL_25;
        v22 = (__int64)(v3 + 4);
        if ( !v3[6] )
        {
          v24 = (_DWORD)v3 + 16;
          v83 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v83 + 46;
          if ( v8 < v9 )
            goto LABEL_54;
          v26 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v84 = v3 + 11;
            while ( *v84 )
            {
              ++v26;
              ++v84;
              if ( v26 >= v83 )
                goto LABEL_60;
            }
            goto LABEL_69;
          }
          goto LABEL_60;
        }
        goto LABEL_50;
      }
      v54 = v53 - 1;
      if ( v54 )
      {
        v55 = v54 - 1;
        if ( !v55 )
        {
          if ( v8 < 0x16 )
            goto LABEL_25;
          LODWORD(v18) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v24 = (_DWORD)v3 + 16;
          v78 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v78 + 22;
          if ( v8 < v9 )
            goto LABEL_54;
          v26 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v79 = v3 + 11;
            while ( *v79 )
            {
              ++v26;
              ++v79;
              if ( v26 >= v78 )
                goto LABEL_36;
            }
            goto LABEL_69;
          }
          goto LABEL_36;
        }
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            v58 = v57 - 1;
            if ( v58 )
            {
              v59 = v58 - 1;
              if ( v59 )
              {
                if ( v59 != 1 )
                  goto LABEL_142;
                if ( v8 < 0x1A )
                  goto LABEL_25;
                LODWORD(v18) = (_DWORD)v3 + 8;
                if ( v3[6] )
                  goto LABEL_40;
                v24 = (_DWORD)v3 + 16;
                v60 = *((unsigned __int8 *)v3 + 21);
                v61 = 2 * v60 + 26;
                if ( v8 < v61 )
                  goto LABEL_54;
                v26 = 0;
                if ( *((_BYTE *)v3 + 21) )
                {
                  v62 = v3 + 11;
                  while ( *v62 )
                  {
                    ++v26;
                    ++v62;
                    if ( v26 >= v60 )
                      goto LABEL_150;
                  }
                  goto LABEL_69;
                }
LABEL_150:
                v63 = *((unsigned __int8 *)v3 + 21);
                v29 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v63 + 14) + 8);
                v64 = *(_DWORD *)v29;
                if ( *(_DWORD *)v29 )
                {
                  v9 = v61 + 8 * v64;
                  if ( v8 >= v9 )
                  {
                    v65 = 0;
                    if ( !v64 )
                      goto LABEL_36;
                    while ( 1 )
                    {
                      v29 = (unsigned __int16 *)((char *)&v3[4 * v65 + 4] + (unsigned int)(2 * v63 + 18));
                      if ( *(_QWORD *)v29 >= 0x100000000uLL )
                        break;
                      if ( ++v65 >= v64 )
                        goto LABEL_36;
                    }
                  }
                }
              }
              else
              {
                if ( v8 < 0x22 )
                  goto LABEL_25;
                LODWORD(v18) = (_DWORD)v3 + 8;
                if ( v3[6] )
                  goto LABEL_40;
                v24 = (_DWORD)v3 + 16;
                v66 = *((unsigned __int8 *)v3 + 21);
                v9 = 2 * v66 + 34;
                if ( v8 < v9 )
                  goto LABEL_54;
                v26 = 0;
                if ( *((_BYTE *)v3 + 21) )
                {
                  v67 = v3 + 11;
                  while ( *v67 )
                  {
                    ++v26;
                    ++v67;
                    if ( v26 >= v66 )
                      goto LABEL_163;
                  }
                  goto LABEL_69;
                }
LABEL_163:
                v29 = &v3[*((unsigned __int8 *)v3 + 21) + 11];
                if ( *(__int64 *)v29 >= -1 && *(__int64 *)v29 <= 0xFFFFFFFFLL )
                  goto LABEL_36;
              }
              goto LABEL_73;
            }
            if ( v8 < 0x2A )
              goto LABEL_25;
            v22 = (__int64)(v3 + 4);
            if ( !v3[6] )
            {
              v24 = (_DWORD)v3 + 16;
              v68 = *((unsigned __int8 *)v3 + 21);
              v9 = 2 * v68 + 42;
              if ( v8 < v9 )
                goto LABEL_54;
              v26 = 0;
              if ( *((_BYTE *)v3 + 21) )
              {
                v69 = v3 + 11;
                while ( *v69 )
                {
                  ++v26;
                  ++v69;
                  if ( v26 >= v68 )
                    goto LABEL_60;
                }
                goto LABEL_69;
              }
              goto LABEL_60;
            }
LABEL_50:
            if ( !a3 )
              return 0;
            v23 = v22 - a1 + 4;
LABEL_52:
            *a3 = v23;
            return 0;
          }
          v9 = 24;
          if ( v8 < 0x18 )
            goto LABEL_25;
          LODWORD(v20) = (_DWORD)v3 + 8;
          if ( !v3[6] )
          {
            v20 = v3 + 8;
LABEL_44:
            if ( !v20[2] )
              goto LABEL_37;
          }
        }
        else
        {
          if ( v8 < 0x22 )
            goto LABEL_25;
          LODWORD(v18) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v24 = (_DWORD)v3 + 16;
          v70 = *((unsigned __int8 *)v3 + 21);
          v71 = 2 * v70 + 34;
          if ( v8 < v71 )
            goto LABEL_54;
          v26 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v72 = v3 + 11;
            while ( *v72 )
            {
              ++v26;
              ++v72;
              if ( v26 >= v70 )
                goto LABEL_184;
            }
            goto LABEL_69;
          }
LABEL_184:
          v73 = *((unsigned __int8 *)v3 + 21);
          v74 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v73 + 22) + 8);
          v75 = *v74;
          if ( *v74 - 1 > 0x3FF || (v9 = v71 + 8 * v75, v8 < v9) )
          {
            if ( !a3 )
              return 0;
            v23 = (_DWORD)v74 - a1;
            goto LABEL_52;
          }
          v76 = 0;
          if ( !v75 )
            goto LABEL_36;
          v77 = (unsigned int)(2 * v73 + 26);
          while ( 1 )
          {
            v20 = (unsigned __int16 *)((char *)&v3[4 * v76 + 4] + v77);
            if ( v20[2] )
              break;
            if ( ++v76 >= v75 )
              goto LABEL_36;
          }
        }
        if ( !a3 )
          return 0;
        v21 = (_DWORD)v20 - a1 + 4;
LABEL_47:
        *a3 = v21;
        return 0;
      }
      if ( v8 < 0x18 )
        goto LABEL_25;
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v24 = (_DWORD)v3 + 16;
      v80 = *((unsigned __int8 *)v3 + 21);
      v81 = 2 * v80 + 24;
      if ( v8 < v81 )
        goto LABEL_54;
      v26 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v82 = v3 + 11;
        while ( *v82 )
        {
          ++v26;
          ++v82;
          if ( v26 >= v80 )
            goto LABEL_208;
        }
        goto LABEL_69;
      }
    }
    else
    {
      if ( v8 < 0x18 )
        goto LABEL_25;
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v24 = (_DWORD)v3 + 16;
      v85 = *((unsigned __int8 *)v3 + 21);
      v81 = 2 * v85 + 24;
      if ( v8 < v81 )
        goto LABEL_54;
      v26 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v86 = v3 + 11;
        while ( *v86 )
        {
          ++v26;
          ++v86;
          if ( v26 >= v85 )
            goto LABEL_208;
        }
        goto LABEL_69;
      }
    }
LABEL_208:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v81;
    if ( v8 < v9 )
      goto LABEL_25;
    goto LABEL_36;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
      goto LABEL_25;
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_40;
    v24 = (_DWORD)v3 + 16;
    v50 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v50 + 22;
    if ( v8 < v9 )
      goto LABEL_54;
    v26 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v51 = v3 + 11;
      while ( *v51 )
      {
        ++v26;
        ++v51;
        if ( v26 >= v50 )
          goto LABEL_36;
      }
      goto LABEL_69;
    }
    goto LABEL_36;
  }
  if ( v12 <= 5 )
  {
    if ( v12 != 5 )
    {
      if ( *v3 )
      {
        if ( v12 <= 2 )
        {
LABEL_37:
          v19 = v8 == v9;
          goto LABEL_38;
        }
        if ( v12 != 3 )
        {
          if ( v8 < 0xC )
          {
LABEL_25:
            if ( !a3 )
              return 0;
            v13 = (_DWORD)v3 - a1 + 4;
LABEL_27:
            *a3 = v13;
            return 0;
          }
          v14 = (_DWORD)v3 + 8;
          v15 = *((_DWORD *)v3 + 2);
          if ( v15 - 1 > 0x3FF )
            goto LABEL_30;
          v9 = 8 * v15 + 12;
          if ( v8 < v9 )
            goto LABEL_30;
          v17 = 0;
          if ( v15 )
          {
            while ( 1 )
            {
              v18 = (__int64)&v3[4 * v17 + 6];
              if ( *(_WORD *)(v18 + 4) )
                break;
              if ( ++v17 >= v15 )
                goto LABEL_36;
            }
LABEL_40:
            if ( !a3 )
              return 0;
            v16 = v18 - a1 + 4;
            goto LABEL_32;
          }
          goto LABEL_36;
        }
        v9 = 16;
        if ( v8 < 0x10 )
          goto LABEL_25;
        v20 = v3 + 4;
        goto LABEL_44;
      }
LABEL_142:
      v9 = *((_DWORD *)v3 + 1);
      goto LABEL_37;
    }
    if ( v8 < 0x2A )
      goto LABEL_25;
    v22 = (__int64)(v3 + 4);
    if ( v3[6] )
      goto LABEL_50;
    v24 = (_DWORD)v3 + 16;
    v25 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v25 + 42;
    if ( v8 < v9 )
    {
LABEL_54:
      if ( !a3 )
        return 0;
      v16 = v24 - a1 + 5;
      goto LABEL_32;
    }
    v26 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v27 = v3 + 11;
      while ( *v27 )
      {
        ++v26;
        ++v27;
        if ( v26 >= v25 )
          goto LABEL_60;
      }
LABEL_69:
      if ( !a3 )
        return 0;
      v21 = v24 + 2 * v26 + 6 - a1;
      goto LABEL_47;
    }
LABEL_60:
    v28 = v22 + 2 * (unsigned int)*(unsigned __int8 *)(v22 + 13) + 14;
    LODWORD(v29) = v22 + 2 * *(unsigned __int8 *)(v22 + 13) + 14;
    v30 = *(_QWORD *)v28;
    if ( *(__int64 *)v28 >= -1 && v30 <= 0xFFFFFFFFLL )
    {
      v31 = *(_QWORD *)(v28 + 8);
      if ( v31 >= -1 && v31 <= 0xFFFFFFFFLL )
      {
        if ( *(_DWORD *)(v28 + 16) )
          goto LABEL_36;
        v32 = v30 == -1;
LABEL_66:
        if ( !v32 )
        {
LABEL_67:
          if ( !a3 )
            return 0;
          v21 = (_DWORD)v29 - a1 + 16;
          goto LABEL_47;
        }
LABEL_36:
        v11 = v6 - 4;
        goto LABEL_37;
      }
LABEL_71:
      if ( !a3 )
        return 0;
      v21 = (_DWORD)v29 - a1 + 8;
      goto LABEL_47;
    }
LABEL_73:
    if ( !a3 )
      return 0;
    v21 = (_DWORD)v29 - a1;
    goto LABEL_47;
  }
  v33 = v12 - 6;
  if ( !v33 )
  {
    v9 = 20;
    if ( v8 < 0x14 )
      goto LABEL_25;
    if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
    {
      if ( !a3 )
        return 0;
      v13 = (_DWORD)v3 - a1 + 8;
      goto LABEL_27;
    }
    if ( !*((_DWORD *)v3 + 4) )
    {
      if ( !a3 )
        return 0;
      v13 = (_DWORD)v3 - a1 + 16;
      goto LABEL_27;
    }
    goto LABEL_36;
  }
  v34 = v33 - 1;
  if ( v34 )
  {
    v35 = v34 - 1;
    if ( !v35 )
    {
      v19 = v8 == 16;
      if ( v8 < 0x10 )
        goto LABEL_25;
LABEL_38:
      if ( !v19 )
        goto LABEL_25;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v10 >= v6 )
            return 1;
          v87 = (_WORD *)(v10 + a1);
          v88 = *(unsigned __int16 *)(v10 + a1 + 2);
          v10 = v88 + (unsigned int)v10;
          if ( v88 < 4 || (unsigned int)v10 > v11 && (_DWORD)v10 != v6 )
          {
LABEL_235:
            if ( !a3 )
              return 0;
            v38 = (_DWORD)v87 - a1 + 2;
LABEL_92:
            *a3 = v38;
            return 0;
          }
          if ( *v87 )
            break;
          v89 = 14;
          if ( v88 < 0xE )
            goto LABEL_235;
          v90 = v87 + 7;
          for ( i = 0; i < (unsigned __int16)v87[6]; v90 = (unsigned __int16 *)((char *)v90 + (unsigned int)v93 + 2) )
          {
            v92 = v89 + 2;
            if ( v88 < v92 )
              goto LABEL_235;
            v93 = *v90;
            if ( !*v90 )
            {
              if ( !a3 )
                return 0;
              v13 = (_DWORD)v90 - a1;
              goto LABEL_27;
            }
            v89 = v93 + v92;
            if ( v88 < v89 )
              goto LABEL_235;
            ++i;
          }
          v11 = v6 - 4;
LABEL_244:
          if ( v88 != v89 )
            goto LABEL_235;
        }
        if ( *v87 == 1 )
          break;
        if ( *v87 == 3 )
        {
          v89 = 36;
          goto LABEL_234;
        }
      }
      v89 = 12;
LABEL_234:
      if ( v88 < v89 )
        goto LABEL_235;
      goto LABEL_244;
    }
    if ( v35 == 1 )
    {
      if ( v8 < 0x10 )
        goto LABEL_25;
      v14 = (_DWORD)v3 + 12;
      v36 = *((_DWORD *)v3 + 3);
      if ( v36 - 1 > 0x3FF || (v9 = 8 * v36 + 16, v8 < v9) )
      {
LABEL_30:
        if ( !a3 )
          return 0;
        v16 = v14 - a1;
LABEL_32:
        *a3 = v16;
        return 0;
      }
      v37 = 0;
      if ( v36 )
      {
        while ( 1 )
        {
          v18 = (__int64)&v3[4 * v37 + 8];
          if ( *(_WORD *)(v18 + 4) )
            goto LABEL_40;
          if ( ++v37 >= v36 )
            goto LABEL_36;
        }
      }
      goto LABEL_36;
    }
    goto LABEL_142;
  }
  if ( v8 < 0x4C )
    goto LABEL_25;
  if ( !v3[6] )
  {
    v24 = (_DWORD)v3 + 16;
    v39 = *((unsigned __int8 *)v3 + 21);
    v40 = 2 * v39 + 76;
    if ( v8 < v40 )
      goto LABEL_54;
    v26 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v41 = v3 + 11;
      while ( *v41 )
      {
        ++v26;
        ++v41;
        if ( v26 >= v39 )
          goto LABEL_98;
      }
      goto LABEL_69;
    }
LABEL_98:
    v42 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
    LODWORD(v29) = (_DWORD)v3 + 8 + 2 * *((unsigned __int8 *)v3 + 21) + 14;
    v43 = *(_QWORD *)v42;
    if ( *(__int64 *)v42 < -1 || v43 > 0xFFFFFFFFLL )
      goto LABEL_73;
    v44 = *(_QWORD *)(v42 + 8);
    if ( v44 < -1 || v44 > 0xFFFFFFFFLL )
      goto LABEL_71;
    if ( !*(_DWORD *)(v42 + 16) && v43 != -1 )
      goto LABEL_67;
    v22 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
    if ( !*(_WORD *)(v22 + 4) )
    {
      v24 = v22 + 8;
      v45 = *(unsigned __int8 *)(v22 + 13);
      v9 = v40 + 2 * v45;
      if ( v8 < v9 )
        goto LABEL_54;
      v26 = 0;
      if ( *(_BYTE *)(v22 + 13) )
      {
        v46 = (_WORD *)(v22 + 14);
        while ( *v46 )
        {
          ++v26;
          ++v46;
          if ( v26 >= v45 )
            goto LABEL_110;
        }
        goto LABEL_69;
      }
LABEL_110:
      v47 = v22 + 2 * (unsigned int)*(unsigned __int8 *)(v22 + 13) + 14;
      LODWORD(v29) = v22 + 2 * *(unsigned __int8 *)(v22 + 13) + 14;
      v48 = *(_QWORD *)v47;
      if ( *(__int64 *)v47 >= -1 && v48 <= 0xFFFFFFFFLL )
      {
        v49 = *(_QWORD *)(v47 + 8);
        if ( v49 < -1 || v49 > 0xFFFFFFFFLL )
        {
          if ( !a3 )
            return 0;
          v21 = (_DWORD)v29 - a1 + 8;
          goto LABEL_47;
        }
        if ( *(_DWORD *)(v47 + 16) )
          goto LABEL_36;
        v32 = v48 == -1;
        goto LABEL_66;
      }
      goto LABEL_73;
    }
    goto LABEL_50;
  }
  if ( a3 )
  {
    v38 = (_DWORD)v3 + 8 - a1 + 4;
    goto LABEL_92;
  }
  return 0;
}
