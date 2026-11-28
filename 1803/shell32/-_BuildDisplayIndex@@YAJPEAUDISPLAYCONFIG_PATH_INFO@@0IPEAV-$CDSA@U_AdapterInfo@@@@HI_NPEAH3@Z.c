/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800566E0
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063D98 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C4B04 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180056624 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180056BDC (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x180056BF8 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x180056C18 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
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
  HDSA *v10; // r13
  int v11; // esi
  int v12; // r15d
  int v13; // eax
  __int64 v14; // r14
  int v15; // edi
  int inserted; // ebx
  const struct _AdapterInfo *ItemPtr; // rax
  PVOID v18; // r13
  __int64 v19; // r12
  __int64 v20; // rdi
  int v21; // r15d
  int v22; // ebx
  const struct _SourceInfo *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r15
  int *v27; // rax
  int v28; // edi
  int v29; // ebx
  const struct _TargetInfo *v30; // rax
  bool v31; // zf
  bool v32; // cl
  bool v33; // al
  _BYTE *v34; // rax
  int v35; // r15d
  int v36; // r14d
  int i; // edi
  struct _DSA *v38; // rcx
  int v39; // eax
  int v40; // r14d
  int j; // ebx
  struct _DSA *v42; // rcx
  int v43; // eax
  PVOID v44; // r15
  int k; // edi
  struct _DSA *v46; // rcx
  int v47; // edx
  _DWORD *v48; // rax
  struct _DSA **v49; // rax
  struct _DSA **v50; // rbx
  struct _DSA *v51; // rcx
  int *v52; // rax
  int v53; // ecx
  int *v54; // rax
  int v55; // eax
  __int64 v57; // r10
  __int64 v58; // r8
  _DWORD *v59; // rcx
  _QWORD *v60; // rdx
  int v62; // [rsp+24h] [rbp-B5h]
  __int64 v64; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v65; // [rsp+38h] [rbp-A1h]
  __int64 v66; // [rsp+48h] [rbp-91h]
  __int64 v67; // [rsp+50h] [rbp-89h]
  _DWORD *v68; // [rsp+58h] [rbp-81h]
  _DWORD *v69; // [rsp+60h] [rbp-79h]
  _QWORD pitem[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v71; // [rsp+78h] [rbp-61h]
  _DWORD v72[20]; // [rsp+80h] [rbp-59h] BYREF

  v68 = a8;
  v10 = a4;
  v67 = a1;
  v11 = 0;
  v12 = a3;
  v69 = a9;
  ClearAdapterInfo(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  v62 = 0;
  while ( v13 < v12 )
  {
    v65 = 0uLL;
    v66 = 0LL;
    v64 = *(_QWORD *)(v14 - 36);
    if ( *v10 )
      v15 = *(_DWORD *)*v10;
    else
      v15 = 0;
    inserted = 0;
    if ( v15 <= 0 )
    {
LABEL_74:
      inserted = -1;
LABEL_75:
      *(_QWORD *)&v65 = DSA_Create(72, 2);
      if ( (_QWORD)v65
        && (*((_QWORD *)&v65 + 1) = DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &v64), inserted != -1) )
      {
        v11 = 0;
        v65 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
      goto LABEL_8;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v10, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v64, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= v15 )
        goto LABEL_74;
    }
    if ( inserted < 0 )
      goto LABEL_75;
LABEL_8:
    if ( v11 >= 0 )
    {
      v18 = g_pfn_DSA_GetItemPtr(*v10, inserted);
      memset_0(v72, 0, 0x48uLL);
      v72[0] = *(_DWORD *)(v14 - 28);
      v19 = v72[0];
      v20 = *((_QWORD *)v18 + 1);
      if ( v20 )
        v21 = *(_DWORD *)v20;
      else
        v21 = 0;
      v22 = 0;
      if ( v21 <= 0 )
        goto LABEL_71;
      while ( 1 )
      {
        v23 = 0LL;
        if ( v20 && v22 >= 0 && v22 < *(_DWORD *)v20 )
          v23 = (const struct _SourceInfo *)(*(_QWORD *)(v20 + 8) + (unsigned int)(v22 * *(_DWORD *)(v20 + 20)));
        if ( !(unsigned int)SourceInfoCompareID(0LL, v23, v19) )
          break;
        if ( ++v22 >= v21 )
          goto LABEL_71;
      }
      if ( v22 < 0 )
      {
LABEL_71:
        v11 = -2147024882;
        v22 = DSA_InsertItem((HDSA)v20, 0x7FFFFFFF, v72);
        if ( v22 != -1 )
          v11 = 0;
      }
      if ( v11 < 0 )
      {
        v12 = a3;
      }
      else
      {
        v24 = *((_QWORD *)v18 + 1);
        v25 = 0LL;
        if ( v24 && v22 >= 0 && v22 < *(_DWORD *)v24 )
          v25 = *(_QWORD *)(v24 + 8) + (unsigned int)(v22 * *(_DWORD *)(v24 + 20));
        if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
          *(_DWORD *)(v25 + 4LL * (int)(*(_DWORD *)(v25 + 4))++ + 8) = v62;
        v26 = *(unsigned int *)(v14 - 8);
        pitem[0] = 0LL;
        pitem[1] = 0LL;
        v71 = 0LL;
        v27 = (int *)*((_QWORD *)v18 + 2);
        LODWORD(pitem[0]) = v26;
        if ( v27 )
          v28 = *v27;
        else
          v28 = 0;
        v29 = 0;
        if ( v28 > 0 )
        {
          while ( 1 )
          {
            v30 = (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v18 + 2), v29);
            if ( !(unsigned int)TargetInfoCompareID(0LL, v30, v26) )
              break;
            if ( ++v29 >= v28 )
              goto LABEL_30;
          }
          if ( v29 >= 0 )
            goto LABEL_36;
        }
LABEL_30:
        v31 = *(_DWORD *)(v14 + 24) == 0;
        HIDWORD(v71) = *(_DWORD *)v14;
        v32 = !v31;
        v33 = (*(_BYTE *)(v14 + 28) & 2) != 0;
        LOBYTE(v71) = !v31;
        v31 = (*(_BYTE *)(v14 + 32) & 1) == 0;
        BYTE1(v71) = v33;
        if ( v31 || v32 )
        {
          v12 = a3;
        }
        else
        {
          v12 = a3;
          if ( a3 > 0 )
          {
            v57 = v67;
            v58 = (unsigned int)a3;
            v59 = (_DWORD *)(v67 + 60);
            v60 = (_QWORD *)(v67 + 20);
            do
            {
              if ( *v60 == *(_QWORD *)(v57 + 72LL * v62 + 20) && *(v59 - 8) == *(_DWORD *)(v14 - 8) )
                *v59 = 1;
              v60 += 9;
              v59 += 18;
              --v58;
            }
            while ( v58 );
          }
          LOBYTE(v71) = 1;
        }
        v29 = DSA_InsertItem(*((HDSA *)v18 + 2), 0x7FFFFFFF, pitem);
        if ( v29 != -1 )
        {
          v11 = 0;
          if ( *(_DWORD *)(v14 + 24) )
            ++*((_DWORD *)v18 + 6);
LABEL_36:
          v34 = g_pfn_DSA_GetItemPtr(*((HDSA *)v18 + 2), v29);
          if ( !v34[8] && (*(_BYTE *)(v14 + 32) & 1) != 0 )
          {
            v34[8] = 1;
            *((_DWORD *)v34 + 3) = v62;
          }
          if ( *((_DWORD *)v34 + 5) == 0x80000000 || *((_DWORD *)v34 + 5) == 11 || *((_DWORD *)v34 + 5) == 13 )
            *((_BYTE *)v18 + 28) = 1;
          v10 = a4;
          v12 = a3;
          if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
            v34[18] = 1;
          goto LABEL_44;
        }
        v11 = -2147024882;
      }
      v10 = a4;
    }
LABEL_44:
    v14 += 72LL;
    v13 = ++v62;
    if ( v11 < 0 )
      break;
  }
  if ( v11 >= 0 )
  {
    v35 = 0;
    v36 = 0;
    for ( i = 0; ; ++i )
    {
      v38 = *v10;
      v39 = *v10 ? *(_DWORD *)v38 : 0;
      if ( i >= v39 )
        break;
      v49 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v38, i);
      v50 = v49;
      if ( v49 )
      {
        if ( a7 )
        {
          v51 = v49[2];
          if ( v51 )
            DSA_Sort(v51, TargetInfoSort, 0LL);
        }
        v52 = (int *)v50[1];
        if ( v52 )
          v53 = *v52;
        else
          v53 = 0;
        v54 = (int *)v50[2];
        v35 += v53;
        if ( v54 )
          v55 = *v54;
        else
          v55 = 0;
        v36 += v55;
      }
    }
    if ( v68 )
      *v68 = v35;
    if ( v69 )
      *v69 = v36;
    if ( a7 )
    {
      if ( *v10 )
        DSA_Sort(*v10, AdapterInfoSort, 0LL);
      v40 = 0;
      for ( j = 0; ; ++j )
      {
        v42 = *v10;
        v43 = *v10 ? *(_DWORD *)v42 : 0;
        if ( j >= v43 )
          break;
        v44 = g_pfn_DSA_GetItemPtr(v42, j);
        if ( v44 )
        {
          for ( k = 0; ; ++k )
          {
            v46 = (struct _DSA *)*((_QWORD *)v44 + 2);
            v47 = v46 ? *(_DWORD *)v46 : 0;
            if ( k >= v47 )
              break;
            v48 = g_pfn_DSA_GetItemPtr(v46, k);
            if ( v48 )
            {
              if ( *((_BYTE *)v48 + 16) )
                v48[1] = v40++;
              else
                v48[1] = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
