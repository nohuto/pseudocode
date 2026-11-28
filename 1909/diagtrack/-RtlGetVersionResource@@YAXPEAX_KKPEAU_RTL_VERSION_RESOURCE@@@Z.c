/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18023B9CC
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E9718 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     RtlpCheckBounds @ 0x18023BF7C (RtlpCheckBounds.c)
 *     RtlpFindVersionResource @ 0x18023C030 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x18023C28C (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x18023C334 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x18023C394 (RtlpGetVerValue.c)
 *     RtlpUntrustedStringLengthW @ 0x18023C41C (RtlpUntrustedStringLengthW.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  const wchar_t *v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 FirstVerChild; // rbp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // r12
  unsigned __int64 v22; // r15
  unsigned __int64 j; // rax
  const wchar_t *v24; // rcx
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  __int16 *VerValue; // rsi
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
  wchar_t *v49; // r8
  __int64 v50; // r9
  wchar_t *v51; // rcx
  __int64 v52; // rax

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase, ~(unsigned __int64)&_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
              && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *(_WORD *)a4 = v7[25];
              *((_WORD *)a4 + 1) = v7[24];
              *((_WORD *)a4 + 2) = v7[27];
              *((_WORD *)a4 + 3) = v7[26];
              *((_WORD *)a4 + 4) = v7[29];
              *((_WORD *)a4 + 5) = v7[28];
              *((_WORD *)a4 + 6) = v7[31];
              *((_WORD *)a4 + 7) = v7[30];
              v13 = *v7;
              NextVerSibling = RtlpGetNextVerSibling(v7, v7);
              if ( NextVerSibling )
              {
                for ( i = RtlpGetFirstVerChild(v7, v7); ; i = RtlpGetNextVerSibling(v7, v17) )
                {
                  v17 = i;
                  if ( !i || i >= NextVerSibling )
                    break;
                  if ( RtlpUntrustedStringLengthW(i + 6, v7, v13) == 14 && !_o__wcsicmp(L"StringFileInfo", v16) )
                  {
                    if ( v17 )
                    {
                      FirstVerChild = RtlpGetFirstVerChild(v7, v17);
                      if ( FirstVerChild )
                      {
                        v19 = RtlpGetNextVerSibling(v7, v17);
                        v20 = v19;
                        if ( v19 )
                        {
                          if ( FirstVerChild < v19 )
                          {
                            do
                            {
                              v21 = *v7;
                              v22 = RtlpGetNextVerSibling(v7, FirstVerChild);
                              if ( v22 )
                              {
                                for ( j = RtlpGetFirstVerChild(v7, FirstVerChild); ; j = RtlpGetNextVerSibling(v7, v25) )
                                {
                                  v25 = j;
                                  if ( !j || j >= v22 )
                                    break;
                                  if ( RtlpUntrustedStringLengthW(j + 6, v7, v21) == 11
                                    && !_o__wcsicmp(L"FileVersion", v24) )
                                  {
                                    if ( !v25 )
                                      break;
                                    VerValue = (__int16 *)RtlpGetVerValue(v7, v25);
                                    if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                                    {
                                      v29 = 61LL;
                                      *((_QWORD *)a4 + 25) = v28;
                                      while ( 1 )
                                      {
                                        v30 = 0LL;
                                        do
                                        {
                                          v31 = VerValue[v30];
                                          if ( (unsigned __int16)(v31 - 48) > 9u )
                                            break;
                                          v32 = v29 + v30++;
                                          *((_WORD *)a4 + v32) = v31;
                                        }
                                        while ( v30 < 6 );
                                        if ( v30 - 1 > 4 )
                                          break;
                                        v33 = &VerValue[v30];
                                        v34 = 0LL;
                                        if ( *v33 == 46 )
                                          v34 = 1LL;
                                        v29 += 6LL;
                                        VerValue = &v33[v34];
                                        if ( v29 >= 0x55 )
                                        {
                                          while ( 1 )
                                          {
                                            v35 = *VerValue;
                                            if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                                              break;
                                            ++VerValue;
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
                                              v35 = VerValue[++v36];
                                            }
                                            while ( v35 );
                                            if ( v36 )
                                            {
                                              v37 = v36;
                                              if ( v36 >= 0x10 )
                                                v37 = 15LL;
                                              memcpy_0((char *)a4 + 90, VerValue, 2 * v37);
                                            }
                                          }
                                          v38 = &VerValue[v36];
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
                                                memcpy_0((char *)a4 + 58, v38, 2 * v41);
                                              }
                                            }
                                          }
                                          for ( k = &v38[v39]; *k == 41 || *k == 46; ++k )
                                            ;
                                          v43 = 0LL;
                                          for ( m = (_WORD *)((char *)a4 + 172); ; m += 3 )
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
                                              *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                              *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                              *((_WORD *)a4 + 10) = 58;
                                              *((_WORD *)a4 + 11) = *((_WORD *)a4 + 97);
                                              *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                              *((_WORD *)a4 + 13) = 58;
                                              *((_WORD *)a4 + 14) = 48;
                                              *((_WORD *)a4 + 15) = 48;
                                              v49 = (wchar_t *)((char *)a4 + 34);
                                              v50 = *((unsigned __int16 *)a4 + 89)
                                                  + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                                              if ( (unsigned __int64)(v50 - 1) > 0xB )
                                              {
                                                *((_WORD *)a4 + 18) = 0;
                                                *v49 = 88;
                                              }
                                              else
                                              {
                                                v51 = &aFileversion_0[3 * v50 + 9];
                                                *v49 = *v51;
                                                *((_WORD *)a4 + 18) = v51[1];
                                                *((_WORD *)a4 + 19) = v51[2];
                                                *((_WORD *)a4 + 20) = 32;
                                                *((_WORD *)a4 + 21) = *((_WORD *)a4 + 91);
                                                *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                                *((_WORD *)a4 + 23) = 32;
                                                *((_WORD *)a4 + 24) = 50;
                                                *((_WORD *)a4 + 25) = 48;
                                                *((_WORD *)a4 + 26) = *((_WORD *)a4 + 85);
                                                *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                                if ( *((_WORD *)a4 + 10) )
                                                {
                                                  *((_QWORD *)a4 + 26) = v7;
                                                  v52 = *v7;
                                                  *((_DWORD *)a4 + 56) |= 1u;
                                                  *((_QWORD *)a4 + 27) = v52;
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
                              v26 = RtlpGetNextVerSibling(v7, FirstVerChild);
                              FirstVerChild = v26;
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
