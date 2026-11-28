/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18041CCB8
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18041C4B4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Create @ 0x18001F0B0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800261A0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18041C398 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18041C3D0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18041CBB0 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18041CC20 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x180420FF0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        DISPLAYCONFIG_PATH_INFO *pPathInfo,
        DISPLAYCONFIG_PATH_INFO *cPathInfo,
        int pdsaAdapterInfo,
        CDSA<_AdapterInfo> *a4)
{
  int v4; // ebx
  int cItem; // r14d
  int v7; // edi
  CDSA<_AdapterInfo> *v8; // r12
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // rsi
  int v10; // r13d
  _DSA *m_hdsa; // rax
  int inserted; // ebx
  const _LUID *ItemPtr; // rax
  CDSA_Base<_TargetInfo> *v14; // r15
  __int64 id; // r12
  int *p_cItem; // rax
  int v17; // ebx
  const _SourceInfo *v18; // rax
  _DWORD *v19; // rax
  const _TargetInfo *v20; // rdx
  int v21; // r8d
  int (__fastcall *v22)(const _TargetInfo *, const _TargetInfo *, __int64); // r9
  _DSA **p_m_hdsa; // rbx
  int v24; // eax
  bool v25; // zf
  bool v26; // al
  __int64 v27; // r8
  int *p_targetAvailable; // rcx
  DISPLAYCONFIG_PATH_TARGET_INFO *p_targetInfo; // rdx
  _BYTE *v30; // rax
  int v31; // r15d
  int v32; // r14d
  int i; // ebx
  _DSA *v34; // rcx
  int v35; // eax
  _DSA **v36; // rax
  _DSA **v37; // rsi
  _DSA *v38; // rcx
  _DSA *v39; // rax
  int v40; // edx
  int v41; // eax
  int v42; // r14d
  int j; // ebx
  _DSA *v44; // rcx
  int v45; // eax
  void *v46; // r15
  int k; // esi
  _DSA *v48; // rcx
  int v49; // edx
  _DWORD *v50; // rax
  _AdapterInfo ai; // [rsp+48h] [rbp-91h] BYREF
  _TargetInfo ti; // [rsp+68h] [rbp-71h] BYREF
  _SourceInfo pitem; // [rsp+80h] [rbp-59h] BYREF

  v4 = pdsaAdapterInfo;
  cItem = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  p_outputTechnology = &pPathInfo->targetInfo.outputTechnology;
  v10 = 0;
  while ( v10 < v4 )
  {
    ai.id = *(_LUID *)(p_outputTechnology - 9);
    m_hdsa = v8->m_hdsa;
    memset(&ai.dsaSource, 0, 24);
    if ( m_hdsa )
      cItem = m_hdsa->cItem;
    inserted = 0;
    if ( cItem <= 0 )
    {
LABEL_8:
      inserted = -1;
      cItem = 0;
LABEL_9:
      ai.dsaSource.m_hdsa = g_pfn_DSA_Create(72, 2);
      if ( ai.dsaSource.m_hdsa
        && (ai.dsaTarget.m_hdsa = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(v8->m_hdsa, 0x7FFFFFFF, &ai), inserted != -1) )
      {
        v7 = 0;
        *(_OWORD *)&ai.dsaSource.m_hdsa = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const _LUID *)g_pfn_DSA_GetItemPtr(v8->m_hdsa, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&ai.id, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= cItem )
        goto LABEL_8;
    }
    cItem = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v14 = (CDSA_Base<_TargetInfo> *)g_pfn_DSA_GetItemPtr(v8->m_hdsa, inserted);
      memset_0(&pitem, 0, sizeof(pitem));
      pitem.id = *(p_outputTechnology - 7);
      id = pitem.id;
      p_cItem = &v14[1].m_hdsa->cItem;
      if ( p_cItem )
        cItem = *p_cItem;
      v17 = 0;
      if ( cItem <= 0 )
      {
LABEL_22:
        cItem = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = (const _SourceInfo *)g_pfn_DSA_GetItemPtr(v14[1].m_hdsa, v17);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v18, id) )
          break;
        if ( ++v17 >= cItem )
          goto LABEL_22;
      }
      cItem = 0;
      if ( v17 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v17 = DSA_InsertItem(v14[1].m_hdsa, 0x7FFFFFFF, &pitem);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = g_pfn_DSA_GetItemPtr(v14[1].m_hdsa, v17);
        if ( (p_outputTechnology[8] & 1) != 0 )
          v19[v19[1]++ + 2] = v10;
        p_m_hdsa = &v14[2].m_hdsa;
        memset(&ti, 0, sizeof(ti));
        ti.id = *(p_outputTechnology - 2);
        v24 = CDSA_Base<_TargetInfo>::Search(v14 + 2, v20, v21, v22, ti.id);
        if ( v24 >= 0 )
        {
LABEL_41:
          v30 = g_pfn_DSA_GetItemPtr(*p_m_hdsa, v24);
          if ( !v30[8] && (p_outputTechnology[8] & 1) != 0 )
          {
            v30[8] = 1;
            *((_DWORD *)v30 + 3) = v10;
          }
          if ( *((_DWORD *)v30 + 5) == 0x80000000 || *((_DWORD *)v30 + 5) == 11 || *((_DWORD *)v30 + 5) == 13 )
            BYTE4(v14[3].m_hdsa) = 1;
          if ( (p_outputTechnology[8] & 8) != 0 )
            v30[18] = 1;
        }
        else
        {
          v25 = *((_DWORD *)p_outputTechnology + 6) == 0;
          ti.outputTechnology = *p_outputTechnology;
          v26 = (p_outputTechnology[7] & 2) != 0;
          ti.fTargetAvailable = !v25;
          ti.fForcible = v26;
          if ( (p_outputTechnology[8] & 1) != 0 && v25 )
          {
            v27 = (unsigned int)pdsaAdapterInfo;
            if ( pdsaAdapterInfo > 0 )
            {
              p_targetAvailable = &pPathInfo->targetInfo.targetAvailable;
              p_targetInfo = &pPathInfo->targetInfo;
              do
              {
                if ( *(_QWORD *)&p_targetInfo->adapterId == *(_QWORD *)&pPathInfo[v10].targetInfo.adapterId
                  && *(p_targetAvailable - 8) == *((_DWORD *)p_outputTechnology - 2) )
                {
                  *p_targetAvailable = 1;
                }
                p_targetInfo = (DISPLAYCONFIG_PATH_TARGET_INFO *)((char *)p_targetInfo + 72);
                p_targetAvailable += 18;
                --v27;
              }
              while ( v27 );
            }
            ti.fTargetAvailable = 1;
          }
          v24 = DSA_InsertItem(*p_m_hdsa, 0x7FFFFFFF, &ti);
          if ( v24 != -1 )
          {
            v7 = 0;
            if ( *((_DWORD *)p_outputTechnology + 6) )
              ++LODWORD(v14[3].m_hdsa);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = a4;
    }
    v4 = pdsaAdapterInfo;
    ++v10;
    p_outputTechnology += 18;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v31 = 0;
    v32 = 0;
    for ( i = 0; ; ++i )
    {
      v34 = v8->m_hdsa;
      v35 = v8->m_hdsa ? v34->cItem : 0;
      if ( i >= v35 )
        break;
      v36 = (_DSA **)g_pfn_DSA_GetItemPtr(v34, i);
      v37 = v36;
      if ( v36 )
      {
        v38 = v36[2];
        if ( v38 )
        {
          g_pfn_DSA_Sort(v38, (int (__fastcall *)(void *, void *, __int64))TargetInfoSort, 0LL);
          v38 = v37[2];
        }
        v39 = v37[1];
        if ( v39 )
          v40 = v39->cItem;
        else
          v40 = 0;
        v31 += v40;
        if ( v38 )
          v41 = v38->cItem;
        else
          v41 = 0;
        v32 += v41;
      }
    }
    if ( v34 )
      g_pfn_DSA_Sort(v34, (int (__fastcall *)(void *, void *, __int64))AdapterInfoSort, 0LL);
    v42 = 0;
    for ( j = 0; ; ++j )
    {
      v44 = v8->m_hdsa;
      v45 = v8->m_hdsa ? v44->cItem : 0;
      if ( j >= v45 )
        break;
      v46 = g_pfn_DSA_GetItemPtr(v44, j);
      if ( v46 )
      {
        for ( k = 0; ; ++k )
        {
          v48 = (_DSA *)*((_QWORD *)v46 + 2);
          v49 = v48 ? v48->cItem : 0;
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
