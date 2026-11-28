/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1801BDC68
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C4F4C (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     RtlpCheckBounds @ 0x1801BE1E8 (RtlpCheckBounds.c)
 *     RtlpFindVersionResource @ 0x1801BE28C (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x1801BE4E0 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1801BE580 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x1801BE5E0 (RtlpGetVerValue.c)
 *     RtlpUntrustedStringLengthW @ 0x1801BE660 (RtlpUntrustedStringLengthW.c)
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
  unsigned __int16 v13; // ax
  __int64 v14; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 FirstVerChild; // rax
  unsigned __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // r12
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int16 *VerValue; // rsi
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int16 v34; // r8
  unsigned __int64 v35; // rax
  bool v36; // zf
  __int16 *v37; // rsi
  __int64 v38; // rax
  __int16 v39; // cx
  unsigned __int64 v40; // rbp
  __int64 v41; // r8
  __int16 *v42; // rsi
  unsigned __int64 v43; // rbp
  __int16 v44; // ax
  __int64 v45; // r8
  __int16 *i; // rdx
  unsigned __int64 v47; // r9
  _WORD *j; // r8
  __int16 v49; // cx
  __int16 v50; // r10
  _WORD *v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax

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
            if ( v11 > 0x5C )
            {
              v13 = *(_WORD *)(v12 + 2);
              if ( v13 < (unsigned __int16)v11
                && v13 == 52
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
                v14 = *v7;
                NextVerSibling = RtlpGetNextVerSibling(v7, v7);
                if ( NextVerSibling )
                {
                  FirstVerChild = RtlpGetFirstVerChild(v7, v7);
                  v17 = FirstVerChild;
                  if ( FirstVerChild )
                  {
                    if ( FirstVerChild < NextVerSibling )
                    {
                      while ( RtlpUntrustedStringLengthW(v17 + 6, v7, v14) != 14
                           || (unsigned int)_o__wcsicmp(L"StringFileInfo", v18) )
                      {
                        v19 = RtlpGetNextVerSibling(v7, v17);
                        v17 = v19;
                        if ( !v19 || v19 >= NextVerSibling )
                          return;
                      }
                      if ( v17 )
                      {
                        v20 = RtlpGetFirstVerChild(v7, v17);
                        if ( v20 )
                        {
                          v21 = RtlpGetNextVerSibling(v7, v17);
                          v22 = v21;
                          if ( v21 )
                          {
                            if ( v20 < v21 )
                            {
                              while ( 1 )
                              {
                                v23 = *v7;
                                v24 = RtlpGetNextVerSibling(v7, v20);
                                if ( v24 )
                                {
                                  v25 = RtlpGetFirstVerChild(v7, v20);
                                  v26 = v25;
                                  if ( v25 )
                                  {
                                    if ( v25 < v24 )
                                    {
                                      while ( RtlpUntrustedStringLengthW(v26 + 6, v7, v23) != 11
                                           || (unsigned int)_o__wcsicmp(L"FileVersion", v27) )
                                      {
                                        v28 = RtlpGetNextVerSibling(v7, v26);
                                        v26 = v28;
                                        if ( !v28 || v28 >= v24 )
                                          goto LABEL_31;
                                      }
                                      if ( v26 )
                                        break;
                                    }
                                  }
                                }
LABEL_31:
                                v29 = RtlpGetNextVerSibling(v7, v20);
                                v20 = v29;
                                if ( !v29 || v29 >= v22 )
                                  return;
                              }
                              VerValue = (__int16 *)RtlpGetVerValue(v7, v26);
                              if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                              {
                                v32 = 61LL;
                                *((_QWORD *)a4 + 25) = v31;
                                while ( 1 )
                                {
                                  v33 = 0LL;
                                  do
                                  {
                                    v34 = VerValue[v33];
                                    if ( (unsigned __int16)(v34 - 48) > 9u )
                                      break;
                                    v35 = v32 + v33++;
                                    *((_WORD *)a4 + v35) = v34;
                                  }
                                  while ( v33 < 6 );
                                  if ( v33 - 1 > 4 )
                                    break;
                                  v36 = VerValue[v33] == 46;
                                  v37 = &VerValue[v33];
                                  v38 = 0LL;
                                  if ( v36 )
                                    v38 = 1LL;
                                  v32 += 6LL;
                                  VerValue = &v37[v38];
                                  if ( v32 >= 0x55 )
                                  {
                                    while ( 1 )
                                    {
                                      v39 = *VerValue;
                                      if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                                        break;
                                      ++VerValue;
                                    }
                                    v40 = 0LL;
                                    if ( v39 )
                                    {
                                      do
                                      {
                                        if ( v39 == 40 )
                                          break;
                                        if ( v39 == 46 )
                                          break;
                                        v39 = VerValue[++v40];
                                      }
                                      while ( v39 );
                                      if ( v40 )
                                      {
                                        v41 = v40;
                                        if ( v40 >= 0x10 )
                                          v41 = 15LL;
                                        memcpy_0((char *)a4 + 90, VerValue, 2 * v41);
                                      }
                                    }
                                    v36 = VerValue[v40] == 40;
                                    v42 = &VerValue[v40];
                                    v43 = 0LL;
                                    if ( v36 )
                                    {
                                      v44 = *++v42;
                                      if ( *v42 )
                                      {
                                        do
                                        {
                                          if ( v44 == 41 )
                                            break;
                                          if ( v44 == 46 )
                                            break;
                                          v44 = v42[++v43];
                                        }
                                        while ( v44 );
                                        if ( v43 )
                                        {
                                          v45 = v43;
                                          if ( v43 >= 0x10 )
                                            v45 = 15LL;
                                          memcpy_0((char *)a4 + 58, v42, 2 * v45);
                                        }
                                      }
                                    }
                                    for ( i = &v42[v43]; *i == 41 || *i == 46; ++i )
                                      ;
                                    v47 = 0LL;
                                    for ( j = (_WORD *)((char *)a4 + 172); ; j += 3 )
                                    {
                                      v49 = *i;
                                      if ( (unsigned __int16)(*i - 48) > 9u )
                                        break;
                                      v50 = i[1];
                                      if ( (unsigned __int16)(v50 - 48) > 9u )
                                        break;
                                      v51 = i + 2;
                                      *(j - 1) = v49;
                                      *j = v50;
                                      v52 = 1LL;
                                      if ( (unsigned __int16)(*v51 - 45) > 1u )
                                        v52 = 0LL;
                                      ++v47;
                                      i = &v51[v52];
                                      if ( v47 >= 5 )
                                      {
                                        *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                        *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                        *((_WORD *)a4 + 10) = 58;
                                        *((_WORD *)a4 + 11) = *((_WORD *)a4 + 97);
                                        *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                        *(_DWORD *)((char *)a4 + 26) = 3145786;
                                        *((_WORD *)a4 + 15) = 48;
                                        if ( (unsigned __int64)(*((unsigned __int16 *)a4 + 89)
                                                              + 10 * (unsigned int)*((unsigned __int16 *)a4 + 88))
                                           - 529 > 0xB )
                                        {
                                          *(_DWORD *)((char *)a4 + 34) = 88;
                                        }
                                        else
                                        {
                                          v53 = 6
                                              * (*((unsigned __int16 *)a4 + 89)
                                               + 10 * (unsigned int)*((unsigned __int16 *)a4 + 88)
                                               - 528LL)
                                              + 2447626;
                                          *((_WORD *)a4 + 17) = *(WORD *)((char *)&_ImageBase.e_magic + v53);
                                          *((_WORD *)a4 + 18) = *(WORD *)((char *)&_ImageBase.e_cblp + v53);
                                          *((_WORD *)a4 + 19) = *(WORD *)((char *)&_ImageBase.e_cp + v53);
                                          *((_WORD *)a4 + 20) = 32;
                                          *((_WORD *)a4 + 21) = *((_WORD *)a4 + 91);
                                          *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                          *(_DWORD *)((char *)a4 + 46) = 3276832;
                                          *((_WORD *)a4 + 25) = 48;
                                          *((_WORD *)a4 + 26) = *((_WORD *)a4 + 85);
                                          *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                          if ( *((_WORD *)a4 + 10) )
                                          {
                                            *((_QWORD *)a4 + 26) = v7;
                                            v54 = *v7;
                                            *((_DWORD *)a4 + 56) |= 1u;
                                            *((_QWORD *)a4 + 27) = v54;
                                          }
                                        }
                                        return;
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
              }
            }
          }
        }
      }
    }
  }
}
