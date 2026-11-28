/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180421EA8
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804216A4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Create @ 0x180068740 (DSA_Create.c)
 *     DSA_InsertItem @ 0x18006E950 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x18008BC00 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x180421588 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804215C0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x180421DA0 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x180421E10 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1804261E0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v4; // ebx
  int v6; // r14d
  int v7; // edi
  HDSA *v8; // r12
  __int64 v9; // rsi
  int v10; // r13d
  HDSA v11; // rax
  int inserted; // ebx
  const struct _LUID *ItemPtr; // rax
  char *v14; // r15
  int v15; // r12d
  int *v16; // rax
  int v17; // ebx
  const struct _SourceInfo *v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  HDSA *v23; // rbx
  int v24; // eax
  bool v25; // zf
  bool v26; // al
  __int64 v27; // r8
  _DWORD *v28; // rcx
  _QWORD *v29; // rdx
  _BYTE *v30; // rax
  int v31; // r15d
  int v32; // r14d
  int i; // ebx
  struct _DSA *v34; // rcx
  int v35; // eax
  struct _DSA **v36; // rax
  struct _DSA **v37; // rsi
  struct _DSA *v38; // rcx
  int *v39; // rax
  int v40; // edx
  int v41; // eax
  int v42; // r14d
  int j; // ebx
  struct _DSA *v44; // rcx
  int v45; // eax
  PVOID v46; // r15
  int k; // esi
  struct _DSA *v48; // rcx
  int v49; // edx
  _DWORD *v50; // rax
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v56; // [rsp+50h] [rbp-89h]
  __int64 v57; // [rsp+60h] [rbp-79h]
  _QWORD v58[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v59; // [rsp+78h] [rbp-61h]
  _DWORD v60[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v57 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v11 = *v8;
    v56 = 0LL;
    if ( v11 )
      v6 = *(_DWORD *)v11;
    inserted = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      inserted = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v56 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v56
        && (*((_QWORD *)&v56 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v8, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v7 = 0;
        v56 = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
        break;
      if ( ++inserted >= v6 )
        goto LABEL_8;
    }
    v6 = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v14 = (char *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      memset_0(v60, 0, 0x48uLL);
      v60[0] = *(_DWORD *)(v9 - 28);
      v15 = v60[0];
      v16 = (int *)*((_QWORD *)v14 + 1);
      if ( v16 )
        v6 = *v16;
      v17 = 0;
      if ( v6 <= 0 )
      {
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v18, v15) )
          break;
        if ( ++v17 >= v6 )
          goto LABEL_22;
      }
      v6 = 0;
      if ( v17 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v17 = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v60);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v19[v19[1]++ + 2] = v10;
        v23 = (HDSA *)(v14 + 16);
        v58[0] = 0LL;
        v58[1] = 0LL;
        v59 = 0LL;
        LODWORD(v58[0]) = *(_DWORD *)(v9 - 8);
        v24 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v20, v21, v22, LODWORD(v58[0]));
        if ( v24 >= 0 )
        {
LABEL_41:
          v30 = g_pfn_DSA_GetItemPtr(*v23, v24);
          if ( !v30[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            v30[8] = 1;
            *((_DWORD *)v30 + 3) = v10;
          }
          if ( *((_DWORD *)v30 + 5) == 0x80000000 || *((_DWORD *)v30 + 5) == 11 || *((_DWORD *)v30 + 5) == 13 )
            v14[28] = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            v30[18] = 1;
        }
        else
        {
          v25 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v59) = *(_DWORD *)v9;
          v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v59) = !v25;
          BYTE1(v59) = v26;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v25 )
          {
            v27 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v28 = (_DWORD *)(a1 + 60);
              v29 = (_QWORD *)(a1 + 20);
              do
              {
                if ( *v29 == *(_QWORD *)(a1 + 72LL * v10 + 20) && *(v28 - 8) == *(_DWORD *)(v9 - 8) )
                  *v28 = 1;
                v29 += 9;
                v28 += 18;
                --v27;
              }
              while ( v27 );
            }
            LOBYTE(v59) = 1;
          }
          v24 = DSA_InsertItem(*v23, 0x7FFFFFFF, v58);
          if ( v24 != -1 )
          {
            v7 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*((_DWORD *)v14 + 6);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = a4;
    }
    v4 = a3;
    ++v10;
    v9 += 72LL;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v31 = 0;
    v32 = 0;
    for ( i = 0; ; ++i )
    {
      v34 = *v8;
      v35 = *v8 ? *(_DWORD *)v34 : 0;
      if ( i >= v35 )
        break;
      v36 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v34, i);
      v37 = v36;
      if ( v36 )
      {
        v38 = v36[2];
        if ( v38 )
        {
          g_pfn_DSA_Sort(v38, (PFNDACOMPARE)TargetInfoSort, 0LL);
          v38 = v37[2];
        }
        v39 = (int *)v37[1];
        if ( v39 )
          v40 = *v39;
        else
          v40 = 0;
        v31 += v40;
        if ( v38 )
          v41 = *(_DWORD *)v38;
        else
          v41 = 0;
        v32 += v41;
      }
    }
    if ( v34 )
      g_pfn_DSA_Sort(v34, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v42 = 0;
    for ( j = 0; ; ++j )
    {
      v44 = *v8;
      v45 = *v8 ? *(_DWORD *)v44 : 0;
      if ( j >= v45 )
        break;
      v46 = g_pfn_DSA_GetItemPtr(v44, j);
      if ( v46 )
      {
        for ( k = 0; ; ++k )
        {
          v48 = (struct _DSA *)*((_QWORD *)v46 + 2);
          v49 = v48 ? *(_DWORD *)v48 : 0;
          if ( k >= v49 )
            break;
          v50 = g_pfn_DSA_GetItemPtr(v48, k);
          if ( v50 )
          {
            if ( *((_BYTE *)v50 + 16) )
              v50[1] = v42++;
            else
              v50[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
