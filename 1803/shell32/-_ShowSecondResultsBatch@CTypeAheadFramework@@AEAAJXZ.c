/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180467304
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180466FC8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x18046531C (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18046624C (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466588 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466798 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466994 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180466DFC (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180467048 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18046804C (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180481A3C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  _WORD *v5; // rdx
  __int64 v6; // rcx
  const struct _GUID *v7; // rdx
  int Instance; // edi
  int v9; // ecx
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  int MaxAllowedResults; // eax
  int v15; // r9d
  unsigned int v16; // edi
  unsigned int v17; // edi
  __int64 *v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rcx
  const struct _GUID *v21; // rdx
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  int v25; // r9d
  _WORD *v26; // rax
  __int64 v27; // rcx
  const struct _GUID *v28; // rdx
  int v29; // edx
  int v30; // eax
  _WORD *v31; // rax
  __int64 v32; // rcx
  const struct _GUID *v33; // rdx
  int v34; // edx
  int v35; // eax
  int v36; // r10d
  struct IObjectCollection *v37; // r9
  _WORD *v38; // rax
  __int64 v39; // rcx
  const struct _GUID *v40; // rdx
  int v41; // edx
  int v42; // eax
  struct IObjectCollection *v43; // r9
  int v44; // r10d
  char *v45; // rax
  _WORD *v46; // rax
  int QueryId; // eax
  __int64 v48; // rcx
  struct IObjectCollection *v50; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v51; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v52; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v53; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v54; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v55; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v56; // [rsp+50h] [rbp-18h] BYREF
  struct IObjectCollection *v57[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v58; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v59; // [rsp+B8h] [rbp+50h] BYREF
  struct IObjectCollection *v60; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v61; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_135:
        Instance = v4;
        goto LABEL_136;
      }
      goto LABEL_137;
    }
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v5 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v5 || !*v5) && (v2 & 8) == 0 )
        goto LABEL_137;
      v6 = *((_QWORD *)this + 38);
      v58 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v58);
      if ( Instance < 0 )
        goto LABEL_138;
      if ( *((_DWORD *)this + 105) && *((_DWORD *)this + 117) )
      {
        *((_DWORD *)this + 106) = 1;
        *((_DWORD *)this + 118) = 1;
        v56 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v2, v7, (void **)&v56);
        if ( Instance >= 0 )
        {
          v9 = v58 >= 2 ? 11 : 13 - v58;
          v50 = (struct IObjectCollection *)*((_QWORD *)this + 38);
          v59 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v56,
                       v50,
                       (__int64)this + 384,
                       0,
                       v9,
                       (__int64)this + 416,
                       (__int64)&v59);
          if ( Instance >= 0 )
          {
            if ( v59 < 0xB && v58 == 2 )
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           *((struct IObjectCollection **)this + 39),
                           *((struct IObjectCollection **)this + 38),
                           (__int64)this + 336,
                           *((_DWORD *)this + 92),
                           11 - v59,
                           (__int64)this + 368,
                           0LL);
            if ( Instance >= 0 )
            {
              v57[0] = 0LL;
              if ( (int)CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)v57) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                     *((_QWORD *)this + 38),
                     &v58) >= 0 )
              {
                v12 = *((_QWORD *)this + 39);
                LODWORD(v60) = 0;
                if ( (*(int (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v12 + 24LL))(v12, &v60) >= 0 )
                {
                  v58 += (unsigned int)v60;
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v56->lpVtbl->GetCount)(
                         v56,
                         &v59) >= 0 )
                  {
                    v13 = v59 + v58 >= 0xD ? 12 : 25 - v59 - v58;
                    v51 = (struct IObjectCollection *)*((_QWORD *)this + 38);
                    v61 = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                v57[0],
                                v51,
                                (__int64)this + 432,
                                0,
                                v13,
                                0LL,
                                (__int64)&v61) >= 0
                      && v61 < 0xC
                      && (v58 >= 2 || v59 >= 0xB) )
                    {
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v61);
                      v16 = MaxAllowedResults - v15 - v59 - v58;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  *((struct IObjectCollection **)this + 39),
                                  *((struct IObjectCollection **)this + 38),
                                  (__int64)this + 336,
                                  *((_DWORD *)this + 92),
                                  (v16 + 1) >> 1,
                                  (__int64)this + 368,
                                  (__int64)&v61) >= 0 )
                      {
                        v17 = v16 - v61;
                        if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                    v56,
                                    *((struct IObjectCollection **)this + 38),
                                    (__int64)this + 384,
                                    *((_DWORD *)this + 104),
                                    v17,
                                    (__int64)this + 416,
                                    (__int64)&v61) >= 0
                          && v61 < v17 )
                        {
                          CTypeAheadFramework::s_CopyResultsWODuplicates(
                            *((struct IObjectCollection **)this + 39),
                            *((struct IObjectCollection **)this + 38),
                            (__int64)this + 336,
                            *((_DWORD *)this + 92),
                            v17 - v61,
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
                           v56);
              if ( Instance >= 0 && *((_DWORD *)this + 117) )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39)
                                                                                         + 48LL))(
                             *((_QWORD *)this + 39),
                             v57[0]);
              ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)v57);
            }
          }
        }
        v18 = (__int64 *)&v56;
        goto LABEL_118;
      }
LABEL_136:
      if ( Instance < 0 )
        goto LABEL_138;
      goto LABEL_137;
    }
    if ( *((_DWORD *)this + 118) )
      goto LABEL_137;
    v19 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v19 || !*v19) && (v2 & 8) == 0 )
      goto LABEL_137;
    v20 = *((_QWORD *)this + 38);
    v58 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v58);
    if ( Instance < 0 )
      goto LABEL_138;
    v60 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v22, v21, (void **)&v60);
    if ( Instance >= 0 )
    {
      v23 = v58 >= 0xD ? 12 : 25 - v58;
      v52 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v59 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v60,
                   v52,
                   (__int64)this + 432,
                   0,
                   v23,
                   0LL,
                   (__int64)&v59);
      if ( Instance >= 0 )
      {
        if ( v59 < 0xC && v58 >= 0xD )
        {
          v24 = CTypeAheadFramework::_GetMaxAllowedResults(this, v59);
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 384,
                       *((_DWORD *)this + 104),
                       v24 - v25 - v58,
                       (__int64)this + 416,
                       (__int64)&v59);
        }
        if ( Instance >= 0 && *((_DWORD *)this + 117) )
          goto LABEL_116;
      }
    }
    goto LABEL_117;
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
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v31 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v31 || !*v31) && (v2 & 8) == 0 )
        goto LABEL_137;
      v32 = *((_QWORD *)this + 38);
      v58 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v58);
      if ( Instance < 0 )
        goto LABEL_138;
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_136;
      *((_DWORD *)this + 118) = 1;
      v60 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v33, (void **)&v60);
      if ( Instance < 0 )
        goto LABEL_117;
      v34 = v58 >= 2 ? 23 : 25 - v58;
      v54 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v59 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v60,
                   v54,
                   (__int64)this + 432,
                   0,
                   v34,
                   0LL,
                   (__int64)&v59);
      if ( Instance < 0 )
        goto LABEL_117;
      if ( v59 >= 0x17 || v58 != 2 )
        goto LABEL_115;
      v35 = CTypeAheadFramework::_GetMaxAllowedResults(this, v59);
      v30 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v37,
              (__int64)this + 336,
              *((_DWORD *)this + 92),
              -2 - v36 + v35,
              0LL,
              0LL);
    }
    else
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
            goto LABEL_137;
          *((_DWORD *)this + 94) = 1;
          v45 = (char *)this + 336;
        }
        else
        {
          if ( (v2 & 2) == 0 )
          {
            if ( (v2 & 4) != 0
              && *((_DWORD *)this + 117)
              && ((v46 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v46 || (v2 & 8) != 0)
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
              goto LABEL_135;
            }
            goto LABEL_137;
          }
          if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
            goto LABEL_137;
          *((_DWORD *)this + 106) = 1;
          v45 = (char *)this + 384;
        }
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               0LL,
               (__int64)v45,
               0,
               25,
               0LL,
               0LL);
        goto LABEL_135;
      }
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v38 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v38 || !*v38) && (v2 & 8) == 0 )
        goto LABEL_137;
      v39 = *((_QWORD *)this + 38);
      v58 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 24LL))(v39, &v58);
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_136;
      *((_DWORD *)this + 118) = 1;
      v60 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v40, (void **)&v60);
      if ( Instance < 0 )
        goto LABEL_117;
      v41 = v58 >= 0xC ? 13 : 25 - v58;
      v55 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v59 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v60,
                   v55,
                   (__int64)this + 432,
                   0,
                   v41,
                   0LL,
                   (__int64)&v59);
      if ( Instance < 0 )
        goto LABEL_117;
      if ( v59 >= 0xD || v58 != 12 )
      {
LABEL_115:
        if ( Instance >= 0 )
LABEL_116:
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                       *((_QWORD *)this + 39),
                       v60);
LABEL_117:
        v18 = (__int64 *)&v60;
LABEL_118:
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v18);
        goto LABEL_136;
      }
      v42 = CTypeAheadFramework::_GetMaxAllowedResults(this, v59);
      v30 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v43,
              (__int64)this + 384,
              *((_DWORD *)this + 104),
              -12 - v44 + v42,
              0LL,
              0LL);
    }
LABEL_114:
    Instance = v30;
    goto LABEL_115;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
      goto LABEL_137;
    v26 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v26 || !*v26 || !*((_DWORD *)this + 105) )
      goto LABEL_137;
    v27 = *((_QWORD *)this + 38);
    v58 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, &v58);
    if ( Instance < 0 )
      goto LABEL_138;
    if ( !*((_DWORD *)this + 105) )
      goto LABEL_136;
    *((_DWORD *)this + 106) = 1;
    v60 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v2, v28, (void **)&v60);
    if ( Instance < 0 )
      goto LABEL_117;
    v29 = v58 >= 2 ? 23 : 25 - v58;
    v53 = (struct IObjectCollection *)*((_QWORD *)this + 38);
    v59 = 0;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(v60, v53, (__int64)this + 384, 0, v29, 0LL, (__int64)&v59);
    if ( Instance < 0 )
      goto LABEL_117;
    if ( v59 >= 0x17 || v58 != 2 )
      goto LABEL_115;
    v30 = CTypeAheadFramework::s_CopyResultsWODuplicates(
            *((struct IObjectCollection **)this + 39),
            *((struct IObjectCollection **)this + 38),
            (__int64)this + 336,
            *((_DWORD *)this + 92),
            23 - v59,
            0LL,
            0LL);
    goto LABEL_114;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_135;
  }
LABEL_137:
  Instance = CTypeAheadFramework::_RemoveTrailingSeparators(
               (CTypeAheadFramework *)v2,
               *((struct IObjectCollection **)this + 39));
LABEL_138:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0d(v48, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
                 *((_QWORD *)this + 39),
                 &v58);
    if ( Instance >= 0 )
    {
      if ( v58 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
    }
  }
  return (unsigned int)Instance;
}
