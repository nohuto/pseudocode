/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1801006F4
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800762F0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  int v1; // esi
  unsigned int v2; // r9d
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned int i; // ecx
  _WORD *v7; // r8
  unsigned int v8; // r8d
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rax
  unsigned int j; // edx
  __int64 v13; // rax
  __int64 v14; // r9
  char *v15; // rbx
  unsigned __int16 v16; // r11
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  unsigned int k; // edx
  unsigned __int8 v21; // bl
  int v22; // r10d
  __int64 v23; // r8
  __int64 v24; // rax
  char *v25; // rdi
  unsigned __int16 v26; // r11
  int v27; // ebx
  __int64 v28; // rax
  unsigned int m; // edx
  __int64 v30; // rax
  __int64 v31; // r8
  char *v32; // r11
  unsigned __int16 v33; // r10
  __int64 v35; // rcx

  v1 = *((_DWORD *)a1 + 4);
  v2 = 0;
  if ( v1 )
  {
    v4 = *((_QWORD *)a1 + 1);
    if ( *(_BYTE *)(v4 + 7) >= 0xFEu )
    {
      v5 = (2 * (*(_DWORD *)(v4 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v5 != *(_DWORD *)(v4 + 8) )
      {
        for ( i = *(_DWORD *)(v4 + 4 * v5); ; i = *(_DWORD *)(v4 + 4LL * i) )
        {
          if ( *(_BYTE *)(v4 + 4LL * i + 7) != 0xFD )
          {
            v7 = (_WORD *)(v4 + 12 + 4LL * i);
            if ( (*(_DWORD *)(v4 + 4LL * i + 4) & 0xFFFFFFLL) == 1 && *v7 >= aA_1[0] && *v7 <= aA_1[0] )
              break;
          }
          if ( i == *(_DWORD *)(v4 + 8) )
            goto LABEL_12;
        }
        v2 = i;
      }
    }
  }
LABEL_12:
  if ( v2 )
  {
    v8 = 0;
    if ( v1 )
    {
      v9 = *((_QWORD *)a1 + 1);
      if ( *(_BYTE *)(v9 + 4LL * v2 + 7) >= 0xFEu )
      {
        v10 = *(_DWORD *)(v9 + 4LL * v2 + 8);
        v11 = v2 + ((2 * (*(_DWORD *)(v9 + 4LL * v2 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v11 != v10 )
        {
          for ( j = *(_DWORD *)(v9 + 4 * v11); ; j = *(_DWORD *)(v9 + 4LL * j) )
          {
            if ( *(_BYTE *)(v9 + 4LL * j + 7) != 0xFD )
            {
              v13 = *(_DWORD *)(v9 + 4LL * j + 4) & 0xFFFFFFLL;
              v14 = v9 + 12 + 4LL * j;
              if ( v13 == 3 )
              {
                v15 = (char *)L"ext" - v14;
                while ( 1 )
                {
                  v16 = *(_WORD *)&v15[v14];
                  if ( *(_WORD *)v14 < v16 || *(_WORD *)v14 > v16 )
                    break;
                  if ( v13 == 1 )
                  {
                    v8 = j;
                    goto LABEL_27;
                  }
                  --v13;
                  v14 += 2LL;
                }
              }
            }
            if ( j == v10 )
              break;
          }
        }
      }
    }
LABEL_27:
    if ( v8 )
    {
      if ( v1 )
      {
        v17 = *((_QWORD *)a1 + 1);
        if ( *(_BYTE *)(v17 + 4LL * v8 + 7) >= 0xFEu )
        {
          v18 = *(_DWORD *)(v17 + 4LL * v8 + 8);
          v19 = v8 + ((2 * (*(_DWORD *)(v17 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v19 != v18 )
          {
            for ( k = *(_DWORD *)(v17 + 4 * v19); ; k = *(_DWORD *)(v17 + 4LL * k) )
            {
              v21 = *(_BYTE *)(v17 + 4LL * k + 7);
              if ( v21 != 0xFD )
              {
                v22 = *(_DWORD *)(v17 + 4LL * k + 4);
                v23 = v17 + 12 + 4LL * k;
                v24 = v22 & 0xFFFFFFLL;
                if ( v24 == 8 )
                {
                  v25 = (char *)L"metadata" - v23;
                  while ( 1 )
                  {
                    v26 = *(_WORD *)&v25[v23];
                    if ( *(_WORD *)v23 < v26 || *(_WORD *)v23 > v26 )
                      break;
                    if ( v24 == 1 )
                    {
                      if ( k )
                      {
                        if ( v21 >= 0xFEu )
                        {
                          v27 = *(_DWORD *)(v17 + 4LL * k + 8);
                          v28 = k + ((2 * (v22 & 0xFFFFFFu) + 15) >> 2);
                          if ( (_DWORD)v28 != v27 )
                          {
                            for ( m = *(_DWORD *)(v17 + 4 * v28); ; m = *(_DWORD *)(v17 + 4LL * m) )
                            {
                              if ( *(_BYTE *)(v17 + 4LL * m + 7) != 0xFD )
                              {
                                v30 = *(_DWORD *)(v17 + 4LL * m + 4) & 0xFFFFFFLL;
                                v31 = v17 + 12 + 4LL * m;
                                if ( v30 == 8 )
                                {
                                  v32 = (char *)L"privTags" - v31;
                                  while ( 1 )
                                  {
                                    v33 = *(_WORD *)&v32[v31];
                                    if ( *(_WORD *)v31 < v33 || *(_WORD *)v31 > v33 )
                                      break;
                                    if ( v30 == 1 )
                                    {
                                      if ( m )
                                      {
                                        v35 = v17 + 4LL * m;
                                        if ( *(_BYTE *)(v35 + 7) == 0xF6
                                          && *(_DWORD *)(*((_QWORD *)a1 + 1) + 4LL * m + 8) == 8 )
                                        {
                                          return JsonImplementType<unsigned __int64>::GetUnchecked(v35);
                                        }
                                      }
                                      return 0LL;
                                    }
                                    --v30;
                                    v31 += 2LL;
                                  }
                                }
                              }
                              if ( m == v27 )
                                break;
                            }
                          }
                        }
                      }
                      return 0LL;
                    }
                    --v24;
                    v23 += 2LL;
                  }
                }
              }
              if ( k == v18 )
                break;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
