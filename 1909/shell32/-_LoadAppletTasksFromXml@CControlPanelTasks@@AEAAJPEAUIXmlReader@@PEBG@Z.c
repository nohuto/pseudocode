/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E7320
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E6B00 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A98A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800E6758 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800E6E78 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E6F5C (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800ED070 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     ??_F?$CDSA@UMENUIDMAP@@@@QEAAXXZ @ 0x1800F0780 (--_F-$CDSA@UMENUIDMAP@@@@QEAAXXZ.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800F3E8C (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18041A298 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x18041A5BC (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        struct _DSA **this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // rsi
  __int64 *v9; // rbx
  __int64 v10; // rdi
  int v11; // edi
  unsigned __int16 *v12; // rax
  CControlPanelTasks *v13; // rcx
  unsigned __int16 *v14; // r14
  int v15; // eax
  int v16; // ebx
  bool v17; // zf
  __int64 v18; // r15
  CControlPanelTasks *v19; // rcx
  int v20; // esi
  char v21; // r12
  unsigned int v22; // eax
  bool v23; // bl
  unsigned int j; // ecx
  __int64 v25; // rbx
  HRESULT v26; // eax
  int v27; // esi
  int v28; // edi
  unsigned int k; // eax
  int v30; // eax
  LPCWCH v31; // rdi
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  char *v34; // r9
  int v35; // r14d
  _WORD *v36; // rdx
  unsigned __int64 v37; // rcx
  int v38; // r10d
  __int64 v39; // r8
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdi
  _WORD *v43; // rax
  _WORD *v44; // r10
  unsigned __int16 *v45; // rdx
  unsigned __int64 v46; // rax
  int v47; // r11d
  __int64 v48; // r9
  _WORD *v49; // r8
  unsigned int v50; // ecx
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdi
  char *v53; // r10
  unsigned int v54; // eax
  int v55; // esi
  WCHAR *v56; // rdx
  unsigned __int64 v57; // rcx
  int v58; // r11d
  __int64 v59; // r9
  _WORD *v60; // r8
  unsigned __int64 v61; // rdi
  int v62; // eax
  unsigned __int64 v63; // rdi
  struct _DSA *v64; // rcx
  unsigned int v65; // eax
  int v66; // eax
  int v67; // ebx
  bool v68; // zf
  int v69; // r14d
  unsigned int v70; // ecx
  LPCWCH v71; // rbx
  unsigned __int64 v72; // rdi
  unsigned __int64 v73; // rsi
  _WORD *v74; // rax
  _WORD *v75; // rdx
  unsigned __int64 v76; // rcx
  int v77; // r10d
  __int64 v78; // r8
  unsigned __int64 v79; // rdi
  unsigned __int64 v80; // rsi
  unsigned int m; // eax
  int v82; // eax
  unsigned __int64 v83; // rsi
  struct IXmlReaderVtbl *lpVtbl; // rax
  CControlPanelTasks *v85; // rcx
  void *v86; // r11
  unsigned __int16 *v87; // rcx
  signed __int64 v88; // r8
  __int64 v89; // rdx
  int v90; // r9d
  unsigned __int16 v91; // ax
  __int64 v92; // rcx
  unsigned __int16 *v93; // rax
  int v94; // r10d
  __int64 v95; // r8
  char *v96; // rdx
  signed __int64 v97; // r9
  __int16 v98; // ax
  __int64 v99; // rcx
  unsigned __int16 *v100; // rax
  int v101; // r10d
  char *v102; // rdx
  __int64 v103; // r8
  char *v104; // r9
  __int16 v105; // ax
  unsigned __int64 v106; // rbx
  unsigned __int64 v107; // rdi
  void *v108; // rax
  int Element; // ebx
  CControlPanelTasks *v110; // rcx
  __int64 v111; // rdi
  HDSA v112; // rax
  unsigned int v113; // ecx
  char *v114; // rax
  unsigned int v116; // eax
  int v117; // eax
  int v118; // ebx
  CControlPanelTasks *v119; // rcx
  int v120; // eax
  int v121; // eax
  unsigned int v122; // eax
  int v123; // eax
  int v124; // ebx
  int v125; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v126; // [rsp+48h] [rbp-B8h] BYREF
  struct _DSA **v127; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v131; // [rsp+90h] [rbp-70h]
  LPVOID v132; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h]
  struct ITaskCondition *v134; // [rsp+A8h] [rbp-58h] BYREF
  char v135; // [rsp+B0h] [rbp-50h]
  char v136; // [rsp+B1h] [rbp-4Fh]
  LPCWCH v137; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v138; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int i; // [rsp+E0h] [rbp-20h] BYREF
  int v140; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v141; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v142; // [rsp+100h] [rbp+0h] BYREF
  HDSA hdsa; // [rsp+110h] [rbp+10h]
  __int64 v144; // [rsp+118h] [rbp+18h] BYREF
  char v145; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v146[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v147; // [rsp+1A0h] [rbp+A0h]
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v149[520]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v150[2]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v127 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v141) )
    return 2147500037LL;
  v8 = this + 13;
  lpString1[0] = (LPCWCH)(this + 13);
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v141) != -1 )
    return 2147500037LL;
  v9 = &v144;
  v10 = 12LL;
  hdsa = 0LL;
  do
  {
    CDSA<MENUIDMAP>::`default constructor closure'(v9++);
    --v10;
  }
  while ( v10 );
  v11 = 2560;
  v125 = 2560;
  v142 = v141;
  v12 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v13 = 0LL;
  v126 = v12;
  i = 0;
  v14 = v12;
  while ( (_DWORD)v13 != 1 && (_DWORD)v13 != 15 )
  {
    v15 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
    v16 = v15;
    if ( v15 < 0 )
    {
      v16 = 1;
      goto LABEL_15;
    }
    if ( v15 )
      goto LABEL_15;
    v13 = (CControlPanelTasks *)i;
  }
  v16 = -2147467259;
  if ( (_DWORD)v13 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
  {
    v16 = 0;
  }
LABEL_15:
  v17 = v16 == 0;
  if ( v16 < 0 )
  {
    do
    {
      if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v13, a2, L"application") >= 0 )
        goto LABEL_231;
      v116 = 0;
      i = 0;
      while ( v116 != 1 && v116 != 15 )
      {
        v117 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
        v118 = v117;
        if ( v117 < 0 )
        {
          v118 = 1;
          goto LABEL_276;
        }
        if ( v117 )
          goto LABEL_276;
        v116 = i;
      }
      v118 = -2147467259;
      if ( v116 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
      {
        v118 = 0;
      }
LABEL_276:
      v17 = v118 == 0;
    }
    while ( v118 < 0 );
  }
  if ( !v17 )
    goto LABEL_231;
  while ( 2 )
  {
    if ( v14 )
      *v14 = 0;
    LODWORD(v18) = 0;
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"id",
           0LL) )
    {
      goto LABEL_141;
    }
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
      goto LABEL_141;
    if ( !hdsa )
    {
      hdsa = g_pfn_DSA_Create(40, 8);
      if ( !hdsa )
        goto LABEL_141;
    }
    memset_0(pitem, 0, 0x60uLL);
    if ( (unsigned int)GUIDFromStringW(lpString2, pitem) )
    {
      v20 = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"needsElevation",
              0LL) )
      {
        v20 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL);
        if ( CompareStringOrdinal(lpString2, -1, L"true", -1, 1) == 2 )
          v136 = 1;
      }
    }
    else
    {
      v20 = -2147467259;
    }
    v21 = 0;
    if ( v20 < 0 )
      goto LABEL_323;
    while ( !v21 )
    {
      v22 = 0;
      i = 0;
      while ( v22 != 1 && v22 != 15 )
      {
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
          goto LABEL_82;
        v22 = i;
      }
      v23 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v140) >= 0 && v140 == 15;
      v20 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
              a2,
              &lpString2,
              0LL);
      if ( v20 < 0 )
        goto LABEL_323;
      if ( CompareStringOrdinal(lpString2, -1, L"task", -1, 1) == 2 )
      {
        if ( !v23 )
          goto LABEL_323;
        v21 = 1;
      }
      else
      {
        if ( CompareStringOrdinal(lpString2, -1, L"name", -1, 1) == 2 && !v23 )
        {
          v50 = 0;
          i = 0;
          while ( v50 - 3 > 1 && v50 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
              goto LABEL_323;
            v50 = i;
          }
          if ( v50 == 15 )
            goto LABEL_323;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
            goto LABEL_323;
          memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString2, pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_323;
          v51 = -1LL;
          do
            ++v51;
          while ( pszOutBuf[v51] );
          v131 = 0LL;
          v52 = v51 + 1;
          if ( v51 + 1 < v51 )
            goto LABEL_323;
          if ( is_mul_ok(v52, 2uLL) )
          {
            v131 = CoTaskMemAlloc(2 * v52);
            v53 = (char *)v131;
            if ( !v131 )
              goto LABEL_323;
            v54 = 0;
            v55 = 0;
            if ( v52 > 0x7FFFFFFF )
            {
              if ( v51 != -1LL )
                goto LABEL_286;
            }
            else
            {
              if ( v51 < 0x7FFFFFFF )
              {
                v56 = pszOutBuf;
                v57 = v51 + 1;
                v58 = 0;
                v59 = 0LL;
                v60 = v131;
                while ( v57 != 1 && *v56 )
                {
                  *v60++ = *v56++;
                  ++v59;
                  if ( !--v57 )
                    goto LABEL_280;
                }
                if ( v57 )
                  goto LABEL_119;
LABEL_280:
                --v60;
                v58 = -2147024774;
                --v59;
LABEL_119:
                v54 = 0;
                v61 = v52 - v59;
                *v60 = 0;
                if ( v58 >= 0 && v61 > 1 && 2 * v61 > 2 )
                {
                  memset_0(&v53[2 * v59 + 2], 0, 2 * v61 - 2);
                  v54 = 0;
                }
                goto LABEL_121;
              }
              if ( v51 != -1LL )
LABEL_286:
                *(_WORD *)v131 = 0;
            }
          }
          else
          {
            v55 = -2147024362;
            v54 = 0;
          }
LABEL_121:
          if ( v55 < 0 )
            goto LABEL_323;
          v20 = 0;
          for ( i = 0; v54 != 15 && v54 != 1; v54 = i )
          {
            v62 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
            v20 = v62;
            if ( v62 < 0 )
              goto LABEL_287;
            if ( v62 )
              break;
          }
          goto LABEL_52;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"keywords", -1, 1) == 2 && !v23 && v14 )
        {
          i = 0;
          for ( j = 0; j - 3 > 1 && j != 15; j = i )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
              goto LABEL_323;
          }
          if ( j == 15
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
          {
            goto LABEL_323;
          }
          v25 = (int)v18;
          v26 = SHLoadIndirectString(lpString2, &v14[v25], v11 - v18, 0LL);
          v27 = v125;
          v28 = v26;
          if ( v26 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v120 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v119, &v126, &v125);
              v14 = v126;
              v28 = v120;
              v27 = v125;
              if ( v120 >= 0 )
              {
                v28 = SHLoadIndirectString(lpString2, &v126[v25], v125 - v18, 0LL);
                if ( v28 >= 0 )
                  goto LABEL_45;
              }
            }
            if ( v28 < 0 )
              goto LABEL_323;
          }
LABEL_45:
          v18 = -1LL;
          do
            ++v18;
          while ( v14[v18] );
          if ( (int)v18 > 0 && v14[(int)v18 - 1] != 59 )
          {
            if ( v27 < (int)v18 + 1 )
            {
              v121 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer((CControlPanelTasks *)0x3B, &v126, &v125);
              v14 = v126;
              v28 = v121;
              v27 = v125;
            }
            if ( v28 < 0 )
              goto LABEL_323;
            v28 = StringCchCatW(v14, v27, (char *)L";");
            if ( v28 < 0 )
              goto LABEL_323;
            LODWORD(v18) = v18 + 1;
          }
          if ( v28 < 0 )
            goto LABEL_323;
          v20 = 0;
          i = 0;
          for ( k = 0; k != 15 && k != 1; k = i )
          {
            v30 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
            v20 = v30;
            if ( v30 < 0 )
            {
LABEL_287:
              v20 = 1;
              goto LABEL_52;
            }
            if ( v30 )
              goto LABEL_52;
          }
          goto LABEL_52;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"command", -1, 1) == 2 && !v23 )
        {
          v69 = 0;
          v70 = 0;
          i = 0;
          while ( v70 - 3 > 1 && v70 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
              goto LABEL_323;
            v70 = i;
          }
          if ( v70 == 15 )
            goto LABEL_323;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
            goto LABEL_323;
          v71 = lpString2;
          v72 = -1LL;
          do
            ++v72;
          while ( lpString2[v72] );
          v73 = v72 + 1;
          pv = 0LL;
          if ( v72 + 1 < v72 )
            goto LABEL_323;
          if ( is_mul_ok(v73, 2uLL) )
          {
            v74 = CoTaskMemAlloc(2 * v73);
            pv = v74;
            if ( !v74 )
              goto LABEL_323;
            if ( v73 > 0x7FFFFFFF )
            {
              if ( v72 != -1LL )
                *v74 = 0;
            }
            else if ( v72 >= 0x7FFFFFFF )
            {
              if ( v72 != -1LL )
                *v74 = 0;
            }
            else
            {
              v75 = v74;
              if ( !v71 )
              {
                v71 = &pszStart;
                v72 = 0LL;
              }
              if ( v73 )
              {
                v76 = v73;
                v77 = 0;
                v78 = 0LL;
                v79 = v72 - v73;
                while ( v79 + v76 && *v71 )
                {
                  *v75++ = *v71++;
                  ++v78;
                  if ( !--v76 )
                  {
                    --v75;
                    v77 = -2147024774;
                    --v78;
                    break;
                  }
                }
                v80 = v73 - v78;
                *v75 = 0;
                if ( v77 >= 0 && v80 > 1 && 2 * v80 > 2 )
                  memset_0(&v74[v78 + 1], 0, 2 * v80 - 2);
              }
            }
          }
          else
          {
            v69 = -2147024362;
          }
          if ( v69 < 0 )
            goto LABEL_323;
          v20 = 0;
          i = 0;
          for ( m = 0; m != 15 && m != 1; m = i )
          {
            v82 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
            v20 = v82;
            if ( v82 < 0 )
            {
              v20 = 1;
              break;
            }
            if ( v82 )
              break;
          }
LABEL_187:
          v14 = v126;
          goto LABEL_52;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"controlpanel", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString2, -1, L"conditions", -1, 1) == 2 && !v23 )
            v20 = CControlPanelTasks::_LoadTaskCondition(v85, a2, &v134);
          goto LABEL_53;
        }
        if ( !pv || !*(_WORD *)pv )
        {
          v20 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"name",
                  0LL);
          if ( !v20 )
          {
            if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
              goto LABEL_323;
            v31 = lpString2;
            v32 = -1LL;
            do
              ++v32;
            while ( lpString2[v32] );
            v33 = v32 + 1;
            pv = 0LL;
            if ( v32 + 1 < v32 )
              goto LABEL_323;
            if ( is_mul_ok(v33, 2uLL) )
            {
              pv = CoTaskMemAlloc(2 * v33);
              v34 = (char *)pv;
              if ( !pv )
                goto LABEL_323;
              v35 = 0;
              if ( v33 > 0x7FFFFFFF )
              {
                if ( v32 != -1LL )
                  *(_WORD *)pv = 0;
              }
              else if ( v32 >= 0x7FFFFFFF )
              {
                if ( v32 != -1LL )
                  *(_WORD *)pv = 0;
              }
              else
              {
                v36 = pv;
                if ( !v31 )
                {
                  v31 = &pszStart;
                  v32 = 0LL;
                }
                if ( v33 )
                {
                  v37 = v33;
                  v38 = 0;
                  v39 = 0LL;
                  v40 = v32 - v33;
                  while ( v40 + v37 && *v31 )
                  {
                    *v36++ = *v31++;
                    ++v39;
                    if ( !--v37 )
                    {
                      --v36;
                      v38 = -2147024774;
                      --v39;
                      break;
                    }
                  }
                  v83 = v33 - v39;
                  *v36 = 0;
                  if ( v38 >= 0 && v83 > 1 && 2 * v83 > 2 )
                    memset_0(&v34[2 * v39 + 2], 0, 2 * v83 - 2);
                }
              }
            }
            else
            {
              v35 = -2147024362;
            }
            if ( v35 < 0 )
              goto LABEL_323;
            lpVtbl = a2->lpVtbl;
            v135 = 1;
            v20 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"page",
                    0LL);
            if ( v20 )
              goto LABEL_187;
            if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
              goto LABEL_323;
            memset_0(v149, 0, sizeof(v149));
            v86 = pv;
            v87 = v149;
            v88 = (_BYTE *)pv - (_BYTE *)v149;
            v89 = 520LL;
            v90 = 0;
            while ( v89 != -2147483126 )
            {
              v91 = *(unsigned __int16 *)((char *)v87 + v88);
              if ( !v91 )
                break;
              *v87++ = v91;
              if ( !--v89 )
              {
                --v87;
                v90 = -2147024774;
                break;
              }
            }
            *v87 = 0;
            if ( v90 < 0 )
              goto LABEL_323;
            v92 = 520LL;
            v93 = v149;
            while ( *v93 )
            {
              ++v93;
              if ( !--v92 )
                goto LABEL_323;
            }
            v94 = 0;
            v95 = 2147483646LL;
            v96 = (char *)v150 - 2 * v92;
            v97 = (char *)L"\\" - v96;
            while ( v95 )
            {
              v98 = *(_WORD *)&v96[v97];
              if ( !v98 )
                break;
              *(_WORD *)v96 = v98;
              --v95;
              v96 += 2;
              if ( !--v92 )
              {
                v96 -= 2;
                v94 = -2147024774;
                break;
              }
            }
            *(_WORD *)v96 = 0;
            if ( v94 < 0 )
              goto LABEL_323;
            v99 = 520LL;
            v100 = v149;
            while ( *v100 )
            {
              ++v100;
              if ( !--v99 )
                goto LABEL_323;
            }
            v101 = 0;
            v102 = (char *)v150 - 2 * v99;
            v103 = 2147483646LL;
            v104 = (char *)((char *)lpString2 - v102);
            while ( v103 )
            {
              v105 = *(_WORD *)&v104[(_QWORD)v102];
              if ( !v105 )
                break;
              *(_WORD *)v102 = v105;
              --v103;
              v102 += 2;
              if ( !--v99 )
              {
                v102 -= 2;
                v101 = -2147024774;
                break;
              }
            }
            *(_WORD *)v102 = 0;
            if ( v101 < 0 )
              goto LABEL_323;
            CoTaskMemFree(v86);
            v106 = -1LL;
            do
              ++v106;
            while ( v149[v106] );
            v107 = v106 + 1;
            pv = 0LL;
            if ( v106 + 1 < v106 || !is_mul_ok(v107, 2uLL) )
            {
              v20 = -2147024362;
              goto LABEL_187;
            }
            v108 = CoTaskMemAlloc(2 * v107);
            pv = v108;
            if ( !v108 )
            {
              v20 = -2147024882;
              goto LABEL_187;
            }
            v20 = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v108, v106 + 1, (char *)v149, v106, 0LL, 0LL, 0x300u);
            v14 = v126;
LABEL_52:
            v11 = v125;
          }
        }
      }
LABEL_53:
      if ( v20 < 0 )
        goto LABEL_323;
    }
LABEL_82:
    if ( v131 && pv && *(_WORD *)v131 && *(_WORD *)pv )
    {
      if ( v14 && *v14 )
      {
        v41 = -1LL;
        do
          ++v41;
        while ( v14[v41] );
        v42 = v41 + 1;
        v132 = 0LL;
        if ( v41 + 1 >= v41 && is_mul_ok(v42, 2uLL) )
        {
          v43 = CoTaskMemAlloc(2 * v42);
          v132 = v43;
          v44 = v43;
          if ( v43 )
          {
            v20 = 0;
            if ( v42 > 0x7FFFFFFF || v41 >= 0x7FFFFFFF )
            {
              if ( v41 != -1LL )
                *v43 = 0;
            }
            else
            {
              v45 = v14;
              v46 = v41 + 1;
              v47 = 0;
              v48 = 0LL;
              v49 = v44;
              while ( v46 != 1 && *v45 )
              {
                *v49++ = *v45++;
                ++v48;
                if ( !--v46 )
                  goto LABEL_315;
              }
              if ( v46 )
                goto LABEL_135;
LABEL_315:
              --v49;
              v47 = -2147024774;
              --v48;
LABEL_135:
              v63 = v42 - v48;
              *v49 = 0;
              if ( v47 >= 0 && v63 > 1 && 2 * v63 > 2 )
                memset_0(&v44[v48 + 1], 0, 2 * v63 - 2);
            }
          }
          else
          {
            v20 = -2147024882;
          }
        }
        else
        {
          v20 = -2147024362;
        }
        v11 = v125;
      }
      if ( v20 >= 0 )
      {
        v64 = *v127;
        pitem[1] = v141;
        if ( DSA_InsertItem(v64, 0x7FFFFFFF, pitem) != -1 )
        {
          v147 = 0LL;
          v146[1] = 0LL;
          v146[0] = pitem[0];
          if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v146) != -1 )
            goto LABEL_141;
        }
        CoTaskMemFree(v132);
      }
    }
LABEL_323:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v134);
    CoTaskMemFree(v131);
    CoTaskMemFree(pv);
    v14 = v126;
    v11 = v125;
LABEL_141:
    v65 = 0;
    i = 0;
    while ( v65 != 1 && v65 != 15 )
    {
      v66 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
      v67 = v66;
      if ( v66 < 0 )
      {
        v67 = 1;
        goto LABEL_151;
      }
      if ( v66 )
        goto LABEL_151;
      v65 = i;
    }
    v67 = -2147467259;
    if ( v65 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v137, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v137, -1, 1) == 2 )
    {
      v67 = 0;
    }
LABEL_151:
    v68 = v67 == 0;
    if ( v67 >= 0 )
    {
LABEL_152:
      if ( !v68 )
      {
        v8 = (HDSA *)lpString1[0];
        goto LABEL_231;
      }
      continue;
    }
    break;
  }
  while ( CControlPanelTasks::_ReachedCategoryOrEndElement(v19, a2, L"application") < 0 )
  {
    v122 = 0;
    i = 0;
    while ( v122 != 1 && v122 != 15 )
    {
      v123 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
      v124 = v123;
      if ( v123 < 0 )
      {
        v124 = 1;
        goto LABEL_336;
      }
      if ( v123 )
        goto LABEL_336;
      v122 = i;
    }
    v124 = -2147467259;
    if ( v122 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v138, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v138, -1, 1) == 2 )
    {
      v124 = 0;
    }
LABEL_336:
    v68 = v124 == 0;
    if ( v124 >= 0 )
      goto LABEL_152;
  }
  v8 = (HDSA *)lpString1[0];
LABEL_231:
  Element = 0;
  while ( 1 )
  {
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString1, 0LL) < 0 )
      goto LABEL_246;
    if ( CompareStringOrdinal(lpString1[0], -1, L"category", -1, 1) != 2 )
      break;
    if ( !v144 )
    {
      v111 = 0LL;
      while ( Element >= 0 )
      {
        v112 = g_pfn_DSA_Create(40, 8);
        *(&v144 + v111) = (__int64)v112;
        if ( v112 )
          Element = 0;
        else
          Element = -2147024882;
        if ( ++v111 >= 12 )
          goto LABEL_240;
      }
      goto LABEL_341;
    }
LABEL_240:
    if ( Element < 0 )
      goto LABEL_341;
    CControlPanelTasks::_AddTaskIdsToCategoryDSA((__int64)v110, a2, (__int64)&v144);
    Element = CPL_MoveToNextElement(a2, 0LL);
    if ( Element < 0 )
      goto LABEL_246;
  }
  if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v140) >= 0 && v140 == 15 )
    CompareStringOrdinal(lpString1[0], -1, L"application", -1, 1);
LABEL_246:
  if ( Element < 0 )
  {
LABEL_341:
    CControlPanelTasks::_APPLETTASKS_Destroy(v110, (struct APPLETTASKS *)&v142);
    goto LABEL_250;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v142) == -1 )
  {
    Element = -2147024882;
    goto LABEL_341;
  }
  Element = 0;
  hdsa = 0LL;
  v113 = 0;
  v114 = &v145;
  do
  {
    *((_QWORD *)v114 - 1) = 0LL;
    v113 += 12;
    *(_QWORD *)v114 = 0LL;
    *((_QWORD *)v114 + 1) = 0LL;
    *((_QWORD *)v114 + 2) = 0LL;
    *((_QWORD *)v114 + 3) = 0LL;
    *((_QWORD *)v114 + 4) = 0LL;
    *((_QWORD *)v114 + 5) = 0LL;
    *((_QWORD *)v114 + 6) = 0LL;
    *((_QWORD *)v114 + 7) = 0LL;
    *((_QWORD *)v114 + 8) = 0LL;
    *((_QWORD *)v114 + 9) = 0LL;
    *((_QWORD *)v114 + 10) = 0LL;
    v114 += 96;
  }
  while ( v113 < 0xC );
LABEL_250:
  if ( v14 )
    CoTaskMemFree(v14);
  return (unsigned int)Element;
}
