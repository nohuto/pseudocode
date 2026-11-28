/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803E8B4C
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803E8344 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Create @ 0x180075990 (DSA_Create.c)
 *     DSA_InsertItem @ 0x18007C480 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x18009BD00 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1803E8234 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803E8260 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1803E8A4C (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1803E8ABC (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1803ECC70 (DSA_Sort.c)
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
  __int64 v24; // rax
  int v25; // eax
  bool v26; // zf
  bool v27; // al
  __int64 v28; // r8
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  _BYTE *v31; // rax
  int v32; // r15d
  int v33; // r14d
  int i; // ebx
  struct _DSA *v35; // rcx
  int v36; // eax
  struct _DSA **v37; // rax
  struct _DSA **v38; // rsi
  struct _DSA *v39; // rcx
  int *v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // r14d
  int j; // ebx
  struct _DSA *v45; // rcx
  int v46; // eax
  PVOID v47; // r15
  int k; // esi
  struct _DSA *v49; // rcx
  int v50; // edx
  _DWORD *v51; // rax
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v57; // [rsp+50h] [rbp-89h]
  __int64 v58; // [rsp+60h] [rbp-79h]
  __int128 v59; // [rsp+68h] [rbp-71h] BYREF
  __int64 v60; // [rsp+78h] [rbp-61h]
  _DWORD v61[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v58 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v11 = *v8;
    v57 = 0LL;
    if ( v11 )
      v6 = *(_DWORD *)v11;
    inserted = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      inserted = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v57 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v57
        && (*((_QWORD *)&v57 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v8, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v7 = 0;
        v57 = 0LL;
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
      memset_0(v61, 0, 0x48uLL);
      v61[0] = *(_DWORD *)(v9 - 28);
      v15 = v61[0];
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
        v17 = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v61);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v19[v19[1]++ + 2] = v10;
        v23 = (HDSA *)(v14 + 16);
        v60 = 0LL;
        v24 = *(unsigned int *)(v9 - 8);
        v59 = 0LL;
        LODWORD(v59) = v24;
        v25 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v20, v21, v22, v24);
        if ( v25 >= 0 )
        {
LABEL_41:
          v31 = g_pfn_DSA_GetItemPtr(*v23, v25);
          if ( !v31[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            v31[8] = 1;
            *((_DWORD *)v31 + 3) = v10;
          }
          if ( *((_DWORD *)v31 + 5) == 0x80000000 || *((_DWORD *)v31 + 5) == 11 || *((_DWORD *)v31 + 5) == 13 )
            v14[28] = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            v31[18] = 1;
        }
        else
        {
          v26 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v60) = *(_DWORD *)v9;
          v27 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v60) = !v26;
          BYTE1(v60) = v27;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v26 )
          {
            v28 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v29 = (_DWORD *)(a1 + 60);
              v30 = (_QWORD *)(a1 + 20);
              do
              {
                if ( *v30 == *(_QWORD *)(a1 + 72LL * v10 + 20) && *(v29 - 8) == *(_DWORD *)(v9 - 8) )
                  *v29 = 1;
                v30 += 9;
                v29 += 18;
                --v28;
              }
              while ( v28 );
            }
            LOBYTE(v60) = 1;
          }
          v25 = DSA_InsertItem(*v23, 0x7FFFFFFF, &v59);
          if ( v25 != -1 )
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
    v32 = 0;
    v33 = 0;
    for ( i = 0; ; ++i )
    {
      v35 = *v8;
      v36 = *v8 ? *(_DWORD *)v35 : 0;
      if ( i >= v36 )
        break;
      v37 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v35, i);
      v38 = v37;
      if ( v37 )
      {
        v39 = v37[2];
        if ( v39 )
        {
          g_pfn_DSA_Sort(v39, (PFNDACOMPARE)TargetInfoSort, 0LL);
          v39 = v38[2];
        }
        v40 = (int *)v38[1];
        if ( v40 )
          v41 = *v40;
        else
          v41 = 0;
        v32 += v41;
        if ( v39 )
          v42 = *(_DWORD *)v39;
        else
          v42 = 0;
        v33 += v42;
      }
    }
    if ( v35 )
      g_pfn_DSA_Sort(v35, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v43 = 0;
    for ( j = 0; ; ++j )
    {
      v45 = *v8;
      v46 = *v8 ? *(_DWORD *)v45 : 0;
      if ( j >= v46 )
        break;
      v47 = g_pfn_DSA_GetItemPtr(v45, j);
      if ( v47 )
      {
        for ( k = 0; ; ++k )
        {
          v49 = (struct _DSA *)*((_QWORD *)v47 + 2);
          v50 = v49 ? *(_DWORD *)v49 : 0;
          if ( k >= v50 )
            break;
          v51 = g_pfn_DSA_GetItemPtr(v49, k);
          if ( v51 )
          {
            if ( *((_BYTE *)v51 + 16) )
              v51[1] = v43++;
            else
              v51[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
