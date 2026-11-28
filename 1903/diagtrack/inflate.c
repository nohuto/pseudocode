/*
 * XREFs of inflate @ 0x1801E8168
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061BD4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     updatewindow @ 0x1801E9960 (updatewindow.c)
 *     crc32 @ 0x1801EBDA4 (crc32.c)
 *     adler32 @ 0x1801EBE3C (adler32.c)
 *     inflate_table @ 0x1801EC030 (inflate_table.c)
 *     inflate_fast @ 0x1801EC548 (inflate_fast.c)
 */

__int64 __fastcall inflate(unsigned __int8 **a1, int a2)
{
  int v2; // r14d
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // r9
  unsigned __int8 *v6; // r12
  unsigned int v7; // r10d
  unsigned __int64 k; // r8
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
  int v93; // edx
  unsigned int v94; // eax
  unsigned int i; // ecx
  int v96; // eax
  unsigned int v97; // edx
  int v98; // eax
  unsigned int v99; // ecx
  int v100; // eax
  int v101; // eax
  int v102; // edx
  int v103; // edx
  __int16 v104; // r8
  int v105; // eax
  unsigned int v106; // esi
  char v107; // dl
  int v108; // eax
  int v109; // eax
  unsigned int v110; // esi
  char v111; // dl
  int v112; // r8d
  const char *v113; // rax
  int v114; // r8d
  int v115; // eax
  unsigned __int8 *v116; // rcx
  bool v117; // zf
  unsigned int v118; // edx
  __int64 v119; // r11
  __int64 v120; // rcx
  __int64 j; // rax
  unsigned int v122; // eax
  int v123; // eax
  unsigned int v124; // r10d
  char v125; // dl
  int v126; // eax
  unsigned int v127; // edx
  int v128; // eax
  int v129; // eax
  __int64 v130; // r11
  unsigned int v131; // edx
  __int64 v132; // rax
  __int64 v133; // rcx
  int v134; // eax
  unsigned int v135; // eax
  unsigned int v136; // r10d
  char v137; // dl
  int v138; // eax
  unsigned int v139; // edx
  int v140; // eax
  int v141; // eax
  __int64 v142; // rax
  unsigned int v143; // eax
  const char *v144; // rax
  int v145; // ecx
  int v146; // ecx
  int v147; // ecx
  int v148; // ecx
  int v149; // ecx
  int v150; // ecx
  int v151; // eax
  __int64 v152; // r8
  __int64 v153; // rcx
  unsigned __int8 *v154; // rdx
  int v155; // eax
  int v156; // ecx
  int v157; // eax
  unsigned int v158; // ecx
  unsigned int v159; // r8d
  unsigned int v160; // r9d
  unsigned __int8 *v161; // rdx
  unsigned int v162; // ecx
  __int64 v163; // rdx
  unsigned int v164; // edi
  unsigned int v165; // r14d
  __int64 v166; // rcx
  unsigned __int8 *v167; // rdx
  int v168; // eax
  int v169; // eax
  int v170; // edx
  unsigned int v171; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v172; // [rsp+34h] [rbp-24h]
  unsigned int v173; // [rsp+38h] [rbp-20h]
  unsigned __int8 *v174; // [rsp+40h] [rbp-18h]
  unsigned __int8 *v175; // [rsp+48h] [rbp-10h]
  unsigned int v176; // [rsp+A0h] [rbp+48h]
  unsigned int v178; // [rsp+B0h] [rbp+58h]
  unsigned int v179; // [rsp+B8h] [rbp+60h]

  v2 = a2;
  if ( !a1 )
    return 4294967294LL;
  v4 = a1[5];
  if ( !v4 )
    return 4294967294LL;
  v5 = a1[2];
  v175 = v5;
  if ( !v5 )
    return 4294967294LL;
  v6 = *a1;
  v174 = v6;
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
    v175 = v5;
    v174 = v6;
  }
  v7 = *((_DWORD *)a1 + 6);
  k = v7;
  v9 = *((_DWORD *)a1 + 2);
  v10 = *((_DWORD *)v4 + 16);
  v11 = *((_DWORD *)v4 + 17);
  v179 = v7;
  v173 = v9;
  v178 = v7;
  v176 = 0;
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
                                v174 = v6;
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
                                v7 = v179 - v71;
                                v6 += v71;
                                v179 -= v71;
                                v5 = &v175[v71];
                                v174 = v6;
                                *((_DWORD *)v4 + 18) -= v71;
                                v2 = a2;
                                v175 = v5;
                                goto LABEL_201;
                              }
                              goto LABEL_183;
                            }
                            return 4294967294LL;
                          }
LABEL_170:
                          if ( *((_DWORD *)v4 + 1) )
                          {
                            v5 = v175;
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
                            v174 = v6;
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
                                *((_QWORD *)v4 + 12) = &unk_1802FEA70;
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
                          v5 = v175;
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
                        v174 = v6;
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
                    v74 = adler32(0LL, 0LL);
                    k = v178;
                    v7 = v179;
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
                        v174 = v6;
                        --v9;
                        v11 += 8;
                      }
                      if ( (v45 & 2) != 0 && v10 == 35615 )
                      {
                        *((_DWORD *)v4 + 6) = crc32(0LL, 0LL, 0LL);
                        LOWORD(v171) = -29921;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v171, 2LL);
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
                      v50 = adler32(0LL, 0LL);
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
                          v37 = v174;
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
                                  v37 = v174;
                                }
                              }
                            }
                            while ( v40 && v38 < v9 );
                            if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                              *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), v37, v38);
                            v9 -= v38;
                            v37 = &v174[v38];
                            v174 = v37;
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
                            k = *((_QWORD *)v4 + 4);
                            if ( k )
                            {
                              v31 = *(_QWORD *)(k + 16);
                              if ( v31 )
                              {
                                v32 = *(_DWORD *)(k + 24) - v29;
                                v33 = *(_DWORD *)(k + 28);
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
                            v174 = &v6[v30];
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
                        v174 = v6;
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
                        LOBYTE(v171) = 8;
                        BYTE1(v171) = BYTE1(v10);
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v171, 2LL);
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
                        v174 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v24 = *((_QWORD *)v4 + 4);
                      if ( v24 )
                        *(_DWORD *)(v24 + 4) = v10;
                      if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      {
                        v171 = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v171, 4LL);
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
                        v174 = v6;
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
                        LOWORD(v171) = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v171, 2LL);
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
                        v174 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v36 = *((_QWORD *)v4 + 4);
                      *((_DWORD *)v4 + 18) = v10;
                      if ( v36 )
                        *(_DWORD *)(v36 + 24) = v10;
                      if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      {
                        LOWORD(v171) = v10;
                        *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), &v171, 2LL);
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
                  v37 = v174;
LABEL_118:
                  if ( (*((_DWORD *)v4 + 4) & 0x1000) != 0 )
                  {
                    if ( !v9 )
                      goto LABEL_184;
                    v51 = v174;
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
                          v51 = v174;
                        }
                      }
                    }
                    while ( v54 && v52 < v9 );
                    if ( (*((_DWORD *)v4 + 4) & 0x200) != 0 )
                      *((_DWORD *)v4 + 6) = crc32(*((unsigned int *)v4 + 6), v51, v52);
                    v9 -= v52;
                    v37 = &v174[v52];
                    v174 = v37;
                    if ( v54 )
                      goto LABEL_184;
                  }
                  else
                  {
                    v58 = *((_QWORD *)v4 + 4);
                    if ( v58 )
                      *(_QWORD *)(v58 + 48) = 0LL;
                  }
                  k = v178;
                  v7 = v179;
                  v2 = a2;
                  *(_DWORD *)v4 = 8;
LABEL_135:
                  v59 = *((_DWORD *)v4 + 4);
                  if ( (v59 & 0x200) == 0 )
                    goto LABEL_197;
                  v6 = v174;
                  while ( v11 < 0x10 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v60 = *v6++ << v11;
                    v10 += v60;
                    v174 = v6;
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
                    v6 = v174;
                    *((_DWORD *)v4 + 6) = v81;
                    *((_DWORD *)a1 + 19) = v81;
                    *(_DWORD *)v4 = 11;
LABEL_200:
                    v5 = v175;
                    v7 = v179;
LABEL_201:
                    k = v178;
                    continue;
                  }
                  v79 = "header crc mismatch";
LABEL_195:
                  v5 = v175;
                  a1[4] = (unsigned __int8 *)v79;
                  *(_DWORD *)v4 = 29;
                }
                if ( v12 > 23 )
                {
                  v145 = v12 - 24;
                  if ( !v145 )
                    goto LABEL_328;
                  v146 = v145 - 1;
                  if ( !v146 )
                  {
                    if ( v7 )
                    {
                      *v5++ = v4[72];
                      --v7;
                      v175 = v5;
                      v179 = v7;
                      *(_DWORD *)v4 = 20;
                      continue;
                    }
                    goto LABEL_183;
                  }
                  v147 = v146 - 1;
                  if ( v147 )
                  {
                    v148 = v147 - 1;
                    if ( v148 )
                    {
                      v149 = v148 - 1;
                      if ( v149 )
                      {
                        v150 = v149 - 1;
                        if ( v150 )
                        {
                          if ( v150 == 1 )
                            return 4294967292LL;
                          return 4294967294LL;
                        }
                        v78 = -3;
                        goto LABEL_382;
                      }
LABEL_385:
                      v78 = 1;
                      goto LABEL_382;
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
                        v151 = *v6++ << v11;
                        v10 += v151;
                        v174 = v6;
                        --v9;
                        v11 += 8;
                      }
                      v152 = (unsigned int)k - v7;
                      *((_DWORD *)a1 + 7) += v152;
                      *((_DWORD *)v4 + 7) += v152;
                      if ( (_DWORD)v152 )
                      {
                        v153 = *((unsigned int *)v4 + 6);
                        v154 = &v5[-(unsigned int)v152];
                        if ( *((_DWORD *)v4 + 4) )
                          v155 = crc32(v153, v154, v152);
                        else
                          v155 = adler32(v153, v154);
                        v7 = v179;
                        *((_DWORD *)v4 + 6) = v155;
                        *((_DWORD *)a1 + 19) = v155;
                      }
                      k = v7;
                      v178 = v7;
                      v156 = v10;
                      if ( !*((_DWORD *)v4 + 4) )
                        v156 = HIBYTE(v10) + ((v10 >> 8) & 0xFF00) + (((v10 << 16) + (v10 & 0xFF00)) << 8);
                      if ( v156 != *((_DWORD *)v4 + 6) )
                      {
                        v144 = "incorrect data check";
LABEL_333:
                        a1[4] = (unsigned __int8 *)v144;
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
                      v157 = *v6++ << v11;
                      v10 += v157;
                      v174 = v6;
                      --v9;
                      v11 += 8;
                    }
                    if ( v10 != *((_DWORD *)v4 + 7) )
                    {
                      v144 = "incorrect length check";
                      goto LABEL_333;
                    }
                    v10 = 0;
                    v11 = 0;
                  }
                  *(_DWORD *)v4 = 28;
                  goto LABEL_385;
                }
                break;
              }
              switch ( v12 )
              {
                case 23:
                  goto LABEL_320;
                case 16:
                  while ( v11 < 0xE )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v82 = *v6++ << v11;
                    v10 += v82;
                    v174 = v6;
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
                  goto LABEL_219;
                case 17:
LABEL_219:
                  k = (unsigned __int64)word_1802FEAF0;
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
                      v174 = v6;
                      --v9;
                      v11 += 8;
                    }
                    v92 = v10 & 7;
                    v10 >>= 3;
                    *(_WORD *)&v4[2 * word_1802FEAF0[(*((_DWORD *)v4 + 31))++] + 136] = v92;
                    v11 -= 3;
                  }
                  if ( v89 < 0x13 )
                  {
                    do
                      *(_WORD *)&v4[2 * word_1802FEAF0[(*((_DWORD *)v4 + 31))++] + 136] = 0;
                    while ( *((_DWORD *)v4 + 31) < 0x13u );
                  }
                  *((_DWORD *)v4 + 26) = 7;
                  *((_QWORD *)v4 + 11) = v4 + 1352;
                  *((_QWORD *)v4 + 16) = v4 + 1352;
                  v176 = inflate_table(0, (int)v4 + 136, 19, (int)v4 + 128, (__int64)(v4 + 104), (__int64)(v4 + 776));
                  if ( v176 )
                  {
                    v90 = "invalid code lengths set";
                    goto LABEL_225;
                  }
                  v7 = v179;
                  *(_DWORD *)v4 = 18;
                  v12 = 18;
                  *((_DWORD *)v4 + 31) = 0;
                  goto LABEL_231;
              }
              if ( v12 != 18 )
              {
                switch ( v12 )
                {
                  case 19:
                    goto LABEL_277;
                  case 20:
                    goto LABEL_278;
                  case 21:
                    goto LABEL_300;
                  case 22:
                    goto LABEL_307;
                }
                return 4294967294LL;
              }
LABEL_231:
              if ( *((_DWORD *)v4 + 31) >= (unsigned int)(*((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30)) )
                goto LABEL_267;
              while ( 2 )
              {
                k = *((_QWORD *)v4 + 11);
                v93 = (1 << *((_DWORD *)v4 + 26)) - 1;
                v94 = *(_DWORD *)(k + 4LL * (v10 & v93));
                for ( i = v94 >> 8; ; i = v94 >> 8 )
                {
                  v172 = v94;
                  if ( (unsigned __int8)i <= v11 )
                    break;
                  if ( !v9 )
                    goto LABEL_183;
                  v96 = *v6++ << v11;
                  v10 += v96;
                  v174 = v6;
                  --v9;
                  v11 += 8;
                  v94 = *(_DWORD *)(k + 4LL * (v93 & v10));
                }
                if ( HIWORD(v94) < 0x10u )
                {
                  v97 = BYTE1(v94);
                  while ( v11 < v97 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v98 = *v6++ << v11;
                    v10 += v98;
                    v174 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v11 -= BYTE1(v172);
                  v10 >>= SBYTE1(v172);
                  *(_WORD *)&v4[2 * (*((_DWORD *)v4 + 31))++ + 136] = HIWORD(v172);
                  v99 = *((_DWORD *)v4 + 31);
LABEL_263:
                  if ( v99 >= *((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30) )
                  {
                    v12 = *(_DWORD *)v4;
                    goto LABEL_267;
                  }
                  continue;
                }
                break;
              }
              if ( HIWORD(v172) == 16 )
              {
                k = (unsigned int)BYTE1(v172) + 2;
                while ( v11 < (unsigned int)k )
                {
                  if ( !v9 )
                    goto LABEL_183;
                  v100 = *v6++ << v11;
                  v10 += v100;
                  v174 = v6;
                  --v9;
                  v11 += 8;
                }
                v101 = *((_DWORD *)v4 + 31);
                v10 >>= SBYTE1(v172);
                v11 -= BYTE1(v172);
                if ( !v101 )
                {
                  k = v178;
                  v79 = "invalid bit length repeat";
                  goto LABEL_195;
                }
                v11 -= 2;
                v102 = v10 & 3;
                v10 >>= 2;
                v103 = v102 + 3;
                v104 = *(_WORD *)&v4[2 * (v101 - 1) + 136];
              }
              else
              {
                k = BYTE1(v172);
                if ( HIWORD(v172) == 17 )
                {
                  while ( v11 < (unsigned int)BYTE1(v172) + 3 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v105 = *v6++ << v11;
                    v10 += v105;
                    v174 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v106 = v10 >> SBYTE1(v172);
                  v107 = v106;
                  v10 = v106 >> 3;
                  v103 = (v107 & 7) + 3;
                  v108 = -3 - BYTE1(v172);
                  v104 = 0;
                }
                else
                {
                  while ( v11 < (unsigned int)BYTE1(v172) + 7 )
                  {
                    if ( !v9 )
                      goto LABEL_183;
                    v109 = *v6++ << v11;
                    v10 += v109;
                    v174 = v6;
                    --v9;
                    v11 += 8;
                  }
                  v110 = v10 >> SBYTE1(v172);
                  v111 = v110;
                  v10 = v110 >> 7;
                  v103 = (v111 & 0x7F) + 11;
                  v108 = -7 - BYTE1(v172);
                  v104 = 0;
                }
                v11 += v108;
              }
              if ( v103 + *((_DWORD *)v4 + 31) <= (unsigned int)(*((_DWORD *)v4 + 29) + *((_DWORD *)v4 + 30)) )
              {
                do
                {
                  *(_WORD *)&v4[2 * *((unsigned int *)v4 + 31) + 136] = v104;
                  v99 = *((_DWORD *)v4 + 31) + 1;
                  *((_DWORD *)v4 + 31) = v99;
                  --v103;
                }
                while ( v103 );
                goto LABEL_263;
              }
              v12 = 29;
              a1[4] = "invalid bit length repeat";
              *(_DWORD *)v4 = 29;
LABEL_267:
              k = v178;
              v5 = v175;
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
          v112 = *((_DWORD *)v4 + 29);
          *((_QWORD *)v4 + 11) = v4 + 1352;
          *((_QWORD *)v4 + 16) = v4 + 1352;
          *((_DWORD *)v4 + 26) = 9;
          v176 = inflate_table(1, (int)v4 + 136, v112, (int)v4 + 128, (__int64)(v4 + 104), (__int64)(v4 + 776));
          if ( v176 )
          {
            v113 = "invalid literal/lengths set";
LABEL_272:
            v6 = v174;
            k = v178;
            v5 = v175;
            v7 = v179;
            v2 = a2;
            a1[4] = (unsigned __int8 *)v113;
            *(_DWORD *)v4 = 29;
            continue;
          }
          break;
        }
        v114 = *((_DWORD *)v4 + 30);
        *((_QWORD *)v4 + 12) = *((_QWORD *)v4 + 16);
        v115 = *((_DWORD *)v4 + 29) + 68;
        *((_DWORD *)v4 + 27) = 6;
        v176 = inflate_table(2, (int)v4 + 2 * v115, v114, (int)v4 + 128, (__int64)(v4 + 108), (__int64)(v4 + 776));
        v78 = v176;
        if ( v176 )
        {
          v113 = "invalid distances set";
          goto LABEL_272;
        }
        v2 = a2;
        *(_DWORD *)v4 = 19;
        if ( a2 == 6 )
        {
LABEL_382:
          v37 = v174;
          goto LABEL_185;
        }
        k = v178;
        v7 = v179;
LABEL_277:
        *(_DWORD *)v4 = 20;
LABEL_278:
        if ( v9 >= 6 && v7 >= 0x102 )
        {
          v116 = v174;
          a1[2] = v175;
          *a1 = v116;
          *((_DWORD *)a1 + 6) = v7;
          *((_DWORD *)a1 + 2) = v9;
          *((_DWORD *)v4 + 16) = v10;
          *((_DWORD *)v4 + 17) = v11;
          inflate_fast(a1, (unsigned int)k);
          v117 = *(_DWORD *)v4 == 11;
          v5 = a1[2];
          v6 = *a1;
          v7 = *((_DWORD *)a1 + 6);
          v9 = *((_DWORD *)a1 + 2);
          v10 = *((_DWORD *)v4 + 16);
          v11 = *((_DWORD *)v4 + 17);
          k = v178;
          v175 = v5;
          v179 = v7;
          v174 = v6;
          if ( v117 )
            *((_DWORD *)v4 + 1783) = -1;
          continue;
        }
        break;
      }
      v6 = v174;
      v118 = (1 << *((_DWORD *)v4 + 26)) - 1;
      *((_DWORD *)v4 + 1783) = 0;
      v119 = *((_QWORD *)v4 + 11);
      v120 = v118;
      for ( j = v10; ; j = v118 )
      {
        v122 = *(_DWORD *)(v119 + 4 * (j & v120));
        if ( BYTE1(v122) <= v11 )
          break;
        if ( !v9 )
          goto LABEL_183;
        v123 = *v6++ << v11;
        v10 += v123;
        v174 = v6;
        --v9;
        v120 = v10;
        v11 += 8;
      }
      if ( (_BYTE)v122 && (v122 & 0xF0) == 0 )
      {
        v124 = v122 >> 8;
        v125 = v122;
        v172 = v122;
        v122 = *(_DWORD *)(v119 + 4LL * (HIWORD(v122) + ((v10 & ((1 << (BYTE1(v122) + v122)) - 1)) >> SBYTE1(v122))));
        for ( k = (unsigned __int8)v124 + (unsigned int)BYTE1(v122);
              (unsigned int)k > v11;
              k = BYTE1(v172) + (unsigned int)BYTE1(v122) )
        {
          if ( !v9 )
            goto LABEL_183;
          v126 = *v6++ << v11;
          v10 += v126;
          --v9;
          v174 = v6;
          v11 += 8;
          v122 = *(_DWORD *)(v119 + 4LL * (HIWORD(v172) + ((v10 & ((1 << (BYTE1(v172) + v125)) - 1)) >> SBYTE1(v172))));
        }
        v10 >>= SBYTE1(v172);
        v11 -= BYTE1(v172);
        *((_DWORD *)v4 + 1783) = BYTE1(v172);
      }
      *((_DWORD *)v4 + 1783) += BYTE1(v122);
      v11 -= BYTE1(v122);
      v10 >>= SBYTE1(v122);
      *((_DWORD *)v4 + 18) = HIWORD(v122);
      if ( !(_BYTE)v122 )
      {
        *(_DWORD *)v4 = 25;
        goto LABEL_103;
      }
      if ( (v122 & 0x20) != 0 )
      {
        *((_DWORD *)v4 + 1783) = -1;
        *(_DWORD *)v4 = 11;
        goto LABEL_103;
      }
      if ( (v122 & 0x40) != 0 )
      {
        v90 = "invalid literal/length code";
LABEL_225:
        a1[4] = (unsigned __int8 *)v90;
        *(_DWORD *)v4 = 29;
LABEL_103:
        k = v178;
        v5 = v175;
        v7 = v179;
        continue;
      }
      break;
    }
    *(_DWORD *)v4 = 21;
    *((_DWORD *)v4 + 20) = v122 & 0xF;
LABEL_300:
    v127 = *((_DWORD *)v4 + 20);
    if ( v127 )
    {
      while ( v11 < v127 )
      {
        if ( !v9 )
          goto LABEL_183;
        v128 = *v6++ << v11;
        v10 += v128;
        v174 = v6;
        --v9;
        v11 += 8;
      }
      v11 -= v127;
      v129 = v10 & ((1 << v127) - 1);
      v10 >>= v127;
      *((_DWORD *)v4 + 18) += v129;
      *((_DWORD *)v4 + 1783) += v127;
    }
    *((_DWORD *)v4 + 1784) = *((_DWORD *)v4 + 18);
    *(_DWORD *)v4 = 22;
LABEL_307:
    v130 = *((_QWORD *)v4 + 12);
    v131 = (1 << *((_DWORD *)v4 + 27)) - 1;
    v132 = v10;
    v133 = v131;
    while ( 1 )
    {
      v135 = *(_DWORD *)(v130 + 4 * (v132 & v133));
      if ( BYTE1(v135) <= v11 )
        break;
      if ( !v9 )
        goto LABEL_183;
      v134 = *v6++ << v11;
      v10 += v134;
      v174 = v6;
      --v9;
      v133 = v10;
      v11 += 8;
      v132 = v131;
    }
    if ( (v135 & 0xF0) == 0 )
    {
      v136 = v135 >> 8;
      v137 = v135;
      v172 = v135;
      v135 = *(_DWORD *)(v130 + 4LL * (HIWORD(v135) + ((v10 & ((1 << (BYTE1(v135) + v135)) - 1)) >> SBYTE1(v135))));
      for ( k = (unsigned __int8)v136 + (unsigned int)BYTE1(v135);
            (unsigned int)k > v11;
            k = BYTE1(v172) + (unsigned int)BYTE1(v135) )
      {
        if ( !v9 )
          goto LABEL_183;
        v138 = *v6++ << v11;
        v10 += v138;
        --v9;
        v174 = v6;
        v11 += 8;
        v135 = *(_DWORD *)(v130 + 4LL * (HIWORD(v172) + ((v10 & ((1 << (BYTE1(v172) + v137)) - 1)) >> SBYTE1(v172))));
      }
      v10 >>= SBYTE1(v172);
      v11 -= BYTE1(v172);
      *((_DWORD *)v4 + 1783) += BYTE1(v172);
    }
    *((_DWORD *)v4 + 1783) += BYTE1(v135);
    v11 -= BYTE1(v135);
    v10 >>= SBYTE1(v135);
    if ( (v135 & 0x40) != 0 )
    {
      a1[4] = "invalid distance code";
      *(_DWORD *)v4 = 29;
      goto LABEL_200;
    }
    k = v178;
    v7 = v179;
    *((_DWORD *)v4 + 19) = HIWORD(v135);
    *(_DWORD *)v4 = 23;
    *((_DWORD *)v4 + 20) = v135 & 0xF;
LABEL_320:
    v139 = *((_DWORD *)v4 + 20);
    if ( v139 )
    {
      while ( v11 < v139 )
      {
        if ( !v9 )
          goto LABEL_183;
        v140 = *v6++ << v11;
        v10 += v140;
        v174 = v6;
        --v9;
        v11 += 8;
      }
      v11 -= v139;
      v141 = v10 & ((1 << v139) - 1);
      v10 >>= v139;
      *((_DWORD *)v4 + 19) += v141;
      *((_DWORD *)v4 + 1783) += v139;
    }
    *(_DWORD *)v4 = 24;
LABEL_328:
    if ( v7 )
    {
      v142 = *((unsigned int *)v4 + 19);
      if ( (unsigned int)v142 <= (unsigned int)k - v7 )
      {
        v159 = *((_DWORD *)v4 + 18);
        v161 = &v175[-v142];
        v160 = v159;
      }
      else
      {
        v143 = v142 - (k - v7);
        if ( v143 > *((_DWORD *)v4 + 12) && *((_DWORD *)v4 + 1782) )
        {
          v144 = "invalid distance too far back";
          goto LABEL_333;
        }
        v158 = *((_DWORD *)v4 + 13);
        if ( v143 > v158 )
        {
          v143 -= v158;
          v158 = *((_DWORD *)v4 + 11);
        }
        v159 = *((_DWORD *)v4 + 18);
        v160 = v159;
        v161 = (unsigned __int8 *)(*((_QWORD *)v4 + 7) + v158 - v143);
        if ( v143 <= v159 )
          v160 = v143;
      }
      v162 = v7;
      if ( v160 <= v7 )
        v162 = v160;
      v5 = v175;
      v7 -= v162;
      v179 = v7;
      v163 = v161 - v175;
      *((_DWORD *)v4 + 18) = v159 - v162;
      do
      {
        *v5 = v5[v163];
        ++v5;
        --v162;
      }
      while ( v162 );
      k = v178;
      v175 = v5;
      if ( !*((_DWORD *)v4 + 18) )
        *(_DWORD *)v4 = 20;
      continue;
    }
    break;
  }
LABEL_183:
  v37 = v174;
LABEL_184:
  v78 = v176;
LABEL_185:
  a1[2] = v175;
  *((_DWORD *)a1 + 6) = v179;
  *a1 = v37;
  *((_DWORD *)a1 + 2) = v9;
  *((_DWORD *)v4 + 16) = v10;
  *((_DWORD *)v4 + 17) = v11;
  if ( (*((_DWORD *)v4 + 11) || *(int *)v4 < 26 && v178 != *((_DWORD *)a1 + 6))
    && (unsigned int)updatewindow(a1, v178, k) )
  {
    *(_DWORD *)v4 = 30;
    return 4294967292LL;
  }
  v164 = v178 - *((_DWORD *)a1 + 6);
  *((_DWORD *)a1 + 7) += v164;
  v165 = v173 - *((_DWORD *)a1 + 2);
  *((_DWORD *)a1 + 3) += v165;
  *((_DWORD *)v4 + 7) += v164;
  if ( *((_DWORD *)v4 + 2) && v164 )
  {
    v166 = *((unsigned int *)v4 + 6);
    v167 = &a1[2][-v164];
    if ( *((_DWORD *)v4 + 4) )
      v168 = crc32(v166, v167, v164);
    else
      v168 = adler32(v166, v167);
    *((_DWORD *)v4 + 6) = v168;
    *((_DWORD *)a1 + 19) = v168;
  }
  v169 = 128;
  if ( *(_DWORD *)v4 != 11 )
    v169 = 0;
  if ( *(_DWORD *)v4 == 19 || (v170 = 0, *(_DWORD *)v4 == 14) )
    v170 = 256;
  *((_DWORD *)a1 + 18) = v170 + *((_DWORD *)v4 + 17) + (*((_DWORD *)v4 + 1) != 0 ? 0x40 : 0) + v169;
  if ( (!v165 && !v164 || a2 == 4) && !v78 )
    return (unsigned int)-5;
  return v78;
}
