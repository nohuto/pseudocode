/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030854
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063554 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1805417B4 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18003078C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_Sort @ 0x180030EE0 (DSA_Sort.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1805415FC (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x180547550 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180547574 (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  HDSA *v10; // r15
  int v11; // r12d
  int v12; // edi
  int v13; // r13d
  __int64 v14; // rsi
  int v15; // r15d
  int v16; // r14d
  int i; // esi
  struct _DSA *v18; // rcx
  int v19; // eax
  int v20; // r14d
  int j; // ebx
  struct _DSA *v22; // rcx
  int v23; // eax
  PVOID v24; // r15
  int k; // esi
  struct _DSA *v26; // rcx
  int v27; // edx
  _DWORD *v28; // rax
  HDSA v29; // rax
  int v30; // r14d
  int inserted; // ebx
  PVOID v32; // r15
  int *v33; // rax
  __int64 v34; // r12
  int v35; // r14d
  int v36; // ebx
  _DWORD *v37; // rax
  __int64 v38; // r12
  int *v39; // rax
  int v40; // r14d
  int v41; // ebx
  bool v42; // zf
  bool v43; // cl
  bool v44; // al
  _BYTE *v45; // rax
  struct _DSA **v46; // rax
  struct _DSA **v47; // rbx
  struct _DSA *v48; // rcx
  int *v49; // rax
  int v50; // ecx
  struct _DSA *v51; // rax
  const struct _AdapterInfo *ItemPtr; // rax
  const struct _SourceInfo *v54; // rax
  const struct _TargetInfo *v55; // rax
  __int64 v56; // r8
  _DWORD *v57; // rcx
  _QWORD *v58; // rdx
  __int64 pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v63; // [rsp+50h] [rbp-89h]
  __int64 v64; // [rsp+60h] [rbp-79h]
  _QWORD v65[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v66; // [rsp+78h] [rbp-61h]
  _DWORD v67[20]; // [rsp+80h] [rbp-59h] BYREF

  v10 = a4;
  v11 = a3;
  v12 = 0;
  ClearAdapterInfo(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  while ( v13 < v11 )
  {
    v64 = 0LL;
    pitem = *(_QWORD *)(v14 - 36);
    v29 = *v10;
    v63 = 0LL;
    if ( v29 )
      v30 = *(_DWORD *)v29;
    else
      v30 = 0;
    inserted = 0;
    if ( v30 <= 0 )
      goto LABEL_31;
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v10, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&pitem, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= v30 )
        goto LABEL_31;
    }
    if ( inserted < 0 )
    {
LABEL_31:
      *(_QWORD *)&v63 = DSA_Create(72, 2);
      if ( !(_QWORD)v63
        || (*((_QWORD *)&v63 + 1) = DSA_Create(24, 4)) == 0LL
        || (inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &pitem), inserted == -1) )
      {
        v12 = -2147024882;
        goto LABEL_59;
      }
      v12 = 0;
      v63 = 0LL;
    }
    v32 = g_pfn_DSA_GetItemPtr(*v10, inserted);
    memset_0(v67, 0, 0x48uLL);
    v33 = (int *)*((_QWORD *)v32 + 1);
    v34 = *(int *)(v14 - 28);
    v67[0] = *(_DWORD *)(v14 - 28);
    if ( v33 )
      v35 = *v33;
    else
      v35 = 0;
    v36 = 0;
    if ( v35 <= 0 )
      goto LABEL_38;
    while ( 1 )
    {
      v54 = (const struct _SourceInfo *)DSA_GetItemPtr(*((HDSA *)v32 + 1), v36);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v54, v34) )
        break;
      if ( ++v36 >= v35 )
        goto LABEL_38;
    }
    if ( v36 < 0 )
    {
LABEL_38:
      v36 = DSA_InsertItem(*((HDSA *)v32 + 1), 0x7FFFFFFF, v67);
      if ( v36 != -1 )
      {
        v12 = 0;
LABEL_40:
        v37 = DSA_GetItemPtr(*((HDSA *)v32 + 1), v36);
        if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
          v37[v37[1]++ + 2] = v13;
        v38 = *(unsigned int *)(v14 - 8);
        v65[0] = 0LL;
        v65[1] = 0LL;
        v66 = 0LL;
        v39 = (int *)*((_QWORD *)v32 + 2);
        LODWORD(v65[0]) = v38;
        if ( v39 )
          v40 = *v39;
        else
          v40 = 0;
        v41 = 0;
        if ( v40 > 0 )
        {
          while ( 1 )
          {
            v55 = (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v32 + 2), v41);
            if ( !(unsigned int)TargetInfoCompareID(0LL, v55, v38) )
              break;
            if ( ++v41 >= v40 )
              goto LABEL_45;
          }
          if ( v41 >= 0 )
            goto LABEL_51;
        }
LABEL_45:
        v42 = *(_DWORD *)(v14 + 24) == 0;
        HIDWORD(v66) = *(_DWORD *)v14;
        v43 = !v42;
        v44 = (*(_BYTE *)(v14 + 28) & 2) != 0;
        LOBYTE(v66) = !v42;
        v42 = (*(_BYTE *)(v14 + 32) & 1) == 0;
        BYTE1(v66) = v44;
        if ( v42 || v43 )
        {
          v11 = a3;
        }
        else
        {
          v11 = a3;
          if ( a3 > 0 )
          {
            v56 = (unsigned int)a3;
            v57 = (_DWORD *)(a1 + 60);
            v58 = (_QWORD *)(a1 + 20);
            do
            {
              if ( *v58 == *(_QWORD *)(a1 + 72LL * v13 + 20) && *(v57 - 8) == *(_DWORD *)(v14 - 8) )
                *v57 = 1;
              v58 += 9;
              v57 += 18;
              --v56;
            }
            while ( v56 );
          }
          LOBYTE(v66) = 1;
        }
        v41 = DSA_InsertItem(*((HDSA *)v32 + 2), 0x7FFFFFFF, v65);
        if ( v41 != -1 )
        {
          v12 = 0;
          if ( *(_DWORD *)(v14 + 24) )
            ++*((_DWORD *)v32 + 6);
LABEL_51:
          v45 = g_pfn_DSA_GetItemPtr(*((HDSA *)v32 + 2), v41);
          if ( !v45[8] && (*(_BYTE *)(v14 + 32) & 1) != 0 )
          {
            v45[8] = 1;
            *((_DWORD *)v45 + 3) = v13;
          }
          if ( *((_DWORD *)v45 + 5) == 0x80000000 || *((_DWORD *)v45 + 5) == 11 || *((_DWORD *)v45 + 5) == 13 )
            *((_BYTE *)v32 + 28) = 1;
          v10 = a4;
          v11 = a3;
          if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
            v45[18] = 1;
          goto LABEL_59;
        }
        v12 = -2147024882;
        goto LABEL_90;
      }
      v12 = -2147024882;
    }
    if ( v12 >= 0 )
      goto LABEL_40;
    v11 = a3;
LABEL_90:
    v10 = a4;
LABEL_59:
    ++v13;
    v14 += 72LL;
    if ( v12 < 0 )
      break;
  }
  if ( v12 >= 0 )
  {
    v15 = 0;
    v16 = 0;
    for ( i = 0; ; ++i )
    {
      v18 = *a4;
      v19 = *a4 ? *(_DWORD *)v18 : 0;
      if ( i >= v19 )
        break;
      v46 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v18, i);
      v47 = v46;
      if ( v46 )
      {
        if ( a7 )
        {
          v48 = v46[2];
          if ( v48 )
            DSA_Sort(v48, TargetInfoSort, 0LL);
        }
        v49 = (int *)v47[1];
        if ( v49 )
          v50 = *v49;
        else
          v50 = 0;
        v51 = v47[2];
        v15 += v50;
        if ( v51 )
          LODWORD(v51) = *(_DWORD *)v51;
        v16 += (int)v51;
      }
    }
    if ( a8 )
      *a8 = v15;
    if ( a9 )
      *a9 = v16;
    if ( a7 )
    {
      if ( *a4 )
        DSA_Sort(*a4, AdapterInfoSort, 0LL);
      v20 = 0;
      for ( j = 0; ; ++j )
      {
        v22 = *a4;
        v23 = *a4 ? *(_DWORD *)v22 : 0;
        if ( j >= v23 )
          break;
        v24 = g_pfn_DSA_GetItemPtr(v22, j);
        if ( v24 )
        {
          for ( k = 0; ; ++k )
          {
            v26 = (struct _DSA *)*((_QWORD *)v24 + 2);
            v27 = v26 ? *(_DWORD *)v26 : 0;
            if ( k >= v27 )
              break;
            v28 = g_pfn_DSA_GetItemPtr(v26, k);
            if ( v28 )
            {
              if ( *((_BYTE *)v28 + 16) )
                v28[1] = v20++;
              else
                v28[1] = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
