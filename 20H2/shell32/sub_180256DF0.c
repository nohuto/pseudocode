/*
 * XREFs of sub_180256DF0 @ 0x180256DF0
 * Callers:
 *     DllGetVersion @ 0x1802590E0 (DllGetVersion.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1802573AC @ 0x1802573AC (sub_1802573AC.c)
 *     sub_180257460 @ 0x180257460 (sub_180257460.c)
 *     sub_1802576BC @ 0x1802576BC (sub_1802576BC.c)
 *     sub_180257764 @ 0x180257764 (sub_180257764.c)
 *     sub_1802577C4 @ 0x1802577C4 (sub_1802577C4.c)
 *     sub_18025784C @ 0x18025784C (sub_18025784C.c)
 */

void __fastcall sub_180256DF0(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 v14; // rbp
  unsigned __int64 i; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // r12
  unsigned __int64 v22; // r15
  unsigned __int64 j; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int16 *v27; // rsi
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int16 v31; // r8
  unsigned __int64 v32; // rax
  __int16 *v33; // rsi
  __int64 v34; // rax
  __int16 v35; // cx
  unsigned __int64 v36; // rbp
  __int64 v37; // r8
  __int16 *v38; // rsi
  unsigned __int64 v39; // rbp
  __int16 v40; // ax
  __int64 v41; // r8
  __int16 *k; // rcx
  unsigned __int64 v43; // r8
  _WORD *m; // rdx
  __int16 *v45; // r11
  __int16 v46; // r9
  __int16 v47; // ax
  __int64 v48; // rcx
  __int16 v49; // ax
  _WORD *v50; // r8
  __int64 v51; // r9
  _WORD *v52; // rcx
  __int16 v53; // ax
  __int16 v54; // ax
  __int64 v55; // rax

  if ( a4 )
  {
    memset(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      v6 = sub_180257460(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)v6;
      if ( v6 )
      {
        if ( (unsigned int)sub_1802573AC(v6, 8LL, &_ImageBase, ~(unsigned __int64)&_ImageBase) )
        {
          if ( (unsigned int)sub_1802573AC(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
              && !memcmp((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *a4 = v7[25];
              a4[1] = v7[24];
              a4[2] = v7[27];
              a4[3] = v7[26];
              a4[4] = v7[29];
              a4[5] = v7[28];
              a4[6] = v7[31];
              a4[7] = v7[30];
              v13 = *v7;
              v14 = sub_180257764(v7, v7);
              if ( v14 )
              {
                for ( i = sub_1802576BC(v7, v7); ; i = sub_180257764(v7, v17) )
                {
                  v17 = i;
                  if ( !i || i >= v14 )
                    break;
                  if ( sub_18025784C(i + 6, v7, v13) == 14 && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v16) )
                  {
                    if ( v17 )
                    {
                      v18 = sub_1802576BC(v7, v17);
                      if ( v18 )
                      {
                        v19 = sub_180257764(v7, v17);
                        v20 = v19;
                        if ( v19 )
                        {
                          if ( v18 < v19 )
                          {
                            do
                            {
                              v21 = *v7;
                              v22 = sub_180257764(v7, v18);
                              if ( v22 )
                              {
                                for ( j = sub_1802576BC(v7, v18); ; j = sub_180257764(v7, v25) )
                                {
                                  v25 = j;
                                  if ( !j || j >= v22 )
                                    break;
                                  if ( sub_18025784C(j + 6, v7, v21) == 11
                                    && !(unsigned int)_o__wcsicmp(L"FileVersion", v24) )
                                  {
                                    if ( !v25 )
                                      break;
                                    v27 = (__int16 *)sub_1802577C4(v7, v25);
                                    if ( sub_18025784C(v27, v7, *v7) )
                                    {
                                      v29 = 61LL;
                                      *((_QWORD *)a4 + 25) = v28;
                                      while ( 1 )
                                      {
                                        v30 = 0LL;
                                        do
                                        {
                                          v31 = v27[v30];
                                          if ( (unsigned __int16)(v31 - 48) > 9u )
                                            break;
                                          v32 = v29 + v30++;
                                          a4[v32] = v31;
                                        }
                                        while ( v30 < 6 );
                                        if ( v30 - 1 > 4 )
                                          break;
                                        v33 = &v27[v30];
                                        v34 = 0LL;
                                        if ( *v33 == 46 )
                                          v34 = 1LL;
                                        v29 += 6LL;
                                        v27 = &v33[v34];
                                        if ( v29 >= 0x55 )
                                        {
                                          while ( 1 )
                                          {
                                            v35 = *v27;
                                            if ( ((*v27 - 32) & 0xFFF7) != 0 )
                                              break;
                                            ++v27;
                                          }
                                          v36 = 0LL;
                                          if ( v35 )
                                          {
                                            do
                                            {
                                              if ( v35 == 40 )
                                                break;
                                              if ( v35 == 46 )
                                                break;
                                              v35 = v27[++v36];
                                            }
                                            while ( v35 );
                                            if ( v36 )
                                            {
                                              v37 = v36;
                                              if ( v36 >= 0x10 )
                                                v37 = 15LL;
                                              memcpy(a4 + 45, v27, 2 * v37);
                                            }
                                          }
                                          v38 = &v27[v36];
                                          v39 = 0LL;
                                          if ( *v38 == 40 )
                                          {
                                            v40 = *++v38;
                                            if ( *v38 )
                                            {
                                              do
                                              {
                                                if ( v40 == 41 )
                                                  break;
                                                if ( v40 == 46 )
                                                  break;
                                                v40 = v38[++v39];
                                              }
                                              while ( v40 );
                                              if ( v39 )
                                              {
                                                v41 = v39;
                                                if ( v39 >= 0x10 )
                                                  v41 = 15LL;
                                                memcpy(a4 + 29, v38, 2 * v41);
                                              }
                                            }
                                          }
                                          for ( k = &v38[v39]; *k == 41 || *k == 46; ++k )
                                            ;
                                          v43 = 0LL;
                                          for ( m = a4 + 86; ; m += 3 )
                                          {
                                            v45 = k;
                                            if ( (unsigned __int16)(*k - 48) > 9u )
                                              break;
                                            v46 = k[1];
                                            if ( (unsigned __int16)(v46 - 48) > 9u )
                                              break;
                                            *(m - 1) = *k;
                                            *m = v46;
                                            v47 = k[2];
                                            v48 = 3LL;
                                            if ( (unsigned __int16)(v47 - 45) > 1u )
                                              v48 = 2LL;
                                            ++v43;
                                            k = &v45[v48];
                                            if ( v43 >= 5 )
                                            {
                                              a4[8] = a4[94];
                                              a4[9] = a4[95];
                                              v49 = a4[97];
                                              a4[10] = 58;
                                              a4[11] = v49;
                                              a4[12] = a4[98];
                                              a4[13] = 58;
                                              a4[14] = 48;
                                              a4[15] = 48;
                                              v50 = a4 + 17;
                                              v51 = (unsigned __int16)a4[89]
                                                  + 2 * (5LL * (unsigned __int16)a4[88] - 264);
                                              if ( (unsigned __int64)(v51 - 1) > 0xB )
                                              {
                                                a4[18] = 0;
                                                *v50 = 88;
                                              }
                                              else
                                              {
                                                v52 = &algn_18062C134[6 * v51 + 6];
                                                *v50 = *v52;
                                                a4[18] = v52[1];
                                                a4[19] = v52[2];
                                                v53 = a4[91];
                                                a4[20] = 32;
                                                a4[21] = v53;
                                                a4[22] = a4[92];
                                                a4[23] = 32;
                                                a4[24] = 50;
                                                v54 = a4[85];
                                                a4[25] = 48;
                                                a4[26] = v54;
                                                a4[27] = a4[86];
                                                if ( a4[10] )
                                                {
                                                  *((_QWORD *)a4 + 26) = v7;
                                                  v55 = *v7;
                                                  *((_DWORD *)a4 + 56) |= 1u;
                                                  *((_QWORD *)a4 + 27) = v55;
                                                }
                                              }
                                              return;
                                            }
                                          }
                                          return;
                                        }
                                      }
                                    }
                                    return;
                                  }
                                }
                              }
                              v26 = sub_180257764(v7, v18);
                              v18 = v26;
                            }
                            while ( v26 && v26 < v20 );
                          }
                        }
                      }
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
