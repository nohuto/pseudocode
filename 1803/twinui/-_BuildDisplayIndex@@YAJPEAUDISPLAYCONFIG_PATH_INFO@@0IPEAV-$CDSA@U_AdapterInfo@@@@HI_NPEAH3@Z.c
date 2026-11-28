/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803B7C9C
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803B7590 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1803B74B0 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803B74D8 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1803B7BAC (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1803B7C10 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Create @ 0x1803BBC20 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1803BBE80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1803BBEA0 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x1803BBFA0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v4; // ebx
  int v6; // r14d
  int v7; // edi
  HDSA *v8; // r12
  __int64 v9; // rsi
  int v10; // r13d
  int inserted; // ebx
  const struct _LUID *ItemPtr; // rax
  char *v13; // r15
  int v14; // r12d
  int *v15; // rax
  int v16; // ebx
  const struct _SourceInfo *v17; // rax
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  HDSA *v22; // rbx
  int v23; // eax
  bool v24; // zf
  bool v25; // al
  __int64 v26; // r8
  _DWORD *v27; // rcx
  _QWORD *v28; // rdx
  _BYTE *v29; // rax
  int v30; // r15d
  int v31; // r14d
  int i; // ebx
  struct _DSA *v33; // rcx
  int v34; // eax
  struct _DSA **v35; // rax
  struct _DSA **v36; // rsi
  struct _DSA *v37; // rcx
  int *v38; // rax
  int v39; // edx
  int v40; // eax
  int v41; // r14d
  int j; // ebx
  struct _DSA *v43; // rcx
  int v44; // eax
  PVOID v45; // r15
  int k; // esi
  struct _DSA *v47; // rcx
  int v48; // edx
  _DWORD *v49; // rax
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v55; // [rsp+50h] [rbp-89h]
  __int64 v56; // [rsp+60h] [rbp-79h]
  _QWORD v57[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v58; // [rsp+78h] [rbp-61h]
  _DWORD v59[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v55 = 0uLL;
    v56 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    if ( *v8 )
      v6 = *(_DWORD *)*v8;
    inserted = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      inserted = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v55 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v55
        && (*((_QWORD *)&v55 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v8, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v7 = 0;
        v55 = 0LL;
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
      v13 = (char *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      memset_0(v59, 0, 0x48uLL);
      v59[0] = *(_DWORD *)(v9 - 28);
      v14 = v59[0];
      v15 = (int *)*((_QWORD *)v13 + 1);
      if ( v15 )
        v6 = *v15;
      v16 = 0;
      if ( v6 <= 0 )
      {
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v17 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 1), v16);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v17, v14) )
          break;
        if ( ++v16 >= v6 )
          goto LABEL_22;
      }
      v6 = 0;
      if ( v16 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v16 = DSA_InsertItem(*((HDSA *)v13 + 1), 0x7FFFFFFF, v59);
        if ( v16 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 1), v16);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v18[v18[1]++ + 2] = v10;
        v22 = (HDSA *)(v13 + 16);
        v57[0] = 0LL;
        v57[1] = 0LL;
        v58 = 0LL;
        LODWORD(v57[0]) = *(_DWORD *)(v9 - 8);
        v23 = CDSA_Base<_TargetInfo>::Search((HDSA *)v13 + 2, v19, v20, v21, LODWORD(v57[0]));
        if ( v23 >= 0 )
        {
LABEL_41:
          v29 = g_pfn_DSA_GetItemPtr(*v22, v23);
          if ( !v29[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            v29[8] = 1;
            *((_DWORD *)v29 + 3) = v10;
          }
          if ( *((_DWORD *)v29 + 5) == 0x80000000 || *((_DWORD *)v29 + 5) == 11 || *((_DWORD *)v29 + 5) == 13 )
            v13[28] = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            v29[18] = 1;
        }
        else
        {
          v24 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v58) = *(_DWORD *)v9;
          v25 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v58) = !v24;
          BYTE1(v58) = v25;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v24 )
          {
            v26 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v27 = (_DWORD *)(a1 + 60);
              v28 = (_QWORD *)(a1 + 20);
              do
              {
                if ( *v28 == *(_QWORD *)(a1 + 72LL * v10 + 20) && *(v27 - 8) == *(_DWORD *)(v9 - 8) )
                  *v27 = 1;
                v28 += 9;
                v27 += 18;
                --v26;
              }
              while ( v26 );
            }
            LOBYTE(v58) = 1;
          }
          v23 = DSA_InsertItem(*v22, 0x7FFFFFFF, v57);
          if ( v23 != -1 )
          {
            v7 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*((_DWORD *)v13 + 6);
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
    v30 = 0;
    v31 = 0;
    for ( i = 0; ; ++i )
    {
      v33 = *v8;
      v34 = *v8 ? *(_DWORD *)v33 : 0;
      if ( i >= v34 )
        break;
      v35 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v33, i);
      v36 = v35;
      if ( v35 )
      {
        v37 = v35[2];
        if ( v37 )
        {
          g_pfn_DSA_Sort(v37, (PFNDACOMPARE)TargetInfoSort, 0LL);
          v37 = v36[2];
        }
        v38 = (int *)v36[1];
        if ( v38 )
          v39 = *v38;
        else
          v39 = 0;
        v30 += v39;
        if ( v37 )
          v40 = *(_DWORD *)v37;
        else
          v40 = 0;
        v31 += v40;
      }
    }
    if ( v33 )
      g_pfn_DSA_Sort(v33, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v41 = 0;
    for ( j = 0; ; ++j )
    {
      v43 = *v8;
      v44 = *v8 ? *(_DWORD *)v43 : 0;
      if ( j >= v44 )
        break;
      v45 = g_pfn_DSA_GetItemPtr(v43, j);
      if ( v45 )
      {
        for ( k = 0; ; ++k )
        {
          v47 = (struct _DSA *)*((_QWORD *)v45 + 2);
          v48 = v47 ? *(_DWORD *)v47 : 0;
          if ( k >= v48 )
            break;
          v49 = g_pfn_DSA_GetItemPtr(v47, k);
          if ( v49 )
          {
            if ( *((_BYTE *)v49 + 16) )
              v49[1] = v41++;
            else
              v49[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
