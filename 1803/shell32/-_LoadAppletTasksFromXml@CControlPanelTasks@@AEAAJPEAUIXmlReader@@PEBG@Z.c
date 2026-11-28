/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800B9980
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800BA9C0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     StringCopyWorkerW @ 0x180037D20 (StringCopyWorkerW.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800B84E4 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800B8B40 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800B8E58 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800B91E4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x1800BAD3C (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800BB078 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800BBD04 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800BBD30 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x1803B21F8 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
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
  int v9; // edi
  CControlPanelTasks *v10; // rcx
  unsigned __int16 *v11; // r14
  int v12; // eax
  int v13; // ebx
  bool v14; // zf
  __int64 v15; // r15
  CControlPanelTasks *v16; // rcx
  int v17; // esi
  char v18; // r12
  unsigned int v19; // eax
  bool v20; // bl
  unsigned int k; // ecx
  __int64 v22; // rbx
  HRESULT v23; // eax
  int v24; // esi
  int v25; // edi
  CControlPanelTasks *v26; // rcx
  unsigned int m; // eax
  int v28; // eax
  char *v29; // rdi
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rsi
  wchar_t *v32; // rax
  int v33; // r14d
  struct IXmlReaderVtbl *lpVtbl; // rax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  _WORD *v37; // rax
  _WORD *v38; // r10
  unsigned __int16 *v39; // rdx
  unsigned __int64 v40; // rax
  int v41; // r11d
  __int64 v42; // r9
  _WORD *v43; // r8
  unsigned __int64 v44; // rdi
  struct _DSA *v45; // rcx
  unsigned int v46; // eax
  int v47; // eax
  int v48; // ebx
  unsigned int i; // ecx
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rdi
  char *v52; // r10
  int v53; // esi
  WCHAR *v54; // rdx
  unsigned __int64 v55; // rcx
  int v56; // r11d
  __int64 v57; // r9
  _WORD *v58; // r8
  unsigned __int64 v59; // rdi
  unsigned int j; // eax
  int v61; // eax
  bool v62; // zf
  unsigned int n; // ecx
  LPCWCH v64; // rbx
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rsi
  STRSAFE_PCNZWCH v67; // r9
  int v68; // r14d
  wchar_t *v69; // rdx
  unsigned __int64 v70; // rcx
  int v71; // r10d
  __int64 v72; // r8
  unsigned __int64 v73; // rdi
  unsigned __int64 v74; // rsi
  unsigned int ii; // eax
  int v76; // eax
  CControlPanelTasks *v77; // rcx
  size_t *v78; // r8
  __int64 v79; // rcx
  wchar_t *v80; // rax
  int v81; // r10d
  __int64 v82; // r8
  char *v83; // rdx
  char *v84; // r9
  __int16 v85; // ax
  __int64 v86; // rcx
  wchar_t *v87; // rax
  int v88; // r10d
  char *v89; // rdx
  __int64 v90; // r8
  char *v91; // r9
  __int16 v92; // ax
  void *v93; // rcx
  unsigned __int64 v94; // rbx
  unsigned __int64 v95; // rdi
  int Element; // ebx
  CControlPanelTasks *v97; // rcx
  __int64 v98; // rdi
  HDSA v99; // rax
  unsigned int v100; // eax
  _QWORD *v101; // rcx
  unsigned int v103; // eax
  int v104; // eax
  int v105; // ebx
  CControlPanelTasks *v106; // rcx
  int v107; // eax
  int v108; // eax
  unsigned int v109; // eax
  int v110; // eax
  int v111; // ebx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  int v113; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v114; // [rsp+48h] [rbp-B8h] BYREF
  struct _DSA **v115; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v119; // [rsp+90h] [rbp-70h]
  LPVOID pv; // [rsp+98h] [rbp-68h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v122; // [rsp+A8h] [rbp-58h] BYREF
  char v123; // [rsp+B0h] [rbp-50h]
  char v124; // [rsp+B1h] [rbp-4Fh]
  LPCWCH v125; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v126; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v127; // [rsp+E0h] [rbp-20h] BYREF
  int v128; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v129; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v130; // [rsp+100h] [rbp+0h] BYREF
  HDSA hdsa; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v132[13]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v133[3]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  wchar_t pszDest[520]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v136[2]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v115 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v129) )
    return 2147500037LL;
  v8 = this + 13;
  lpString1[0] = (LPCWCH)(this + 13);
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v129) != -1 )
    return 2147500037LL;
  memset_0(&hdsa, 0, 0x68uLL);
  v9 = 2560;
  v113 = 2560;
  v130 = v129;
  v114 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v10 = 0LL;
  v11 = v114;
  v127 = 0;
  while ( (_DWORD)v10 != 1 && (_DWORD)v10 != 15 )
  {
    v12 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
    v13 = v12;
    if ( v12 < 0 )
    {
      v13 = 1;
      goto LABEL_13;
    }
    if ( v12 )
      goto LABEL_13;
    v10 = (CControlPanelTasks *)v127;
  }
  v13 = -2147467259;
  if ( (_DWORD)v10 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
  {
    v13 = 0;
  }
LABEL_13:
  v14 = v13 == 0;
  if ( v13 < 0 )
  {
    do
    {
      if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v10, a2, L"application") >= 0 )
        goto LABEL_215;
      v103 = 0;
      v127 = 0;
      while ( v103 != 1 && v103 != 15 )
      {
        v104 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
        v105 = v104;
        if ( v104 < 0 )
        {
          v105 = 1;
          goto LABEL_259;
        }
        if ( v104 )
          goto LABEL_259;
        v103 = v127;
      }
      v105 = -2147467259;
      if ( v103 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2, -1, 1) == 2 )
      {
        v105 = 0;
      }
LABEL_259:
      v14 = v105 == 0;
    }
    while ( v105 < 0 );
  }
  if ( !v14 )
    goto LABEL_215;
  while ( 2 )
  {
    if ( v11 )
      *v11 = 0;
    LODWORD(v15) = 0;
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"id",
           0LL)
      || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0
      || !hdsa && !(unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&hdsa) )
    {
      goto LABEL_102;
    }
    memset_0(pitem, 0, 0x60uLL);
    if ( (unsigned int)GUIDFromStringW(lpString2, pitem) )
    {
      v17 = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"needsElevation",
              0LL) )
      {
        v17 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL);
        if ( CompareStringOrdinal(lpString2, -1, L"true", -1, 1) == 2 )
          v124 = 1;
      }
    }
    else
    {
      v17 = -2147467259;
    }
    v18 = 0;
    if ( v17 < 0 )
      goto LABEL_302;
    while ( !v18 )
    {
      v19 = 0;
      v127 = 0;
      while ( v19 != 1 && v19 != 15 )
      {
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127) )
          goto LABEL_77;
        v19 = v127;
      }
      v20 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v128) >= 0 && v128 == 15;
      v17 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
              a2,
              &lpString2,
              0LL);
      if ( v17 < 0 )
        goto LABEL_302;
      if ( CompareStringOrdinal(lpString2, -1, L"task", -1, 1) == 2 )
      {
        if ( !v20 )
          goto LABEL_302;
        v18 = 1;
      }
      else
      {
        if ( CompareStringOrdinal(lpString2, -1, L"name", -1, 1) == 2 && !v20 )
        {
          v127 = 0;
          for ( i = 0; i - 3 > 1 && i != 15; i = v127 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127) )
              goto LABEL_302;
          }
          if ( i == 15 )
            goto LABEL_302;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
            goto LABEL_302;
          memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString2, pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_302;
          v50 = -1LL;
          do
            ++v50;
          while ( pszOutBuf[v50] );
          v51 = v50 + 1;
          v119 = 0LL;
          if ( v50 + 1 < v50 )
            goto LABEL_302;
          v119 = 0LL;
          if ( is_mul_ok(v51, 2uLL) )
          {
            v119 = CoTaskMemAlloc(2 * v51);
            v52 = (char *)v119;
            if ( !v119 )
              goto LABEL_302;
            v53 = 0;
            if ( v51 > 0x7FFFFFFF )
            {
              if ( v50 != -1LL )
                *(_WORD *)v119 = 0;
            }
            else if ( v50 >= 0x7FFFFFFF )
            {
              if ( v50 != -1LL )
                *(_WORD *)v119 = 0;
            }
            else
            {
              v54 = pszOutBuf;
              v55 = v50 + 1;
              v56 = 0;
              v57 = 0LL;
              v58 = v119;
              while ( v55 != 1 && *v54 )
              {
                *v58++ = *v54++;
                ++v57;
                if ( !--v55 )
                  goto LABEL_264;
              }
              if ( v55 )
                goto LABEL_127;
LABEL_264:
              --v58;
              v56 = -2147024774;
              --v57;
LABEL_127:
              v59 = v51 - v57;
              *v58 = 0;
              if ( v56 >= 0 && v59 > 1 && 2 * v59 > 2 )
                memset_0(&v52[2 * v57 + 2], 0, 2 * v59 - 2);
            }
          }
          else
          {
            v53 = -2147024362;
          }
          if ( v53 < 0 )
            goto LABEL_302;
          v17 = 0;
          v127 = 0;
          for ( j = 0; j != 15 && j != 1; j = v127 )
          {
            v61 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
            v17 = v61;
            if ( v61 < 0 )
              goto LABEL_277;
            if ( v61 )
              break;
          }
          goto LABEL_50;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"keywords", -1, 1) == 2 && !v20 && v11 )
        {
          v127 = 0;
          for ( k = 0; k - 3 > 1 && k != 15; k = v127 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127) )
              goto LABEL_302;
          }
          if ( k == 15
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
          {
            goto LABEL_302;
          }
          v22 = (int)v15;
          v23 = SHLoadIndirectString(lpString2, &v11[v22], v9 - v15, 0LL);
          v24 = v113;
          v25 = v23;
          if ( v23 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v107 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v106, &v114, &v113);
              v11 = v114;
              v25 = v107;
              v24 = v113;
              if ( v107 >= 0 )
              {
                v25 = SHLoadIndirectString(lpString2, &v114[v22], v113 - v15, 0LL);
                if ( v25 >= 0 )
                  goto LABEL_43;
              }
            }
            if ( v25 < 0 )
              goto LABEL_302;
          }
LABEL_43:
          v15 = -1LL;
          do
            ++v15;
          while ( v11[v15] );
          if ( (int)v15 > 0 )
          {
            v26 = (CControlPanelTasks *)((int)v15 - 1);
            if ( v11[(_QWORD)v26] != 59 )
            {
              if ( v24 < (int)v15 + 1 )
              {
                v108 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v26, &v114, &v113);
                v11 = v114;
                v25 = v108;
                v24 = v113;
              }
              if ( v25 < 0 )
                goto LABEL_302;
              v25 = StringCchCatW(v11, v24, (char *)L";");
              if ( v25 < 0 )
                goto LABEL_302;
              LODWORD(v15) = v15 + 1;
            }
          }
          if ( v25 < 0 )
            goto LABEL_302;
          v17 = 0;
          v127 = 0;
          for ( m = 0; m != 15 && m != 1; m = v127 )
          {
            v28 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
            v17 = v28;
            if ( v28 < 0 )
            {
LABEL_277:
              v17 = 1;
              break;
            }
            if ( v28 )
              break;
          }
LABEL_50:
          v9 = v113;
          goto LABEL_51;
        }
        if ( CompareStringOrdinal(lpString2, -1, L"command", -1, 1) != 2 || v20 )
        {
          if ( CompareStringOrdinal(lpString2, -1, L"controlpanel", -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, L"conditions", -1, 1) == 2 && !v20 )
              v17 = CControlPanelTasks::_LoadTaskCondition(v77, a2, &v122);
            goto LABEL_51;
          }
          if ( !pszSrc || !*pszSrc )
          {
            v17 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"name",
                    0LL);
            if ( !v17 )
            {
              if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                     a2,
                     &lpString2,
                     0LL) < 0 )
                goto LABEL_302;
              v29 = (char *)lpString2;
              v30 = -1LL;
              do
                ++v30;
              while ( lpString2[v30] );
              v31 = v30 + 1;
              pszSrc = 0LL;
              if ( v30 + 1 < v30 )
                goto LABEL_302;
              pszSrc = 0LL;
              if ( is_mul_ok(v31, 2uLL) )
              {
                v32 = (wchar_t *)CoTaskMemAlloc(2 * v31);
                pszSrc = v32;
                if ( !v32 )
                  goto LABEL_302;
                v33 = 0;
                StringCchCopyNExW(v32, v30 + 1, v29, v30, 0LL, 0LL, 0x300u);
              }
              else
              {
                v33 = -2147024362;
              }
              if ( v33 < 0 )
                goto LABEL_302;
              lpVtbl = a2->lpVtbl;
              v123 = 1;
              v17 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"page",
                      0LL);
              if ( !v17 )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       &lpString2,
                       0LL) < 0 )
                  goto LABEL_302;
                memset_0(pszDest, 0, sizeof(pszDest));
                if ( StringCopyWorkerW(pszDest, 0x208uLL, v78, pszSrc, *(size_t *)bIgnoreCase) < 0 )
                  goto LABEL_302;
                v79 = 520LL;
                v80 = pszDest;
                while ( *v80 )
                {
                  ++v80;
                  if ( !--v79 )
                    goto LABEL_302;
                }
                v81 = 0;
                v82 = 2147483646LL;
                v83 = (char *)v136 - 2 * v79;
                v84 = (char *)((char *)L"\\" - v83);
                while ( v82 )
                {
                  v85 = *(_WORD *)&v84[(_QWORD)v83];
                  if ( !v85 )
                    break;
                  *(_WORD *)v83 = v85;
                  --v82;
                  v83 += 2;
                  if ( !--v79 )
                  {
                    v83 -= 2;
                    v81 = -2147024774;
                    break;
                  }
                }
                *(_WORD *)v83 = 0;
                if ( v81 < 0 )
                  goto LABEL_302;
                v86 = 520LL;
                v87 = pszDest;
                while ( *v87 )
                {
                  ++v87;
                  if ( !--v86 )
                    goto LABEL_302;
                }
                v88 = 0;
                v89 = (char *)v136 - 2 * v86;
                v90 = 2147483646LL;
                v91 = (char *)((char *)lpString2 - v89);
                while ( v90 )
                {
                  v92 = *(_WORD *)&v91[(_QWORD)v89];
                  if ( !v92 )
                    break;
                  *(_WORD *)v89 = v92;
                  --v90;
                  v89 += 2;
                  if ( !--v86 )
                  {
                    v89 -= 2;
                    v88 = -2147024774;
                    break;
                  }
                }
                *(_WORD *)v89 = 0;
                if ( v88 < 0 )
                  goto LABEL_302;
                CoTaskMemFree((LPVOID)pszSrc);
                v94 = -1LL;
                do
                  ++v94;
                while ( pszDest[v94] );
                v95 = v94 + 1;
                pszSrc = 0LL;
                if ( v94 + 1 >= v94 && (pszSrc = 0LL, is_mul_ok(v95, 2uLL)) )
                {
                  v17 = CTCoAllocPolicy::Alloc(v93, (v95 * (unsigned __int128)2uLL) >> 64, 2 * v95, (void **)&pszSrc);
                  if ( v17 >= 0 )
                  {
                    StringCchCopyNExW((STRSAFE_LPWSTR)pszSrc, v94 + 1, (char *)pszDest, v94, 0LL, 0LL, 0x300u);
                    v9 = v113;
                    v11 = v114;
                    goto LABEL_51;
                  }
                }
                else
                {
                  v17 = -2147024362;
                }
              }
              v9 = v113;
              v11 = v114;
            }
          }
        }
        else
        {
          v127 = 0;
          for ( n = 0; n - 3 > 1 && n != 15; n = v127 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127) )
              goto LABEL_302;
          }
          if ( n == 15 )
            goto LABEL_302;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) < 0 )
            goto LABEL_302;
          v64 = lpString2;
          v65 = -1LL;
          do
            ++v65;
          while ( lpString2[v65] );
          v66 = v65 + 1;
          pszSrc = 0LL;
          if ( v65 + 1 < v65 )
            goto LABEL_302;
          pszSrc = 0LL;
          if ( is_mul_ok(v66, 2uLL) )
          {
            pszSrc = (STRSAFE_PCNZWCH)CoTaskMemAlloc(2 * v66);
            v67 = pszSrc;
            if ( !pszSrc )
              goto LABEL_302;
            v68 = 0;
            if ( v66 > 0x7FFFFFFF )
            {
              if ( v65 != -1LL )
                *pszSrc = 0;
            }
            else if ( v65 >= 0x7FFFFFFF )
            {
              if ( v65 != -1LL )
                *pszSrc = 0;
            }
            else
            {
              v69 = (wchar_t *)pszSrc;
              if ( !v64 )
              {
                v64 = &pszStart;
                v65 = 0LL;
              }
              if ( v66 )
              {
                v70 = v66;
                v71 = 0;
                v72 = 0LL;
                v73 = v65 - v66;
                while ( v73 + v70 && *v64 )
                {
                  *v69++ = *v64++;
                  ++v72;
                  if ( !--v70 )
                  {
                    --v69;
                    v71 = -2147024774;
                    --v72;
                    break;
                  }
                }
                v74 = v66 - v72;
                *v69 = 0;
                if ( v71 >= 0 && v74 > 1 && 2 * v74 > 2 )
                  memset_0((void *)&v67[v72 + 1], 0, 2 * v74 - 2);
              }
            }
          }
          else
          {
            v68 = -2147024362;
          }
          if ( v68 < 0 )
            goto LABEL_302;
          v17 = 0;
          v127 = 0;
          for ( ii = 0; ii != 15 && ii != 1; ii = v127 )
          {
            v76 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
            v17 = v76;
            if ( v76 < 0 )
            {
              v17 = 1;
              break;
            }
            if ( v76 )
              break;
          }
          v11 = v114;
          v9 = v113;
        }
      }
LABEL_51:
      if ( v17 < 0 )
        goto LABEL_302;
    }
LABEL_77:
    if ( v119 && pszSrc && *(_WORD *)v119 && *pszSrc )
    {
      if ( v11 && *v11 )
      {
        v35 = -1LL;
        do
          ++v35;
        while ( v11[v35] );
        v36 = v35 + 1;
        pv = 0LL;
        if ( v35 + 1 >= v35 && (pv = 0LL, is_mul_ok(v36, 2uLL)) )
        {
          v37 = CoTaskMemAlloc(2 * v36);
          pv = v37;
          v38 = v37;
          if ( v37 )
          {
            v17 = 0;
            if ( v36 > 0x7FFFFFFF )
            {
              if ( v35 != -1LL )
                *v37 = 0;
            }
            else if ( v35 >= 0x7FFFFFFF )
            {
              if ( v35 != -1LL )
                *v37 = 0;
            }
            else
            {
              v39 = v11;
              v40 = v35 + 1;
              v41 = 0;
              v42 = 0LL;
              v43 = v38;
              while ( v40 != 1 && *v39 )
              {
                *v43++ = *v39++;
                ++v42;
                if ( !--v40 )
                  goto LABEL_291;
              }
              if ( v40 )
                goto LABEL_96;
LABEL_291:
              --v43;
              v41 = -2147024774;
              --v42;
LABEL_96:
              v44 = v36 - v42;
              *v43 = 0;
              if ( v41 >= 0 && v44 > 1 && 2 * v44 > 2 )
                memset_0(&v38[v42 + 1], 0, 2 * v44 - 2);
            }
          }
          else
          {
            v17 = -2147024882;
          }
        }
        else
        {
          v17 = -2147024362;
        }
        v9 = v113;
      }
      if ( v17 >= 0 )
      {
        v45 = *v115;
        pitem[1] = v129;
        if ( DSA_InsertItem(v45, 0x7FFFFFFF, pitem) != -1 )
        {
          memset_0(v133, 0, 0x28uLL);
          v133[0] = pitem[0];
          if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v133) != -1 )
            goto LABEL_102;
        }
        CoTaskMemFree(pv);
      }
    }
LABEL_302:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v122);
    CoTaskMemFree(v119);
    CoTaskMemFree((LPVOID)pszSrc);
    v11 = v114;
    v9 = v113;
LABEL_102:
    v46 = 0;
    v127 = 0;
    while ( v46 != 1 && v46 != 15 )
    {
      v47 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
      v48 = v47;
      if ( v47 < 0 )
      {
        v48 = 1;
        goto LABEL_144;
      }
      if ( v47 )
        goto LABEL_144;
      v46 = v127;
    }
    v48 = -2147467259;
    if ( v46 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v125, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v125, -1, 1) == 2 )
    {
      v48 = 0;
    }
LABEL_144:
    v62 = v48 == 0;
    if ( v48 >= 0 )
    {
LABEL_145:
      if ( !v62 )
      {
        v8 = (HDSA *)lpString1[0];
        goto LABEL_215;
      }
      continue;
    }
    break;
  }
  while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v16, a2, L"application") < 0 )
  {
    v109 = 0;
    v127 = 0;
    while ( v109 != 1 && v109 != 15 )
    {
      v110 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v127);
      v111 = v110;
      if ( v110 < 0 )
      {
        v111 = 1;
        goto LABEL_315;
      }
      if ( v110 )
        goto LABEL_315;
      v109 = v127;
    }
    v111 = -2147467259;
    if ( v109 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v126, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v126, -1, 1) == 2 )
    {
      v111 = 0;
    }
LABEL_315:
    v62 = v111 == 0;
    if ( v111 >= 0 )
      goto LABEL_145;
  }
  v8 = (HDSA *)lpString1[0];
LABEL_215:
  Element = 0;
  while ( 1 )
  {
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString1, 0LL) < 0 )
      goto LABEL_229;
    if ( CompareStringOrdinal(lpString1[0], -1, L"category", -1, 1) != 2 )
      break;
    if ( !v132[0] )
    {
      v98 = 0LL;
      while ( Element >= 0 )
      {
        v99 = g_pfn_DSA_Create(40, 8);
        v132[v98] = v99;
        Element = -2147024882;
        if ( v99 )
          Element = 0;
        if ( ++v98 >= 12 )
          goto LABEL_224;
      }
      goto LABEL_319;
    }
LABEL_224:
    if ( Element < 0 )
      goto LABEL_319;
    CControlPanelTasks::_AddTaskIdsToCategoryDSA((__int64)v97, a2, (__int64)v132);
    Element = CPL_MoveToNextElement(a2, 0LL);
    if ( Element < 0 )
      goto LABEL_229;
  }
  if ( CControlPanelTasks::_ReachedEndElement(v97, a2) )
    CompareStringOrdinal(lpString1[0], -1, L"application", -1, 1);
LABEL_229:
  if ( Element < 0 )
  {
LABEL_319:
    CControlPanelTasks::_APPLETTASKS_Destroy(v97, (struct APPLETTASKS *)&v130);
    goto LABEL_233;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v130) == -1 )
  {
    Element = -2147024882;
    goto LABEL_319;
  }
  Element = 0;
  hdsa = 0LL;
  v100 = 0;
  v101 = v132;
  do
  {
    ++v100;
    *v101++ = 0LL;
  }
  while ( v100 < 0xC );
LABEL_233:
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)Element;
}
