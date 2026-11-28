/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C59E8
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C5884 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     malloc_0 @ 0x1800AE8EF (malloc_0.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C538C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1800C5400 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x1800C57AC (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800C71CC (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C720C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t *szIn,
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *pContext,
        const wchar_t **a4)
{
  const wchar_t *v5; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *v6; // r14
  wchar_t *v7; // rbx
  __int64 v8; // rax
  size_t v9; // rdi
  wchar_t *v10; // rax
  errno_t v11; // eax
  errno_t v12; // eax
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION> > *p_m_Instructions; // rbp
  wchar_t *v14; // r12
  char *nSymbol; // r15
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::REInstructionType type; // ecx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  int v20; // ecx
  int v21; // eax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v22; // rbx
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *m_p; // rbx
  int v24; // eax
  __int32 v25; // ecx
  __int32 v26; // ecx
  __int32 v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // edi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v31; // rax
  unsigned __int64 v32; // rbx
  wchar_t *v33; // rax
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v34; // rax
  unsigned __int64 v35; // r15
  char *v36; // rbx
  __int32 v37; // ecx
  __int32 v38; // ecx
  __int32 v39; // ecx
  int v40; // ecx
  int v41; // ecx
  void **v42; // rbx
  void **v43; // rbx
  void **v44; // rbx
  void **v45; // rbx
  void **v46; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v47; // rbx
  void **v48; // rbx
  wchar_t *szEnd; // rdx
  void **v50; // rbx
  char *v51; // rax
  __int32 v52; // ecx
  unsigned __int64 v53; // rcx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *v54; // rcx
  int v55; // ecx
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v56; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v57; // rbx
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v58; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v59; // rbx
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v60; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v61; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v62; // rbx
  bool v63; // zf
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v64; // r14
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v65; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v66; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v67; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v68; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v69; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v70; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v71; // rax
  int v72; // eax
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v73; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v74; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v75; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v76; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v77; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v78; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v79; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v80; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v81; // rax
  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup *v82; // rdi
  wchar_t *szNew; // [rsp+20h] [rbp-48h]
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION> > *v85; // [rsp+28h] [rbp-40h]
  wchar_t *v88; // [rsp+88h] [rbp+20h]

  v5 = szIn;
  v6 = this;
  if ( !szIn || !pContext )
    return 0LL;
  v7 = szIn;
  szNew = szIn;
  if ( !this->m_bCaseSensitive )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( szIn[v8] );
    v9 = 2 * (int)v8 + 2;
    v10 = (wchar_t *)malloc_0(v9);
    szNew = v10;
    v7 = v10;
    if ( !v10 )
      return 0LL;
    v11 = memcpy_s(v10, v9, v5, v9);
    ATL::AtlCrtErrorCheck(v11);
    v12 = _wcslwr_s(v7, (int)(v9 >> 1));
    ATL::AtlCrtErrorCheck(v12);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
                        pContext,
                        v6->m_uRequiredMem,
                        v6->m_uNumGroups) )
    goto LABEL_108;
  p_m_Instructions = &v6->m_Instructions;
  v88 = v7;
  v85 = &v6->m_Instructions;
  v14 = v7;
  while ( 2 )
  {
    nSymbol = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !nSymbol )
            pContext->m_Match.szStart = v14;
          type = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                   p_m_Instructions,
                   (unsigned __int64)nSymbol)->type;
          if ( type > RE_RETURN )
            break;
          if ( type == RE_RETURN )
            goto LABEL_36;
          if ( type > RE_NOTRANGE )
          {
            v25 = type - 7;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 5;
                if ( !v27 )
                  goto LABEL_44;
                v28 = v27 - 1;
                if ( v28 )
                {
                  v29 = v28 - 1;
                  if ( !v29 )
                  {
                    v14 = (wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
                    goto LABEL_30;
                  }
                  if ( v29 == 1 )
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(pContext, nSymbol + 1);
LABEL_44:
                    nSymbol = (char *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        p_m_Instructions,
                                        (unsigned __int64)nSymbol)->symbol.nSymbol;
                  }
                }
                else
                {
                  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(pContext, v14);
LABEL_30:
                  ++nSymbol;
                }
              }
              else
              {
                if ( !*v14 )
                  goto LABEL_36;
                v30 = 1;
                v31 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        p_m_Instructions,
                        (unsigned __int64)nSymbol++);
                v32 = v31->symbol.nSymbol;
                while ( (unsigned __int64)nSymbol < v32 )
                {
                  if ( *v14 >= ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                 p_m_Instructions,
                                 (unsigned __int64)nSymbol)->symbol.nSymbol
                    && *v14 <= ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                 p_m_Instructions,
                                 (unsigned __int64)(nSymbol + 1))->symbol.nSymbol )
                  {
                    nSymbol = (char *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
                    v30 = 0;
                    break;
                  }
                  nSymbol += 2;
                }
                v33 = v14 + 1;
                if ( !v30 )
                  v33 = v14;
                v14 = v33;
LABEL_78:
                v7 = v88;
              }
            }
            else
            {
              if ( !*v14 )
                goto LABEL_36;
              v34 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      p_m_Instructions,
                      (unsigned __int64)nSymbol);
              v35 = (unsigned __int64)(nSymbol + 1);
              v36 = (char *)v34->symbol.nSymbol;
              while ( v35 < (unsigned __int64)v36 )
              {
                if ( *v14 >= ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               p_m_Instructions,
                               v35)->symbol.nSymbol
                  && *v14 <= ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               p_m_Instructions,
                               v35 + 1)->symbol.nSymbol )
                {
                  ++v14;
                  nSymbol = v36;
                  goto LABEL_100;
                }
                v35 += 2LL;
              }
LABEL_82:
              v51 = (char *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
LABEL_99:
              nSymbol = v51;
LABEL_100:
              v7 = v88;
            }
          }
          else if ( type == RE_NOTRANGE )
          {
            if ( !*v14 )
              goto LABEL_36;
            v24 = *((unsigned __int16 *)&ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                           p_m_Instructions,
                                           (unsigned __int64)nSymbol)[1].type
                  + ((unsigned __int64)*v14 >> 3));
            if ( _bittest(&v24, *v14 & 7) )
              goto LABEL_36;
LABEL_25:
            nSymbol += 3;
            ++v14;
          }
          else
          {
            if ( type == RE_NOP )
              goto LABEL_30;
            v17 = type - 1;
            if ( !v17 )
            {
              m_p = pContext->m_Matches.m_p;
              m_p[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    p_m_Instructions,
                    (unsigned __int64)nSymbol)->symbol.nSymbol].szStart = v14;
              goto LABEL_33;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              v22 = pContext->m_Matches.m_p;
              v22[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    p_m_Instructions,
                    (unsigned __int64)nSymbol)->symbol.nSymbol].szEnd = v14;
LABEL_33:
              ++nSymbol;
              goto LABEL_100;
            }
            v19 = v18 - 1;
            if ( !v19 )
            {
              if ( ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                     p_m_Instructions,
                     (unsigned __int64)nSymbol)->symbol.nSymbol != *v14 )
                goto LABEL_36;
              goto LABEL_29;
            }
            v20 = v19 - 1;
            if ( !v20 )
            {
              if ( !*v14 )
                goto LABEL_36;
LABEL_29:
              ++v14;
              goto LABEL_30;
            }
            if ( v20 == 1 )
            {
              if ( *v14 )
              {
                v21 = *((unsigned __int16 *)&ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                               p_m_Instructions,
                                               (unsigned __int64)nSymbol)[1].type
                      + ((unsigned __int64)*v14 >> 3));
                if ( _bittest(&v21, *v14 & 7) )
                  goto LABEL_25;
              }
LABEL_36:
              nSymbol = (char *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
            }
          }
        }
        if ( type > RE_RET_NOMATCH )
          break;
        if ( type == RE_RET_NOMATCH )
        {
          v50 = pContext->m_Mem.m_p;
          if ( v14 != v50[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            p_m_Instructions,
                            (unsigned __int64)nSymbol)->symbol.nSymbol] )
            goto LABEL_33;
          goto LABEL_82;
        }
        v37 = type - 20;
        if ( !v37 )
        {
          v48 = pContext->m_Mem.m_p;
          szEnd = (wchar_t *)v48[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                   p_m_Instructions,
                                   (unsigned __int64)nSymbol)->symbol.nSymbol];
LABEL_80:
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(pContext, szEnd);
          goto LABEL_33;
        }
        v38 = v37 - 1;
        if ( !v38 )
        {
          v46 = pContext->m_Mem.m_p;
          v47 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  p_m_Instructions,
                  (unsigned __int64)nSymbol);
          v46[v47->symbol.nSymbol] = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
          goto LABEL_77;
        }
        v39 = v38 - 1;
        if ( !v39 )
        {
          v45 = pContext->m_Mem.m_p;
          v45[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                p_m_Instructions,
                (unsigned __int64)nSymbol)->symbol.nSymbol] = v14;
          goto LABEL_33;
        }
        v40 = v39 - 1;
        if ( !v40 )
        {
          v44 = pContext->m_Mem.m_p;
          v44[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                p_m_Instructions,
                (unsigned __int64)nSymbol)->symbol.nSymbol] = (void *)pContext->m_nTos;
          goto LABEL_33;
        }
        v41 = v40 - 1;
        if ( !v41 )
        {
          v43 = pContext->m_Mem.m_p;
          v14 = (wchar_t *)v43[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                 p_m_Instructions,
                                 (unsigned __int64)nSymbol)->symbol.nSymbol];
          goto LABEL_33;
        }
        if ( v41 == 1 )
        {
          v42 = pContext->m_Mem.m_p;
          pContext->m_nTos = (unsigned __int64)v42[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                     p_m_Instructions,
                                                     (unsigned __int64)nSymbol)->symbol.nSymbol];
          goto LABEL_33;
        }
      }
      v52 = type - 27;
      if ( !v52 )
      {
        v63 = v6->m_bCaseSensitive == 0;
        v64 = pContext->m_Matches.m_p;
        if ( v63 )
        {
          v73 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  p_m_Instructions,
                  (unsigned __int64)nSymbol);
          v74 = pContext->m_Matches.m_p;
          v75 = v73;
          v76 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  p_m_Instructions,
                  (unsigned __int64)nSymbol);
          v77 = pContext->m_Matches.m_p;
          v78 = v76;
          v79 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v85,
                  (unsigned __int64)nSymbol);
          v72 = _wcsnicmp(
                  v14,
                  v77[v79->symbol.nSymbol].szStart,
                  v64[v75->symbol.nSymbol].szEnd - v74[v78->symbol.nSymbol].szStart);
        }
        else
        {
          v65 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  p_m_Instructions,
                  (unsigned __int64)nSymbol);
          v66 = pContext->m_Matches.m_p;
          v67 = v65;
          v68 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  p_m_Instructions,
                  (unsigned __int64)nSymbol);
          v69 = pContext->m_Matches.m_p;
          v70 = v68;
          v71 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v85,
                  (unsigned __int64)nSymbol);
          v72 = wcsncmp(
                  v14,
                  v69[v71->symbol.nSymbol].szStart,
                  v64[v67->symbol.nSymbol].szEnd - v66[v70->symbol.nSymbol].szStart);
        }
        if ( v72 )
        {
          v51 = (char *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
          p_m_Instructions = v85;
          v6 = this;
          goto LABEL_99;
        }
        p_m_Instructions = v85;
        v80 = pContext->m_Matches.m_p;
        v81 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v85,
                (unsigned __int64)nSymbol);
        v82 = pContext->m_Matches.m_p;
        v6 = this;
        v14 += v80[v81->symbol.nSymbol].szEnd
             - v82[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                     v85,
                     (unsigned __int64)nSymbol)->symbol.nSymbol].szStart;
LABEL_77:
        ++nSymbol;
        goto LABEL_78;
      }
      v53 = (unsigned int)(v52 - 1);
      if ( !(_DWORD)v53 )
        goto $Error;
      v53 = (unsigned int)(v53 - 1);
      if ( !(_DWORD)v53 )
        break;
      v54 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *)(unsigned int)(v53 - 1);
      if ( !(_DWORD)v54 )
      {
        pContext->m_Match.szEnd = v14;
        if ( !v6->m_bCaseSensitive )
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v54, pContext, szIn, szNew);
        if ( szNew != szIn )
          free_0(szNew);
        return 1LL;
      }
      v55 = (_DWORD)v54 - 1;
      if ( !v55 )
      {
        v60 = pContext->m_Matches.m_p;
        v61 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                p_m_Instructions,
                (unsigned __int64)nSymbol);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(pContext, (void *)v60[v61->symbol.nSymbol].szStart);
        v62 = pContext->m_Matches.m_p;
        szEnd = (wchar_t *)v62[ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                 p_m_Instructions,
                                 (unsigned __int64)nSymbol)->symbol.nSymbol].szEnd;
        goto LABEL_80;
      }
      if ( v55 == 1 )
      {
        v56 = pContext->m_Matches.m_p;
        v57 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                p_m_Instructions,
                (unsigned __int64)nSymbol);
        v56[v57->symbol.nSymbol].szEnd = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
        v58 = pContext->m_Matches.m_p;
        v59 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                p_m_Instructions,
                (unsigned __int64)nSymbol);
        v58[v59->symbol.nSymbol].szStart = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(pContext);
        goto LABEL_77;
      }
    }
    v14 = v7 + 1;
    v7 = v14;
    v88 = v14;
    if ( *v14 )
    {
      pContext->m_nTos = 0LL;
      continue;
    }
    break;
  }
$Error:
  v7 = szNew;
  v5 = szIn;
  pContext->m_Match.szEnd = v14;
  if ( !v6->m_bCaseSensitive )
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(
      (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *)v53,
      pContext,
      szIn,
      szNew);
LABEL_108:
  if ( v7 != v5 )
    free_0(v7);
  return 0LL;
}
