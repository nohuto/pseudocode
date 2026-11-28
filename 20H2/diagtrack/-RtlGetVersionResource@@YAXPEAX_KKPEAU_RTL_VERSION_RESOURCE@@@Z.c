/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180123CFC
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180123960 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     RtlpFindNamedVerChild @ 0x180123A80 (RtlpFindNamedVerChild.c)
 *     RtlpGetFirstVerChild @ 0x180123B3C (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x180123C60 (RtlpGetNextVerSibling.c)
 *     RtlpCheckBounds @ 0x180123CC0 (RtlpCheckBounds.c)
 *     RtlpUntrustedStringLengthW @ 0x180124250 (RtlpUntrustedStringLengthW.c)
 *     RtlpFindVersionResource @ 0x1801242B4 (RtlpFindVersionResource.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     RtlpGetVerValue @ 0x18026D550 (RtlpGetVerValue.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  unsigned __int64 VersionResource; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int16 *v19; // rsi
  unsigned __int16 *FirstVerChild; // rbp
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  unsigned __int64 NamedVerChild; // rax
  __int16 *VerValue; // rsi
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int16 v28; // r8
  unsigned __int64 v29; // rax
  __int16 *v30; // rsi
  __int64 v31; // rax
  __int16 v32; // cx
  unsigned __int64 v33; // rbp
  __int64 v34; // r8
  __int16 *v35; // rsi
  unsigned __int64 v36; // rbp
  __int16 v37; // ax
  __int64 v38; // r8
  __int16 *j; // rcx
  unsigned __int64 v40; // r8
  _WORD *k; // rdx
  __int16 *v42; // r11
  __int16 v43; // r9
  __int16 v44; // ax
  __int64 v45; // rcx
  __int16 v46; // ax
  wchar_t *v47; // r8
  __int64 v48; // r9
  wchar_t *v49; // rcx
  __int16 v50; // ax
  __int16 v51; // ax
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
        if ( RtlpCheckBounds(VersionResource, 8uLL, (unsigned __int64)&_ImageBase, ~(unsigned __int64)&_ImageBase)
          && RtlpCheckBounds((unsigned __int64)v8, *v8, v9, v10)
          && v11 > 0x5C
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
            for ( i = RtlpGetFirstVerChild(v7, (__int64)v7); ; i = RtlpGetNextVerSibling(v7, v19) )
            {
              v19 = (unsigned __int16 *)i;
              if ( !i || i >= NextVerSibling )
                break;
              if ( RtlpUntrustedStringLengthW(i + 6, v7, v13) == 14
                && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v16, v17, v18) )
              {
                if ( v19 )
                {
                  FirstVerChild = (unsigned __int16 *)RtlpGetFirstVerChild(v7, (__int64)v19);
                  if ( FirstVerChild )
                  {
                    v21 = RtlpGetNextVerSibling(v7, v19);
                    v22 = v21;
                    while ( v21 && (unsigned __int64)FirstVerChild < v22 )
                    {
                      NamedVerChild = RtlpFindNamedVerChild(v7, (__int64)FirstVerChild, (__int64)L"FileVersion", 11LL);
                      if ( NamedVerChild )
                      {
                        VerValue = (__int16 *)RtlpGetVerValue(v7, NamedVerChild);
                        if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                        {
                          v26 = 61LL;
                          *((_QWORD *)a4 + 25) = v25;
                          while ( v26 < 0x55 )
                          {
                            v27 = 0LL;
                            do
                            {
                              v28 = VerValue[v27];
                              if ( (unsigned __int16)(v28 - 48) > 9u )
                                break;
                              v29 = v26 + v27++;
                              *((_WORD *)a4 + v29) = v28;
                            }
                            while ( v27 < 6 );
                            if ( v27 - 1 > 4 )
                              return;
                            v30 = &VerValue[v27];
                            v31 = 0LL;
                            if ( *v30 == 46 )
                              v31 = 1LL;
                            VerValue = &v30[v31];
                            v26 += 6LL;
                          }
                          while ( 1 )
                          {
                            v32 = *VerValue;
                            if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                              break;
                            ++VerValue;
                          }
                          v33 = 0LL;
                          if ( v32 )
                          {
                            do
                            {
                              if ( v32 == 40 )
                                break;
                              if ( v32 == 46 )
                                break;
                              v32 = VerValue[++v33];
                            }
                            while ( v32 );
                            if ( v33 )
                            {
                              v34 = v33;
                              if ( v33 >= 0x10 )
                                v34 = 15LL;
                              memcpy_0((char *)a4 + 90, VerValue, 2 * v34);
                            }
                          }
                          v35 = &VerValue[v33];
                          v36 = 0LL;
                          if ( *v35 == 40 )
                          {
                            v37 = *++v35;
                            if ( *v35 )
                            {
                              do
                              {
                                if ( v37 == 41 )
                                  break;
                                if ( v37 == 46 )
                                  break;
                                v37 = v35[++v36];
                              }
                              while ( v37 );
                              if ( v36 )
                              {
                                v38 = v36;
                                if ( v36 >= 0x10 )
                                  v38 = 15LL;
                                memcpy_0((char *)a4 + 58, v35, 2 * v38);
                              }
                            }
                          }
                          for ( j = &v35[v36]; *j == 41 || *j == 46; ++j )
                            ;
                          v40 = 0LL;
                          for ( k = (_WORD *)((char *)a4 + 172); ; k += 3 )
                          {
                            v42 = j;
                            if ( v40 >= 5 )
                              break;
                            if ( (unsigned __int16)(*j - 48) > 9u )
                              return;
                            v43 = j[1];
                            if ( (unsigned __int16)(v43 - 48) > 9u )
                              return;
                            *(k - 1) = *j;
                            *k = v43;
                            v44 = j[2];
                            v45 = 3LL;
                            if ( (unsigned __int16)(v44 - 45) > 1u )
                              v45 = 2LL;
                            ++v40;
                            j = &v42[v45];
                          }
                          *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                          *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                          v46 = *((_WORD *)a4 + 97);
                          *((_WORD *)a4 + 10) = 58;
                          *((_WORD *)a4 + 11) = v46;
                          *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                          *((_WORD *)a4 + 13) = 58;
                          *((_WORD *)a4 + 14) = 48;
                          *((_WORD *)a4 + 15) = 48;
                          v47 = (wchar_t *)((char *)a4 + 34);
                          v48 = *((unsigned __int16 *)a4 + 89) + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                          if ( (unsigned __int64)(v48 - 1) > 0xB )
                          {
                            *((_WORD *)a4 + 18) = 0;
                            *v47 = 88;
                          }
                          else
                          {
                            v49 = &aFileversion_0[3 * v48 + 9];
                            *v47 = *v49;
                            *((_WORD *)a4 + 18) = v49[1];
                            *((_WORD *)a4 + 19) = v49[2];
                            v50 = *((_WORD *)a4 + 91);
                            *((_WORD *)a4 + 20) = 32;
                            *((_WORD *)a4 + 21) = v50;
                            *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                            *((_WORD *)a4 + 23) = 32;
                            *((_WORD *)a4 + 24) = 50;
                            v51 = *((_WORD *)a4 + 85);
                            *((_WORD *)a4 + 25) = 48;
                            *((_WORD *)a4 + 26) = v51;
                            *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                            if ( *((_WORD *)a4 + 10) )
                            {
                              *((_QWORD *)a4 + 26) = v7;
                              v52 = *v7;
                              *((_DWORD *)a4 + 56) |= 1u;
                              *((_QWORD *)a4 + 27) = v52;
                            }
                          }
                        }
                        return;
                      }
                      v21 = RtlpGetNextVerSibling(v7, FirstVerChild);
                      FirstVerChild = (unsigned __int16 *)v21;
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
