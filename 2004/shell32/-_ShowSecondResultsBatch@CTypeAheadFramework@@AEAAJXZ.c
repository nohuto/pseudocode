/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503B84
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180503824 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x180501A34 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x180502A14 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502D88 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502FAC (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805031BC (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180503644 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805038AC (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1805049B4 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1805205AC (-GetQueryId@@YAKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  _WORD *v5; // rdx
  const struct _GUID *v6; // rdx
  int Instance; // edi
  int v8; // ecx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int v11; // edx
  int MaxAllowedResults; // eax
  int v13; // r9d
  unsigned int v14; // edi
  unsigned int v15; // edi
  __int64 *v16; // rcx
  _WORD *v17; // rax
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  int v22; // r9d
  _WORD *v23; // rax
  const struct _GUID *v24; // rdx
  int v25; // edx
  _WORD *v26; // rax
  const struct _GUID *v27; // rdx
  int v28; // edx
  int v29; // eax
  int v30; // r9d
  _WORD *v31; // rax
  const struct _GUID *v32; // rdx
  int v33; // edx
  int v34; // eax
  int v35; // r9d
  char *v36; // rax
  _WORD *v37; // rax
  unsigned int QueryId; // eax
  __int64 v39; // rcx
  struct IObjectCollection *v41; // [rsp+50h] [rbp-18h] BYREF
  struct IObjectCollection *v42[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v43; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp+50h] BYREF
  struct IObjectCollection *v45; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v46; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_140:
        Instance = v4;
        goto LABEL_141;
      }
      goto LABEL_142;
    }
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 118) )
        goto LABEL_142;
      v5 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v5 || !*v5) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v43);
      if ( Instance < 0 )
        goto LABEL_143;
      if ( *((_DWORD *)this + 105) && *((_DWORD *)this + 117) )
      {
        *((_DWORD *)this + 106) = 1;
        *((_DWORD *)this + 118) = 1;
        v41 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v2, v6, (void **)&v41);
        if ( Instance >= 0 )
        {
          v8 = v43 >= 2 ? 11 : 13 - v43;
          v44 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v41,
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 384,
                       0,
                       v8,
                       (__int64)this + 416,
                       (__int64)&v44);
          if ( Instance >= 0 )
          {
            if ( v44 < 0xB && v43 == 2 )
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           *((struct IObjectCollection **)this + 39),
                           *((struct IObjectCollection **)this + 38),
                           (__int64)this + 336,
                           *((_DWORD *)this + 92),
                           11 - v44,
                           (__int64)this + 368,
                           0LL);
            if ( Instance >= 0 )
            {
              v42[0] = 0LL;
              if ( (int)CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)v42) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                     *((_QWORD *)this + 38),
                     &v43) >= 0 )
              {
                LODWORD(v45) = 0;
                if ( (*(int (__fastcall **)(_QWORD, struct IObjectCollection **))(**((_QWORD **)this + 39) + 24LL))(
                       *((_QWORD *)this + 39),
                       &v45) >= 0 )
                {
                  v43 += (unsigned int)v45;
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v41->lpVtbl->GetCount)(
                         v41,
                         &v44) >= 0 )
                  {
                    v11 = v44 + v43 >= 0xD ? 12 : 25 - v44 - v43;
                    v46 = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                v42[0],
                                *((struct IObjectCollection **)this + 38),
                                (__int64)this + 432,
                                0,
                                v11,
                                0LL,
                                (__int64)&v46) >= 0
                      && v46 < 0xC
                      && (v43 >= 2 || v44 >= 0xB) )
                    {
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v46);
                      v14 = MaxAllowedResults - v13 - v44 - v43;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  *((struct IObjectCollection **)this + 39),
                                  *((struct IObjectCollection **)this + 38),
                                  (__int64)this + 336,
                                  *((_DWORD *)this + 92),
                                  (v14 + 1) >> 1,
                                  (__int64)this + 368,
                                  (__int64)&v46) >= 0 )
                      {
                        v15 = v14 - v46;
                        if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                    v41,
                                    *((struct IObjectCollection **)this + 38),
                                    (__int64)this + 384,
                                    *((_DWORD *)this + 104),
                                    v15,
                                    (__int64)this + 416,
                                    (__int64)&v46) >= 0
                          && v46 < v15 )
                        {
                          CTypeAheadFramework::s_CopyResultsWODuplicates(
                            *((struct IObjectCollection **)this + 39),
                            *((struct IObjectCollection **)this + 38),
                            (__int64)this + 336,
                            *((_DWORD *)this + 92),
                            v15 - v46,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                }
              }
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                           *((_QWORD *)this + 39),
                           v41);
              if ( Instance >= 0 && *((_DWORD *)this + 117) )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39)
                                                                                         + 48LL))(
                             *((_QWORD *)this + 39),
                             v42[0]);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v42);
            }
          }
        }
        v16 = (__int64 *)&v41;
        goto LABEL_123;
      }
LABEL_141:
      if ( Instance < 0 )
        goto LABEL_143;
      goto LABEL_142;
    }
    if ( *((_DWORD *)this + 118) )
      goto LABEL_142;
    v17 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v17 || !*v17) && (v2 & 8) == 0 )
      goto LABEL_142;
    v43 = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                 *((_QWORD *)this + 38),
                 &v43);
    if ( Instance < 0 )
      goto LABEL_143;
    v45 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v19, v18, (void **)&v45);
    if ( Instance >= 0 )
    {
      v20 = v43 >= 0xD ? 12 : 25 - v43;
      v44 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v45,
                   *((struct IObjectCollection **)this + 38),
                   (__int64)this + 432,
                   0,
                   v20,
                   0LL,
                   (__int64)&v44);
      if ( Instance >= 0 )
      {
        if ( v44 < 0xC && v43 >= 0xD )
        {
          v21 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44);
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 384,
                       *((_DWORD *)this + 104),
                       v21 - v22 - v43,
                       (__int64)this + 416,
                       (__int64)&v44);
        }
        if ( Instance >= 0 && *((_DWORD *)this + 117) )
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                       *((_QWORD *)this + 39),
                       v45);
      }
    }
LABEL_122:
    v16 = (__int64 *)&v45;
LABEL_123:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v16);
    goto LABEL_141;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_140;
        }
        goto LABEL_142;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_142;
      v26 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v26 || !*v26) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v43);
      if ( Instance < 0 )
        goto LABEL_143;
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_141;
      *((_DWORD *)this + 118) = 1;
      v45 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v27, (void **)&v45);
      if ( Instance >= 0 )
      {
        v28 = v43 >= 2 ? 23 : 25 - v43;
        v44 = 0;
        Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     v45,
                     *((struct IObjectCollection **)this + 38),
                     (__int64)this + 432,
                     0,
                     v28,
                     0LL,
                     (__int64)&v44);
        if ( Instance >= 0 )
        {
          if ( v44 < 0x17 && v43 == 2 )
          {
            v29 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44);
            Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         *((struct IObjectCollection **)this + 39),
                         *((struct IObjectCollection **)this + 38),
                         (__int64)this + 336,
                         *((_DWORD *)this + 92),
                         -2 - v30 + v29,
                         0LL,
                         0LL);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                         *((_QWORD *)this + 39),
                         v45);
        }
      }
    }
    else
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
            goto LABEL_142;
          *((_DWORD *)this + 94) = 1;
          v36 = (char *)this + 336;
        }
        else
        {
          if ( (v2 & 2) == 0 )
          {
            if ( (v2 & 4) != 0
              && *((_DWORD *)this + 117)
              && ((v37 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v37 || (v2 & 8) != 0)
              && !*((_DWORD *)this + 118) )
            {
              *((_DWORD *)this + 118) = 1;
              v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     0LL,
                     (__int64)this + 432,
                     0,
                     25,
                     0LL,
                     0LL);
              goto LABEL_140;
            }
            goto LABEL_142;
          }
          if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
            goto LABEL_142;
          *((_DWORD *)this + 106) = 1;
          v36 = (char *)this + 384;
        }
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               0LL,
               (__int64)v36,
               0,
               25,
               0LL,
               0LL);
        goto LABEL_140;
      }
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_140;
        }
        goto LABEL_142;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_142;
      v31 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v31 || !*v31) && (v2 & 8) == 0 )
        goto LABEL_142;
      v43 = 0;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v43);
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_141;
      *((_DWORD *)this + 118) = 1;
      v45 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v32, (void **)&v45);
      if ( Instance >= 0 )
      {
        v33 = v43 >= 0xC ? 13 : 25 - v43;
        v44 = 0;
        Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     v45,
                     *((struct IObjectCollection **)this + 38),
                     (__int64)this + 432,
                     0,
                     v33,
                     0LL,
                     (__int64)&v44);
        if ( Instance >= 0 )
        {
          if ( v44 < 0xD && v43 == 12 )
          {
            v34 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44);
            Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         *((struct IObjectCollection **)this + 39),
                         *((struct IObjectCollection **)this + 38),
                         (__int64)this + 384,
                         *((_DWORD *)this + 104),
                         -12 - v35 + v34,
                         0LL,
                         0LL);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                         *((_QWORD *)this + 39),
                         v45);
        }
      }
    }
    goto LABEL_122;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
      goto LABEL_142;
    v23 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v23 || !*v23 || !*((_DWORD *)this + 105) )
      goto LABEL_142;
    v43 = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                 *((_QWORD *)this + 38),
                 &v43);
    if ( Instance < 0 )
      goto LABEL_143;
    if ( !*((_DWORD *)this + 105) )
      goto LABEL_141;
    *((_DWORD *)this + 106) = 1;
    v45 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v2, v24, (void **)&v45);
    if ( Instance >= 0 )
    {
      v25 = v43 >= 2 ? 23 : 25 - v43;
      v44 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v45,
                   *((struct IObjectCollection **)this + 38),
                   (__int64)this + 384,
                   0,
                   v25,
                   0LL,
                   (__int64)&v44);
      if ( Instance >= 0 )
      {
        if ( v44 < 0x17 && v43 == 2 )
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 336,
                       *((_DWORD *)this + 92),
                       23 - v44,
                       0LL,
                       0LL);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                       *((_QWORD *)this + 39),
                       v45);
      }
    }
    goto LABEL_122;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_140;
  }
LABEL_142:
  Instance = CTypeAheadFramework::_RemoveTrailingSeparators(
               (CTypeAheadFramework *)v2,
               *((struct IObjectCollection **)this + 39));
LABEL_143:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v39, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
                 *((_QWORD *)this + 39),
                 &v43);
    if ( Instance >= 0 )
    {
      if ( v43 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
    }
  }
  return (unsigned int)Instance;
}
