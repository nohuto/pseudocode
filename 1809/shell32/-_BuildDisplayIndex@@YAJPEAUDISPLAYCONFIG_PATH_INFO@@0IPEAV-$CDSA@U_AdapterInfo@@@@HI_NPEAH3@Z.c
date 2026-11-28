/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180030508
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800612A8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18053FA04 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180030440 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_Sort @ 0x180030C30 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18053F84C (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1805458A8 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1805458CC (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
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
  int v29; // r14d
  int inserted; // ebx
  PVOID v31; // r15
  int *v32; // rax
  __int64 v33; // r12
  int v34; // r14d
  int v35; // ebx
  _DWORD *v36; // rax
  __int64 v37; // r12
  int *v38; // rax
  int v39; // r14d
  int v40; // ebx
  bool v41; // zf
  bool v42; // cl
  bool v43; // al
  _BYTE *v44; // rax
  struct _DSA **v45; // rax
  struct _DSA **v46; // rbx
  struct _DSA *v47; // rcx
  int *v48; // rax
  int v49; // ecx
  struct _DSA *v50; // rax
  const struct _AdapterInfo *ItemPtr; // rax
  const struct _SourceInfo *v53; // rax
  const struct _TargetInfo *v54; // rax
  __int64 v55; // r10
  __int64 v56; // r8
  _DWORD *v57; // rcx
  _QWORD *v58; // rdx
  __int64 pitem; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v62; // [rsp+38h] [rbp-A1h]
  __int64 v63; // [rsp+48h] [rbp-91h]
  __int64 v64; // [rsp+50h] [rbp-89h]
  _DWORD *v65; // [rsp+58h] [rbp-81h]
  _DWORD *v66; // [rsp+60h] [rbp-79h]
  _QWORD v67[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v68; // [rsp+78h] [rbp-61h]
  _DWORD v69[20]; // [rsp+80h] [rbp-59h] BYREF

  v64 = a1;
  v10 = a4;
  v65 = a8;
  v66 = a9;
  v11 = a3;
  v12 = 0;
  ClearAdapterInfo(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  while ( v13 < v11 )
  {
    v62 = 0uLL;
    v63 = 0LL;
    pitem = *(_QWORD *)(v14 - 36);
    if ( *v10 )
      v29 = *(_DWORD *)*v10;
    else
      v29 = 0;
    inserted = 0;
    if ( v29 <= 0 )
      goto LABEL_31;
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v10, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&pitem, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= v29 )
        goto LABEL_31;
    }
    if ( inserted < 0 )
    {
LABEL_31:
      *(_QWORD *)&v62 = DSA_Create(72, 2);
      if ( !(_QWORD)v62
        || (*((_QWORD *)&v62 + 1) = DSA_Create(24, 4)) == 0LL
        || (inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &pitem), inserted == -1) )
      {
        v12 = -2147024882;
        goto LABEL_59;
      }
      v12 = 0;
      v62 = 0LL;
    }
    v31 = g_pfn_DSA_GetItemPtr(*v10, inserted);
    memset_0(v69, 0, 0x48uLL);
    v32 = (int *)*((_QWORD *)v31 + 1);
    v33 = *(int *)(v14 - 28);
    v69[0] = *(_DWORD *)(v14 - 28);
    if ( v32 )
      v34 = *v32;
    else
      v34 = 0;
    v35 = 0;
    if ( v34 <= 0 )
      goto LABEL_38;
    while ( 1 )
    {
      v53 = (const struct _SourceInfo *)DSA_GetItemPtr(*((HDSA *)v31 + 1), v35);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v53, v33) )
        break;
      if ( ++v35 >= v34 )
        goto LABEL_38;
    }
    if ( v35 < 0 )
    {
LABEL_38:
      v35 = DSA_InsertItem(*((HDSA *)v31 + 1), 0x7FFFFFFF, v69);
      if ( v35 != -1 )
      {
        v12 = 0;
LABEL_40:
        v36 = DSA_GetItemPtr(*((HDSA *)v31 + 1), v35);
        if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
          v36[v36[1]++ + 2] = v13;
        v37 = *(unsigned int *)(v14 - 8);
        v67[0] = 0LL;
        v67[1] = 0LL;
        v68 = 0LL;
        v38 = (int *)*((_QWORD *)v31 + 2);
        LODWORD(v67[0]) = v37;
        if ( v38 )
          v39 = *v38;
        else
          v39 = 0;
        v40 = 0;
        if ( v39 > 0 )
        {
          while ( 1 )
          {
            v54 = (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v31 + 2), v40);
            if ( !(unsigned int)TargetInfoCompareID(0LL, v54, v37) )
              break;
            if ( ++v40 >= v39 )
              goto LABEL_45;
          }
          if ( v40 >= 0 )
            goto LABEL_51;
        }
LABEL_45:
        v41 = *(_DWORD *)(v14 + 24) == 0;
        HIDWORD(v68) = *(_DWORD *)v14;
        v42 = !v41;
        v43 = (*(_BYTE *)(v14 + 28) & 2) != 0;
        LOBYTE(v68) = !v41;
        v41 = (*(_BYTE *)(v14 + 32) & 1) == 0;
        BYTE1(v68) = v43;
        if ( v41 || v42 )
        {
          v11 = a3;
        }
        else
        {
          v11 = a3;
          if ( a3 > 0 )
          {
            v55 = v64;
            v56 = (unsigned int)a3;
            v57 = (_DWORD *)(v64 + 60);
            v58 = (_QWORD *)(v64 + 20);
            do
            {
              if ( *v58 == *(_QWORD *)(v55 + 72LL * v13 + 20) && *(v57 - 8) == *(_DWORD *)(v14 - 8) )
                *v57 = 1;
              v58 += 9;
              v57 += 18;
              --v56;
            }
            while ( v56 );
          }
          LOBYTE(v68) = 1;
        }
        v40 = DSA_InsertItem(*((HDSA *)v31 + 2), 0x7FFFFFFF, v67);
        if ( v40 != -1 )
        {
          v12 = 0;
          if ( *(_DWORD *)(v14 + 24) )
            ++*((_DWORD *)v31 + 6);
LABEL_51:
          v44 = g_pfn_DSA_GetItemPtr(*((HDSA *)v31 + 2), v40);
          if ( !v44[8] && (*(_BYTE *)(v14 + 32) & 1) != 0 )
          {
            v44[8] = 1;
            *((_DWORD *)v44 + 3) = v13;
          }
          if ( *((_DWORD *)v44 + 5) == 0x80000000 || *((_DWORD *)v44 + 5) == 11 || *((_DWORD *)v44 + 5) == 13 )
            *((_BYTE *)v31 + 28) = 1;
          v10 = a4;
          v11 = a3;
          if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
            v44[18] = 1;
          goto LABEL_59;
        }
        v12 = -2147024882;
        goto LABEL_89;
      }
      v12 = -2147024882;
    }
    if ( v12 >= 0 )
      goto LABEL_40;
    v11 = a3;
LABEL_89:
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
      v45 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v18, i);
      v46 = v45;
      if ( v45 )
      {
        if ( a7 )
        {
          v47 = v45[2];
          if ( v47 )
            DSA_Sort(v47, TargetInfoSort, 0LL);
        }
        v48 = (int *)v46[1];
        if ( v48 )
          v49 = *v48;
        else
          v49 = 0;
        v50 = v46[2];
        v15 += v49;
        if ( v50 )
          LODWORD(v50) = *(_DWORD *)v50;
        v16 += (int)v50;
      }
    }
    if ( v65 )
      *v65 = v15;
    if ( v66 )
      *v66 = v16;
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
