/*
 * XREFs of inflate @ 0x1801DFEC4
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AEC9C (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     updatewindow @ 0x1801E1640 (updatewindow.c)
 *     crc32 @ 0x1801E1758 (crc32.c)
 *     adler32 @ 0x1801E30DC (adler32.c)
 *     inflate_table @ 0x1801E32D0 (inflate_table.c)
 *     inflate_fast @ 0x1801E37FC (inflate_fast.c)
 */

__int64 __fastcall inflate(unsigned __int8 **a1, int a2)
{
  int v2; // r14d
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // r9
  unsigned __int8 *v6; // r12
  unsigned int v7; // r10d
  __int64 v8; // r8
  unsigned int v9; // r13d
  unsigned int v10; // esi
  unsigned int v11; // edi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 result; // rax
  int v19; // eax
  const char *v20; // rax
  int *v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  __int64 v31; // r9
  unsigned int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  int v35; // eax
  __int64 v36; // rax
  unsigned __int8 *v37; // rcx
  unsigned int v38; // r14d
  __int64 v39; // rax
  unsigned __int8 v40; // r12
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // edx
  int v46; // eax
  __int64 v47; // rax
  const char *v48; // rax
  unsigned int v49; // ecx
  int v50; // eax
  unsigned __int8 *v51; // rcx
  unsigned int v52; // r14d
  __int64 v53; // rax
  unsigned __int8 v54; // r12
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // edx
  int v60; // eax
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // eax
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // r14d
  int v72; // eax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  char v76; // al
  unsigned int v77; // esi
  unsigned int v78; // r12d
  const char *v79; // rax
  __int64 v80; // rax
  int v81; // eax
  int v82; // eax
  char v83; // cl
  unsigned int v84; // esi
  char v85; // dl
  unsigned int v86; // ecx
  int v87; // eax
  unsigned int v88; // edx
  unsigned int v89; // eax
  const char *v90; // rax
  int v91; // eax
  __int16 v92; // cx
  __int64 v93; // r9
  __int64 v94; // rax
  __int64 v95; // rcx
  unsigned int v96; // edx
  unsigned int v97; // ecx
  unsigned int v98; // edx
  int v99; // eax
  int v100; // eax
  unsigned int v101; // ecx
  int v102; // eax
  int v103; // eax
  int v104; // edx
  int v105; // edx
  __int16 v106; // r8
  int v107; // eax
  int v108; // ecx
  int v109; // eax
  unsigned int v110; // esi
  int v111; // eax
  unsigned int v112; // esi
  int v113; // r8d
  const char *v114; // rax
  int v115; // r8d
  int v116; // eax
  unsigned __int8 *v117; // rcx
  bool v118; // zf
  __int64 v119; // r10
  unsigned int v120; // edx
  __int64 v121; // rcx
  __int64 i; // rax
  unsigned int v123; // eax
  int v124; // eax
  char v125; // dl
  int v126; // r9d
  char v127; // cl
  unsigned int v128; // eax
  int v129; // eax
  unsigned int v130; // edx
  int v131; // eax
  int v132; // eax
  __int64 v133; // r10
  int v134; // edx
  unsigned int j; // eax
  int v136; // eax
  char v137; // dl
  int v138; // r9d
  char v139; // cl
  unsigned int v140; // eax
  int v141; // eax
  unsigned int v142; // edx
  int v143; // eax
  int v144; // eax
  __int64 v145; // rax
  unsigned int v146; // eax
  const char *v147; // rax
  int v148; // ecx
  int v149; // ecx
  int v150; // ecx
  int v151; // ecx
  int v152; // ecx
  int v153; // ecx
  int v154; // eax
  __int64 v155; // r8
  __int64 v156; // rcx
  unsigned __int8 *v157; // rdx
  int v158; // eax
  int v159; // ecx
  int v160; // eax
  unsigned int v161; // ecx
  unsigned int v162; // r8d
  unsigned int v163; // r9d
  unsigned __int8 *v164; // rdx
  unsigned int v165; // ecx
  __int64 v166; // rdx
  unsigned int v167; // edi
  unsigned int v168; // r14d
  __int64 v169; // rcx
  unsigned __int8 *v170; // rdx
  int v171; // eax
  int v172; // eax
  int v173; // edx
  unsigned int v174; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v175; // [rsp+34h] [rbp-24h]
  unsigned int v176; // [rsp+38h] [rbp-20h]
  unsigned __int8 *v177; // [rsp+40h] [rbp-18h]
  unsigned __int8 *v178; // [rsp+48h] [rbp-10h]
  unsigned int v179; // [rsp+A0h] [rbp+48h]
  unsigned int v181; // [rsp+B0h] [rbp+58h]
  unsigned int v182; // [rsp+B8h] [rbp+60h]

  v2 = a2;
  if ( !a1 )
    return 4294967294LL;
  v4 = a1[5];
  if ( !v4 )
    return 4294967294LL;
  v5 = a1[2];
  v178 = v5;
  if ( !v5 )
    return 4294967294LL;
  v6 = *a1;
  v177 = v6;
  if ( !v6 )
  {
    if ( *((_DWORD *)a1 + 2) )
      return 4294967294LL;
  }
  if ( *(_DWORD *)v4 == 11 )
  {
    *(_DWORD *)v4 = 12;
    v5 = a1[2];
    v6 = *a1;
    v178 = v5;
    v177 = v6;
  }
  v7 = *((_DWORD *)a1 + 6);
  v8 = v7;
  v9 = *((_DWORD *)a1 + 2);
  v10 = *((_DWORD *)v4 + 16);
  v11 = *((_DWORD *)v4 + 17);
  v182 = v7;
  v176 = v9;
  v181 = v7;
  v179 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            while ( 2 )
            {
              while ( 2 )
              {
                while ( 1 )
                {
                  v12 = *(_DWORD *)v4;
                  if ( *(int *)v4 > 15 )
                    break;
                  if ( v12 == 15 )
                    goto LABEL_156;
                  if ( v12 > 7 )
                  {
                    v61 = v12 - 8;
                    if ( !v61 )
                      goto LABEL_135;
                    v62 = v61 - 1;
                    if ( v62 )
                    {
                      v63 = v62 - 1;
                      if ( v63 )
                      {
                        v64 = v63 - 1;
                        if ( v64 )
                        {
                          v65 = v64 - 1;
                          if ( v65 )
                          {
                            v66 = v65 - 1;
                            if ( !v66 )
                            {
                              v67 = v11 & 7;
                              v10 >>= v67;
                              for ( v11 -= v67; v11 < 0x20; v11 += 8 )
                              {
                                if ( !v9 )
                                  goto LABEL_183;
                                v68 = *v6++ << v11;
                                v10 += v68;
                                v177 = v6;
                                --v9;
                              }
                              if ( (unsigned __int16)v10 != ~v10 >> 16 )
                              {
                                v20 = "invalid stored block lengths";
                                goto LABEL_26;
                              }
                              *((_DWORD *)v4 + 18) = (unsigned __int16)v10;
                              v10 = 0;
                              *(_DWORD *)v4 = 14;
                              v11 = 0;
                              if ( v2 == 6 )
                                goto LABEL_183;
                              goto LABEL_155;
                            }
                            if ( v66 == 1 )
                            {
LABEL_155:
                              *(_DWORD *)v4 = 15;
LABEL_156:
                              v69 = *((_DWORD *)v4 + 18);
                              if ( !v69 )
                              {
                                *(_DWORD *)v4 = 11;
                                continue;
                              }
                              v70 = v9;
                              v71 = v7;
                              if ( v69 <= v9 )
                                v70 = *((_DWORD *)v4 + 18);
                              if ( v70 <= v7 )
                                v71 = v70;
                              if ( v71 )
                              {
                                memcpy_0(v5, v6, v71);
                                v9 -= v71;
                                v7 = v182 - v71;
                                v6 += v71;
                                v182 -= v71;
                                v5 = &v178[v71];
                                v177 = v6;
                                *((_DWORD *)v4 + 18) -= v71;
                                v2 = a2;
                                v178 = v5;
                                goto LABEL_200;
                              }
                              goto LABEL_183;
                            }
                            return 4294967294LL;
                          }
LABEL_170:
                          if ( *((_DWORD *)v4 + 1) )
                          {
                            v5 = v178;
                            *(_DWORD *)v4 = 26;
                            v10 >>= v11 & 7;
                            v11 -= v11 & 7;
                            continue;
                          }
                          while ( v11 < 3 )
                          {
                            if ( !v9 )
                              goto LABEL_183;
                            v75 = *v6++ << v11;
                            v10 += v75;
                            v177 = v6;
                            --v9;
                            v11 += 8;
                          }
                          v76 = v10;
                          v77 = v10 >> 1;
                          *((_DWORD *)v4 + 1) = v76 & 1;
                          if ( (v77 & 3) != 0 )
                          {
                            switch ( v77 & 3 )
                            {
                              case 1u:
                                *((_DWORD *)v4 + 26) = 9;
                                *((_QWORD *)v4 + 11) = "`\a";
                                *((_QWORD *)v4 + 12) = &unk_1802CF360;
                                *((_DWORD *)v4 + 27) = 5;
                                *(_DWORD *)v4 = 19;
                                if ( v2 == 6 )
                                {
                                  v10 = v77 >> 2;
                                  v11 -= 3;
                                  goto LABEL_183;
                                }
                                break;
                              case 2u:
                                *(_DWORD *)v4 = 16;
                                break;
                              case 3u:
                                a1[4] = "invalid block type";
                                *(_DWORD *)v4 = 29;
                                break;
                            }
                          }
                          else
                          {
                            *(_DWORD *)v4 = 13;
                          }
                          v10 = v77 >> 2;
                          v11 -= 3;
LABEL_192:
                          v5 = v178;
                          continue;
                        }
LABEL_169:
                        if ( (unsigned int)(v2 - 5) <= 1 )
                          goto LABEL_183;
                        goto LABEL_170;
                      }
                    }
                    else
                    {
                      while ( v11 < 0x20 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v72 = *v6++ << v11;
                        v10 += v72;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v11 = 0;
                      v73 = HIBYTE(v10) + (((v10 << 16) + (v10 & 0xFF00)) << 8) + ((v10 >> 8) & 0xFF00);
                      v10 = 0;
                      *((_DWORD *)v4 + 6) = v73;
                      *((_DWORD *)a1 + 19) = v73;
                      *(_DWORD *)v4 = 10;
                    }
                    if ( !*((_DWORD *)v4 + 3) )
                    {
                      a1[2] = v5;
                      result = 2LL;
                      *((_DWORD *)a1 + 6) = v7;
                      *a1 = v6;
                      *((_DWORD *)a1 + 2) = v9;
                      *((_DWORD *)v4 + 16) = v10;
                      *((_DWORD *)v4 + 17) = v11;
                      return result;
                    }
                    v74 = adler32(0LL, 0LL, 0LL);
                    v8 = v181;
                    v7 = v182;
                    *((_DWORD *)v4 + 6) = v74;
                    *((_DWORD *)a1 + 19) = v74;
                    *(_DWORD *)v4 = 11;
                    goto LABEL_169;
                  }
                  if ( v12 != 7 )
                  {
                    if ( !v12 )
                    {
                      v45 = *((_DWORD *)v4 + 2);
                      if ( !v45 )
                      {
                        *(_DWORD *)v4 = 12;
                        continue;
                      }
                      while ( v11 < 0x10 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v46 = *v6++ << v11;
                        v10 += v46;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      if ( (v45 & 2) != 0 && v10 == 35615 )
                      {
                        *((_DWORD *)v4 + 6) = crc32(0LL, 0LL, 0LL);
                        LOWORD(v174) = -29921;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v174, 2LL);
                        *(_DWORD *)v4 = 1;
LABEL_102:
                        v11 = 0;
                        v10 = 0;
                        goto LABEL_103;
                      }
                      v47 = *((_QWORD *)v4 + 4);
                      *((_DWORD *)v4 + 4) = 0;
                      if ( v47 )
                      {
                        *(_DWORD *)(v47 + 64) = -1;
                        v45 = *((_DWORD *)v4 + 2);
                      }
                      if ( (v45 & 1) == 0
                        || (v10 >> 8) + ((unsigned __int8)v10 << 8) != 31
                                                                     * (((v10 >> 8) + ((unsigned __int8)v10 << 8))
                                                                      / 0x1F) )
                      {
                        v48 = "incorrect header check";
                        goto LABEL_116;
                      }
                      if ( (v10 & 0xF) != 8 )
                      {
                        v48 = "unknown compression method";
LABEL_116:
                        a1[4] = (unsigned __int8 *)v48;
                        *(_DWORD *)v4 = 29;
                        continue;
                      }
                      v10 >>= 4;
                      v11 -= 4;
                      v49 = (v10 & 0xF) + 8;
                      if ( *((_DWORD *)v4 + 10) )
                      {
                        if ( v49 > *((_DWORD *)v4 + 10) )
                        {
                          v48 = "invalid window size";
                          goto LABEL_116;
                        }
                      }
                      else
                      {
                        *((_DWORD *)v4 + 10) = v49;
                      }
                      *((_DWORD *)v4 + 5) = 1 << v49;
                      v50 = adler32(0LL, 0LL, 0LL);
                      *((_DWORD *)v4 + 6) = v50;
                      *((_DWORD *)a1 + 19) = v50;
                      *(_DWORD *)v4 = ~BYTE1(v10) & 2 | 9;
                      goto LABEL_102;
                    }
                    v13 = v12 - 1;
                    if ( v13 )
                    {
                      v14 = v13 - 1;
                      if ( !v14 )
                        goto LABEL_36;
                      v15 = v14 - 1;
                      if ( !v15 )
                        goto LABEL_44;
                      v16 = v15 - 1;
                      if ( v16 )
                      {
                        v17 = v16 - 1;
                        if ( v17 )
                        {
                          if ( v17 != 1 )
                            return 4294967294LL;
LABEL_77:
                          v37 = v177;
                          if ( (*((_DWORD *)v4 + 4) & 0x800) != 0 )
                          {
                            if ( !v9 )
                              goto LABEL_184;
                            v38 = 0;
                            do
                            {
                              v39 = v38++;
                              v40 = v37[v39];
                              v41 = *((_QWORD *)v4 + 4);
                              if ( v41 )
                              {
                                v42 = *(_QWORD *)(v41 + 32);
                                if ( v42 )
                                {
                                  v43 = *((unsigned int *)v4 + 18);
                                  if ( (unsigned int)v43 < *(_DWORD *)(v41 + 40) )
                                  {
                                    *(_BYTE *)(v43 + v42) = v40;
                                    ++*((_DWORD *)v4 + 18);
                                  }
                                  v37 = v177;
                                }
                              }
                            }
                            while ( v40 && v38 < v9 );
                            if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                              *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), v37, v38);
                            v9 -= v38;
                            v37 = &v177[v38];
                            v177 = v37;
                            if ( v40 )
                              goto LABEL_184;
                          }
                          else
                          {
                            v44 = *((_QWORD *)v4 + 4);
                            if ( v44 )
                              *(_QWORD *)(v44 + 32) = 0LL;
                          }
                          *((_DWORD *)v4 + 18) = 0;
                          *(_DWORD *)v4 = 7;
                          goto LABEL_118;
                        }
LABEL_54:
                        v28 = *((_DWORD *)v4 + 4);
                        if ( (v28 & 0x400) != 0 )
                        {
                          v29 = *((_DWORD *)v4 + 18);
                          v30 = v9;
                          if ( v29 <= v9 )
                            v30 = *((_DWORD *)v4 + 18);
                          if ( v30 )
                          {
                            v8 = *((_QWORD *)v4 + 4);
                            if ( v8 )
                            {
                              v31 = *(_QWORD *)(v8 + 16);
                              if ( v31 )
                              {
                                v32 = *(_DWORD *)(v8 + 24) - v29;
                                v33 = *(_DWORD *)(v8 + 28);
                                if ( v30 + v32 <= v33 )
                                  v34 = v30;
                                else
                                  v34 = v33 - v32;
                                memcpy_0((void *)(v31 + v32), v6, v34);
                                v28 = *((_DWORD *)v4 + 4);
                              }
                            }
                            if ( (v28 & 0x200) != 0 )
                              *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), v6, v30);
                            *((_DWORD *)v4 + 18) -= v30;
                            v9 -= v30;
                            v29 = *((_DWORD *)v4 + 18);
                            v177 = &v6[v30];
                          }
                          if ( v29 )
                            goto LABEL_183;
                        }
                        *((_DWORD *)v4 + 18) = 0;
                        *(_DWORD *)v4 = 6;
                        goto LABEL_77;
                      }
                    }
                    else
                    {
                      while ( v11 < 0x10 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v19 = *v6++ << v11;
                        v10 += v19;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      *((_DWORD *)v4 + 4) = v10;
                      if ( (_BYTE)v10 != 8 )
                      {
                        v20 = "unknown compression method";
                        goto LABEL_26;
                      }
                      if ( (v10 & 0xE000) != 0 )
                      {
                        v20 = "unknown header flags set";
                        goto LABEL_26;
                      }
                      v21 = (int *)*((_QWORD *)v4 + 4);
                      LOWORD(v22) = v10;
                      if ( v21 )
                      {
                        *v21 = BYTE1(v10) & 1;
                        v22 = *((_DWORD *)v4 + 4);
                      }
                      if ( (v22 & 0x200) != 0 )
                      {
                        LOBYTE(v174) = 8;
                        BYTE1(v174) = BYTE1(v10);
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v174, 2LL);
                      }
                      v10 = 0;
                      *(_DWORD *)v4 = 2;
                      v11 = 0;
LABEL_36:
                      while ( v11 < 0x20 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v23 = *v6++ << v11;
                        v10 += v23;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v24 = *((_QWORD *)v4 + 4);
                      if ( v24 )
                        *(_DWORD *)(v24 + 4) = v10;
                      if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      {
                        v174 = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v174, 4LL);
                      }
                      v10 = 0;
                      *(_DWORD *)v4 = 3;
                      v11 = 0;
LABEL_44:
                      while ( v11 < 0x10 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v25 = *v6++ << v11;
                        v10 += v25;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v26 = *((_QWORD *)v4 + 4);
                      if ( v26 )
                      {
                        *(_DWORD *)(v26 + 8) = (unsigned __int8)v10;
                        *(_DWORD *)(*((_QWORD *)v4 + 4) + 12LL) = v10 >> 8;
                      }
                      if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      {
                        LOWORD(v174) = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v174, 2LL);
                      }
                      v10 = 0;
                      *(_DWORD *)v4 = 4;
                      v11 = 0;
                    }
                    if ( (*((_DWORD *)v4 + 4) & 0x400) != 0 )
                    {
                      while ( v11 < 0x10 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v35 = *v6++ << v11;
                        v10 += v35;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v36 = *((_QWORD *)v4 + 4);
                      *((_DWORD *)v4 + 18) = v10;
                      if ( v36 )
                        *(_DWORD *)(v36 + 24) = v10;
                      if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      {
                        LOWORD(v174) = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v174, 2LL);
                      }
                      v10 = 0;
                      v11 = 0;
                    }
                    else
                    {
                      v27 = *((_QWORD *)v4 + 4);
                      if ( v27 )
                        *(_QWORD *)(v27 + 16) = 0LL;
                    }
                    *(_DWORD *)v4 = 5;
                    goto LABEL_54;
                  }
                  v37 = v177;
LABEL_118:
                  if ( (*((_DWORD *)v4 + 4) & 0x1000) != 0 )
                  {
                    if ( !v9 )
                      goto LABEL_184;
                    v51 = v177;
                    v52 = 0;
                    do
                    {
                      v53 = v52++;
                      v54 = v51[v53];
                      v55 = *((_QWORD *)v4 + 4);
                      if ( v55 )
                      {
                        v56 = *(_QWORD *)(v55 + 48);
                        if ( v56 )
                        {
                          v57 = *((unsigned int *)v4 + 18);
                          if ( (unsigned int)v57 < *(_DWORD *)(v55 + 56) )
                          {
                            *(_BYTE *)(v57 + v56) = v54;
                            ++*((_DWORD *)v4 + 18);
                          }
                          v51 = v177;
                        }
                      }
                    }
                    while ( v54 && v52 < v9 );
                    if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), v51, v52);
                    v9 -= v52;
                    v37 = &v177[v52];
                    v177 = v37;
                    if ( v54 )
                      goto LABEL_184;
                  }
                  else
                  {
                    v58 = *((_QWORD *)v4 + 4);
                    if ( v58 )
                      *(_QWORD *)(v58 + 48) = 0LL;
                  }
                  v8 = v181;
                  v7 = v182;
                  v2 = a2;
                  *(_DWORD *)v4 = 8;
LABEL_135:
                  v59 = *((_DWORD *)v4 + 4);
                  if ( (v59 & 0x200) == 0 )
                    goto LABEL_197;
                  v6 = v177;
                  while ( v11 < 0x10 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v60 = *v6++ << v11;
                    v10 += v60;
                    v177 = v6;
                    --v9;
                    v11 += 8;
                  }
                  if ( v10 == *((unsigned __int16 *)v4 + 12) )
                  {
                    v10 = 0;
                    v11 = 0;
LABEL_197:
                    v80 = *((_QWORD *)v4 + 4);
                    if ( v80 )
                    {
                      *(_DWORD *)(v80 + 60) = (v59 >> 9) & 1;
                      *(_DWORD *)(*((_QWORD *)v4 + 4) + 64LL) = 1;
                    }
                    v81 = crc32(0LL, 0LL, 0LL);
                    v6 = v177;
                    v5 = v178;
                    v7 = v182;
                    *((_DWORD *)v4 + 6) = v81;
                    *((_DWORD *)a1 + 19) = v81;
                    *(_DWORD *)v4 = 11;
LABEL_200:
                    v8 = v181;
                    continue;
                  }
                  v79 = "header crc mismatch";
LABEL_195:
                  v5 = v178;
                  a1[4] = (unsigned __int8 *)v79;
                  *(_DWORD *)v4 = 29;
                }
                if ( v12 > 23 )
                {
                  v148 = v12 - 24;
                  if ( !v148 )
                    goto LABEL_327;
                  v149 = v148 - 1;
                  if ( !v149 )
                  {
                    if ( v7 )
                    {
                      *v5++ = v4[72];
                      --v7;
                      v178 = v5;
                      v182 = v7;
                      *(_DWORD *)v4 = 20;
                      continue;
                    }
                    goto LABEL_183;
                  }
                  v150 = v149 - 1;
                  if ( v150 )
                  {
                    v151 = v150 - 1;
                    if ( v151 )
                    {
                      v152 = v151 - 1;
                      if ( v152 )
                      {
                        v153 = v152 - 1;
                        if ( v153 )
                        {
                          if ( v153 == 1 )
                            return 4294967292LL;
                          return 4294967294LL;
                        }
                        v78 = -3;
                        goto LABEL_381;
                      }
LABEL_384:
                      v78 = 1;
                      goto LABEL_381;
                    }
                  }
                  else
                  {
                    if ( *((_DWORD *)v4 + 2) )
                    {
                      while ( v11 < 0x20 )
                      {
                        if ( !v9 )
                          goto LABEL_183;
                        v154 = *v6++ << v11;
                        v10 += v154;
                        v177 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v155 = (unsigned int)v8 - v7;
                      *((_DWORD *)a1 + 7) += v155;
                      *((_DWORD *)v4 + 7) += v155;
                      if ( (_DWORD)v155 )
                      {
                        v156 = *((unsigned int *)v4 + 6);
                        v157 = &v5[-(unsigned int)v155];
                        if ( *((_DWORD *)v4 + 4) )
                          v158 = crc32(v156, v157, v155);
                        else
                          v158 = adler32(v156, v157, v155);
                        v7 = v182;
                        *((_DWORD *)v4 + 6) = v158;
                        *((_DWORD *)a1 + 19) = v158;
                      }
                      v8 = v7;
                      v181 = v7;
                      v159 = v10;
                      if ( !*((_DWORD *)v4 + 4) )
                        v159 = HIBYTE(v10) + ((v10 >> 8) & 0xFF00) + (((v10 << 16) + (v10 & 0xFF00)) << 8);
                      if ( v159 != *((_DWORD *)v4 + 6) )
                      {
                        v147 = "incorrect data check";
LABEL_332:
                        a1[4] = (unsigned __int8 *)v147;
                        *(_DWORD *)v4 = 29;
                        goto LABEL_192;
                      }
                      v10 = 0;
                      v11 = 0;
                    }
                    *(_DWORD *)v4 = 27;
                  }
                  if ( *((_DWORD *)v4 + 2) && *((_DWORD *)v4 + 4) )
                  {
                    while ( v11 < 0x20 )
                    {
                      if ( !v9 )
                        goto LABEL_183;
                      v160 = *v6++ << v11;
                      v10 += v160;
                      v177 = v6;
                      --v9;
                      v11 += 8;
                    }
                    if ( v10 != *((_DWORD *)v4 + 7) )
                    {
                      v147 = "incorrect length check";
                      goto LABEL_332;
                    }
                    v10 = 0;
                    v11 = 0;
                  }
                  *(_DWORD *)v4 = 28;
                  goto LABEL_384;
                }
                break;
              }
              switch ( v12 )
              {
                case 23:
                  goto LABEL_319;
                case 16:
                  while ( v11 < 0xE )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v82 = *v6++ << v11;
                    v10 += v82;
                    v177 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v83 = v10;
                  v11 -= 14;
                  v84 = v10 >> 5;
                  v85 = v84;
                  v86 = (v83 & 0x1F) + 257;
                  v84 >>= 5;
                  *((_DWORD *)v4 + 29) = v86;
                  v87 = v84 & 0xF;
                  v10 = v84 >> 4;
                  v88 = (v85 & 0x1F) + 1;
                  *((_DWORD *)v4 + 30) = v88;
                  *((_DWORD *)v4 + 28) = v87 + 4;
                  if ( v86 > 0x11E || v88 > 0x1E )
                  {
                    v48 = "too many length or distance symbols";
                    goto LABEL_116;
                  }
                  *((_DWORD *)v4 + 31) = 0;
                  *(_DWORD *)v4 = 17;
                  goto LABEL_218;
                case 17:
LABEL_218:
                  v8 = (__int64)word_1802CF3E0;
                  while ( 1 )
                  {
                    v89 = *((_DWORD *)v4 + 31);
                    if ( v89 >= *((_DWORD *)v4 + 28) )
                      break;
                    while ( v11 < 3 )
                    {
                      if ( !v9 )
                        goto LABEL_183;
                      v91 = *v6++ << v11;
                      v10 += v91;
                      v177 = v6;
                      --v9;
                      v11 += 8;
                    }
                    v92 = v10 & 7;
                    v10 >>= 3;
                    *(_WORD *)&v4[2 * word_1802CF3E0[(*((_DWORD *)v4 + 31))++] + 136] = v92;
                    v11 -= 3;
                  }
                  if ( v89 < 0x13 )
                  {
                    do
                      *(_WORD *)&v4[2 * word_1802CF3E0[(*((_DWORD *)v4 + 31))++] + 136] = 0;
                    while ( *((_DWORD *)v4 + 31) < 0x13u );
                  }
                  *((_DWORD *)v4 + 26) = 7;
                  *((_QWORD *)v4 + 11) = v4 + 1352;
                  *((_QWORD *)v4 + 16) = v4 + 1352;
                  v179 = inflate_table(0, (int)v4 + 136, 19, (int)v4 + 128, (__int64)(v4 + 104), (__int64)(v4 + 776));
                  if ( v179 )
                  {
                    v90 = "invalid code lengths set";
                    goto LABEL_224;
                  }
                  v7 = v182;
                  *(_DWORD *)v4 = 18;
                  v12 = 18;
                  *((_DWORD *)v4 + 31) = 0;
                  goto LABEL_230;
              }
              if ( v12 != 18 )
              {
                switch ( v12 )
                {
                  case 19:
                    goto LABEL_276;
                  case 20:
                    goto LABEL_277;
                  case 21:
                    goto LABEL_299;
                  case 22:
                    goto LABEL_306;
                }
                return 4294967294LL;
              }
LABEL_230:
              if ( *((_DWORD *)v4 + 31) >= (unsigned int)(*((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30)) )
                goto LABEL_266;
              while ( 2 )
              {
                v93 = *((_QWORD *)v4 + 11);
                v8 = (unsigned int)((1 << *((_DWORD *)v4 + 26)) - 1);
                v94 = v10;
                v95 = v8;
                while ( 1 )
                {
                  v96 = *(_DWORD *)(v93 + 4 * (v94 & v95));
                  v97 = v96 >> 8;
                  v175 = v96;
                  v98 = HIWORD(v96);
                  if ( (unsigned __int8)v97 <= v11 )
                    break;
                  if ( !v9 )
                    goto LABEL_183;
                  v99 = *v6++ << v11;
                  v10 += v99;
                  v177 = v6;
                  --v9;
                  v95 = v10;
                  v11 += 8;
                  v94 = (unsigned int)v8;
                }
                v8 = 16LL;
                if ( (unsigned __int16)v98 < 0x10u )
                {
                  while ( v11 < (unsigned __int8)v97 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v100 = *v6++ << v11;
                    v10 += v100;
                    v177 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v11 -= BYTE1(v175);
                  v10 >>= SBYTE1(v175);
                  *(_WORD *)&v4[2 * (*((_DWORD *)v4 + 31))++ + 136] = HIWORD(v175);
                  v101 = *((_DWORD *)v4 + 31);
LABEL_262:
                  if ( v101 >= *((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30) )
                  {
                    v12 = *(_DWORD *)v4;
                    goto LABEL_266;
                  }
                  continue;
                }
                break;
              }
              if ( (_WORD)v98 == 16 )
              {
                while ( v11 < (unsigned int)(unsigned __int8)v97 + 2 )
                {
                  if ( !v9 )
                    goto LABEL_183;
                  v102 = *v6++ << v11;
                  v10 += v102;
                  v177 = v6;
                  --v9;
                  v11 += 8;
                }
                v103 = *((_DWORD *)v4 + 31);
                v11 -= BYTE1(v175);
                v10 >>= SBYTE1(v175);
                if ( !v103 )
                {
                  v8 = v181;
                  v79 = "invalid bit length repeat";
                  goto LABEL_195;
                }
                v11 -= 2;
                v104 = v10 & 3;
                v10 >>= 2;
                v105 = v104 + 3;
                v106 = *(_WORD *)&v4[2 * (v103 - 1) + 136];
              }
              else
              {
                if ( (_WORD)v98 == 17 )
                {
                  while ( v11 < (unsigned int)(unsigned __int8)v97 + 3 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v107 = *v6++ << v11;
                    v10 += v107;
                    v177 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v108 = BYTE1(v175);
                  v109 = -3;
                  v110 = v10 >> SBYTE1(v175);
                  v106 = 0;
                  v105 = (v110 & 7) + 3;
                  v10 = v110 >> 3;
                }
                else
                {
                  while ( v11 < (unsigned int)(unsigned __int8)v97 + 7 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v111 = *v6++ << v11;
                    v10 += v111;
                    v177 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v108 = BYTE1(v175);
                  v109 = -7;
                  v112 = v10 >> SBYTE1(v175);
                  v106 = 0;
                  v105 = (v112 & 0x7F) + 11;
                  v10 = v112 >> 7;
                }
                v11 += v109 - v108;
              }
              if ( v105 + *((_DWORD *)v4 + 31) <= (unsigned int)(*((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30)) )
              {
                do
                {
                  *(_WORD *)&v4[2 * *((unsigned int *)v4 + 31) + 136] = v106;
                  v101 = *((_DWORD *)v4 + 31) + 1;
                  *((_DWORD *)v4 + 31) = v101;
                  --v105;
                }
                while ( v105 );
                goto LABEL_262;
              }
              v12 = 29;
              a1[4] = "invalid bit length repeat";
              *(_DWORD *)v4 = 29;
LABEL_266:
              v8 = v181;
              v5 = v178;
              if ( v12 == 29 )
                continue;
              break;
            }
            if ( !*((_WORD *)v4 + 324) )
            {
              v20 = "invalid code -- missing end-of-block";
LABEL_26:
              a1[4] = (unsigned __int8 *)v20;
              *(_DWORD *)v4 = 29;
              continue;
            }
            break;
          }
          v113 = *((_DWORD *)v4 + 29);
          *((_QWORD *)v4 + 11) = v4 + 1352;
          *((_QWORD *)v4 + 16) = v4 + 1352;
          *((_DWORD *)v4 + 26) = 9;
          v179 = inflate_table(1, (int)v4 + 136, v113, (int)v4 + 128, (__int64)(v4 + 104), (__int64)(v4 + 776));
          if ( v179 )
          {
            v114 = "invalid literal/lengths set";
LABEL_271:
            v6 = v177;
            v8 = v181;
            v5 = v178;
            v7 = v182;
            v2 = a2;
            a1[4] = (unsigned __int8 *)v114;
            *(_DWORD *)v4 = 29;
            continue;
          }
          break;
        }
        v115 = *((_DWORD *)v4 + 30);
        *((_QWORD *)v4 + 12) = *((_QWORD *)v4 + 16);
        v116 = *((_DWORD *)v4 + 29) + 68;
        *((_DWORD *)v4 + 27) = 6;
        v179 = inflate_table(2, (int)v4 + 2 * v116, v115, (int)v4 + 128, (__int64)(v4 + 108), (__int64)(v4 + 776));
        v78 = v179;
        if ( v179 )
        {
          v114 = "invalid distances set";
          goto LABEL_271;
        }
        v2 = a2;
        *(_DWORD *)v4 = 19;
        if ( a2 == 6 )
        {
LABEL_381:
          v37 = v177;
          goto LABEL_185;
        }
        v8 = v181;
        v7 = v182;
LABEL_276:
        *(_DWORD *)v4 = 20;
LABEL_277:
        if ( v9 >= 6 && v7 >= 0x102 )
        {
          v117 = v177;
          a1[2] = v178;
          *a1 = v117;
          *((_DWORD *)a1 + 6) = v7;
          *((_DWORD *)a1 + 2) = v9;
          *((_DWORD *)v4 + 16) = v10;
          *((_DWORD *)v4 + 17) = v11;
          inflate_fast(a1, (unsigned int)v8);
          v118 = *(_DWORD *)v4 == 11;
          v5 = a1[2];
          v6 = *a1;
          v7 = *((_DWORD *)a1 + 6);
          v9 = *((_DWORD *)a1 + 2);
          v10 = *((_DWORD *)v4 + 16);
          v11 = *((_DWORD *)v4 + 17);
          v8 = v181;
          v178 = v5;
          v182 = v7;
          v177 = v6;
          if ( v118 )
            *((_DWORD *)v4 + 1783) = -1;
          continue;
        }
        break;
      }
      v119 = *((_QWORD *)v4 + 11);
      v6 = v177;
      v120 = (1 << *((_DWORD *)v4 + 26)) - 1;
      *((_DWORD *)v4 + 1783) = 0;
      v121 = v120;
      for ( i = v10; ; i = v120 )
      {
        v123 = *(_DWORD *)(v119 + 4 * (i & v121));
        if ( BYTE1(v123) <= v11 )
          break;
        if ( !v9 )
          goto LABEL_183;
        v124 = *v6++ << v11;
        v10 += v124;
        v177 = v6;
        --v9;
        v121 = v10;
        v11 += 8;
      }
      if ( (_BYTE)v123 && (v123 & 0xF0) == 0 )
      {
        v175 = v123;
        v125 = v123;
        v126 = BYTE1(v123);
        v127 = v123;
        v128 = HIWORD(v123);
        while ( 1 )
        {
          v123 = *(_DWORD *)(v119 + 4LL * (v128 + ((v10 & ((1 << (v126 + v127)) - 1)) >> v126)));
          v8 = v126 + (unsigned int)BYTE1(v123);
          if ( (unsigned int)v8 <= v11 )
            break;
          if ( !v9 )
            goto LABEL_183;
          v129 = *v6;
          v126 = BYTE1(v175);
          ++v6;
          --v9;
          v10 += v129 << v11;
          v177 = v6;
          v128 = HIWORD(v175);
          v11 += 8;
          v127 = v125;
        }
        v10 >>= SBYTE1(v175);
        v11 -= BYTE1(v175);
        *((_DWORD *)v4 + 1783) = BYTE1(v175);
      }
      *((_DWORD *)v4 + 1783) += BYTE1(v123);
      v11 -= BYTE1(v123);
      v10 >>= SBYTE1(v123);
      *((_DWORD *)v4 + 18) = HIWORD(v123);
      if ( !(_BYTE)v123 )
      {
        *(_DWORD *)v4 = 25;
        goto LABEL_103;
      }
      if ( (v123 & 0x20) != 0 )
      {
        *((_DWORD *)v4 + 1783) = -1;
        *(_DWORD *)v4 = 11;
        goto LABEL_103;
      }
      if ( (v123 & 0x40) != 0 )
      {
        v90 = "invalid literal/length code";
        goto LABEL_224;
      }
      *(_DWORD *)v4 = 21;
      *((_DWORD *)v4 + 20) = v123 & 0xF;
LABEL_299:
      v130 = *((_DWORD *)v4 + 20);
      if ( v130 )
      {
        while ( v11 < v130 )
        {
          if ( !v9 )
            goto LABEL_183;
          v131 = *v6++ << v11;
          v10 += v131;
          v177 = v6;
          --v9;
          v11 += 8;
        }
        v11 -= v130;
        v132 = v10 & ((1 << v130) - 1);
        v10 >>= v130;
        *((_DWORD *)v4 + 18) += v132;
        *((_DWORD *)v4 + 1783) += v130;
      }
      *((_DWORD *)v4 + 1784) = *((_DWORD *)v4 + 18);
      *(_DWORD *)v4 = 22;
LABEL_306:
      v133 = *((_QWORD *)v4 + 12);
      v134 = (1 << *((_DWORD *)v4 + 27)) - 1;
      for ( j = *(_DWORD *)(v133 + 4LL * (v10 & v134)); BYTE1(j) > v11; j = *(_DWORD *)(v133 + 4LL * (v10 & v134)) )
      {
        if ( !v9 )
          goto LABEL_183;
        v136 = *v6++ << v11;
        v10 += v136;
        v177 = v6;
        --v9;
        v11 += 8;
      }
      if ( (j & 0xF0) == 0 )
      {
        v175 = j;
        v137 = j;
        v138 = BYTE1(j);
        v139 = j;
        v140 = HIWORD(j);
        while ( 1 )
        {
          j = *(_DWORD *)(v133 + 4LL * (v140 + ((v10 & ((1 << (v138 + v139)) - 1)) >> v138)));
          v8 = v138 + (unsigned int)BYTE1(j);
          if ( (unsigned int)v8 <= v11 )
            break;
          if ( !v9 )
            goto LABEL_183;
          v141 = *v6;
          v138 = BYTE1(v175);
          ++v6;
          --v9;
          v10 += v141 << v11;
          v177 = v6;
          v140 = HIWORD(v175);
          v11 += 8;
          v139 = v137;
        }
        v10 >>= SBYTE1(v175);
        v11 -= BYTE1(v175);
        *((_DWORD *)v4 + 1783) += BYTE1(v175);
      }
      *((_DWORD *)v4 + 1783) += BYTE1(j);
      v11 -= BYTE1(j);
      v10 >>= SBYTE1(j);
      if ( (j & 0x40) != 0 )
      {
        v90 = "invalid distance code";
LABEL_224:
        a1[4] = (unsigned __int8 *)v90;
        *(_DWORD *)v4 = 29;
LABEL_103:
        v8 = v181;
        v5 = v178;
        v7 = v182;
        continue;
      }
      break;
    }
    v8 = v181;
    v7 = v182;
    *((_DWORD *)v4 + 19) = HIWORD(j);
    *(_DWORD *)v4 = 23;
    *((_DWORD *)v4 + 20) = j & 0xF;
LABEL_319:
    v142 = *((_DWORD *)v4 + 20);
    if ( v142 )
    {
      while ( v11 < v142 )
      {
        if ( !v9 )
          goto LABEL_183;
        v143 = *v6++ << v11;
        v10 += v143;
        v177 = v6;
        --v9;
        v11 += 8;
      }
      v11 -= v142;
      v144 = v10 & ((1 << v142) - 1);
      v10 >>= v142;
      *((_DWORD *)v4 + 19) += v144;
      *((_DWORD *)v4 + 1783) += v142;
    }
    *(_DWORD *)v4 = 24;
LABEL_327:
    if ( v7 )
    {
      v145 = *((unsigned int *)v4 + 19);
      if ( (unsigned int)v145 <= (unsigned int)v8 - v7 )
      {
        v162 = *((_DWORD *)v4 + 18);
        v164 = &v178[-v145];
        v163 = v162;
      }
      else
      {
        v146 = v145 - (v8 - v7);
        if ( v146 > *((_DWORD *)v4 + 12) && *((_DWORD *)v4 + 1782) )
        {
          v147 = "invalid distance too far back";
          goto LABEL_332;
        }
        v161 = *((_DWORD *)v4 + 13);
        if ( v146 > v161 )
        {
          v146 -= v161;
          v161 = *((_DWORD *)v4 + 11);
        }
        v162 = *((_DWORD *)v4 + 18);
        v163 = v162;
        v164 = (unsigned __int8 *)(*((_QWORD *)v4 + 7) + v161 - v146);
        if ( v146 <= v162 )
          v163 = v146;
      }
      v165 = v7;
      if ( v163 <= v7 )
        v165 = v163;
      v5 = v178;
      v7 -= v165;
      v182 = v7;
      v166 = v164 - v178;
      *((_DWORD *)v4 + 18) = v162 - v165;
      do
      {
        *v5 = v5[v166];
        ++v5;
        --v165;
      }
      while ( v165 );
      v8 = v181;
      v178 = v5;
      if ( !*((_DWORD *)v4 + 18) )
        *(_DWORD *)v4 = 20;
      continue;
    }
    break;
  }
LABEL_183:
  v37 = v177;
LABEL_184:
  v78 = v179;
LABEL_185:
  a1[2] = v178;
  *((_DWORD *)a1 + 6) = v182;
  *a1 = v37;
  *((_DWORD *)a1 + 2) = v9;
  *((_DWORD *)v4 + 17) = v11;
  *((_DWORD *)v4 + 16) = v10;
  if ( (*((_DWORD *)v4 + 11) || *(int *)v4 < 26 && v181 != *((_DWORD *)a1 + 6))
    && (unsigned int)updatewindow(a1, v181, v8) )
  {
    *(_DWORD *)v4 = 30;
    return 4294967292LL;
  }
  v167 = v181 - *((_DWORD *)a1 + 6);
  *((_DWORD *)a1 + 7) += v167;
  v168 = v176 - *((_DWORD *)a1 + 2);
  *((_DWORD *)a1 + 3) += v168;
  *((_DWORD *)v4 + 7) += v167;
  if ( *((_DWORD *)v4 + 2) && v167 )
  {
    v169 = *((unsigned int *)v4 + 6);
    v170 = &a1[2][-v167];
    if ( *((_DWORD *)v4 + 4) )
      v171 = crc32(v169, v170, v167);
    else
      v171 = adler32(v169, v170, v167);
    *((_DWORD *)v4 + 6) = v171;
    *((_DWORD *)a1 + 19) = v171;
  }
  v172 = 128;
  if ( *(_DWORD *)v4 != 11 )
    v172 = 0;
  if ( *(_DWORD *)v4 == 19 || (v173 = 0, *(_DWORD *)v4 == 14) )
    v173 = 256;
  *((_DWORD *)a1 + 18) = v173 + *((_DWORD *)v4 + 17) + (*((_DWORD *)v4 + 1) != 0 ? 0x40 : 0) + v172;
  if ( (!v168 && !v167 || a2 == 4) && !v78 )
    return (unsigned int)-5;
  return v78;
}
