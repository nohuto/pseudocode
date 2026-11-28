/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x180064180
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x180064038 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 * Callees:
 *     free_0 @ 0x180057FDE (free_0.c)
 *     malloc_0 @ 0x180057FE4 (malloc_0.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180063AF0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180063BAC (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x180063C10 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x180063F70 (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800658FC (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x180065938 (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  wchar_t *v5; // rdi
  unsigned int *v6; // rsi
  wchar_t *v7; // r13
  __int64 v8; // rax
  size_t v9; // rbx
  wchar_t *v10; // rax
  errno_t v11; // eax
  errno_t v12; // eax
  char *v13; // rbx
  _QWORD *v14; // r12
  const wchar_t *v15; // r14
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ebx
  bool v22; // zf
  wchar_t v23; // bx
  const wchar_t *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rbx
  const wchar_t *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rbx
  int v31; // ebx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // edi
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  __int64 v40; // rax
  unsigned __int64 v41; // rbp
  unsigned __int64 v42; // rbx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // rbx
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rbx
  __int64 v57; // rax
  int v58; // ecx
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // ecx
  __int64 v62; // rdi
  __int64 v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rbx
  unsigned int v69; // esi
  __int64 v70; // rax
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // r9
  _QWORD *v74; // rdx
  int v75; // eax
  __int64 v76; // rsi
  __int64 v77; // rax
  __int64 v78; // rdi
  __int64 v79; // rdx
  __int64 v81; // [rsp+20h] [rbp-58h]
  __int64 v82; // [rsp+28h] [rbp-50h]
  __int64 v83; // [rsp+30h] [rbp-48h]
  char *v86; // [rsp+98h] [rbp+20h]

  v3 = 0LL;
  v5 = (wchar_t *)a2;
  v6 = a1;
  if ( !a2 || !a3 )
    return 0LL;
  v7 = (wchar_t *)a2;
  if ( !a1[12] )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a2 + 2 * v8) );
    v9 = 2 * (int)v8 + 2;
    v10 = (wchar_t *)malloc_0(v9);
    v7 = v10;
    if ( !v10 )
      return 0LL;
    v11 = memcpy_s(v10, v9, v5, v9);
    ATL::AtlCrtErrorCheck(v11);
    v12 = _wcslwr_s(v7, (int)(v9 >> 1));
    ATL::AtlCrtErrorCheck(v12);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize((unsigned int *)a3, v6[11], v6[10]) )
    goto LABEL_123;
  v13 = (char *)v7;
  v14 = v6 + 2;
  v86 = (char *)v7;
  v15 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v3 )
              *(_QWORD *)(a3 + 8) = v15;
            v16 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                               v14,
                               v3);
            if ( v16 > 17 )
              break;
            if ( v16 == 17 )
              goto LABEL_79;
            if ( v16 > 6 )
            {
              v32 = v16 - 7;
              if ( !v32 )
              {
                if ( !*v15 )
                  goto LABEL_79;
                v40 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v14,
                        v3);
                v41 = v3 + 1;
                v42 = *(_QWORD *)(v40 + 8);
                while ( v41 < v42 )
                {
                  if ( (unsigned __int64)*v15 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v41)
                                                           + 8)
                    && (unsigned __int64)*v15 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v41 + 1)
                                                           + 8) )
                  {
                    ++v15;
                    v3 = v42;
                    goto LABEL_115;
                  }
                  v41 += 2LL;
                }
LABEL_97:
                v57 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
LABEL_114:
                v3 = v57;
                goto LABEL_115;
              }
              v33 = v32 - 1;
              if ( !v33 )
              {
                if ( !*v15 )
                  goto LABEL_79;
                v37 = 1;
                v38 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v14,
                        v3++);
                v39 = *(_QWORD *)(v38 + 8);
                while ( v3 < v39 )
                {
                  if ( (unsigned __int64)*v15 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v3)
                                                           + 8)
                    && (unsigned __int64)*v15 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v14,
                                                               v3 + 1)
                                                           + 8) )
                  {
                    v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                    v37 = 0;
                    break;
                  }
                  v3 += 2LL;
                }
                v28 = v15 + 1;
                if ( !v37 )
                  v28 = v15;
                goto LABEL_39;
              }
              v34 = v33 - 5;
              if ( v34 )
              {
                v35 = v34 - 1;
                if ( v35 )
                {
                  v36 = v35 - 1;
                  if ( !v36 )
                  {
                    v15 = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                    goto LABEL_60;
                  }
                  if ( v36 == 1 )
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v3 + 1);
                    goto LABEL_58;
                  }
                }
                else
                {
                  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v15);
LABEL_60:
                  ++v3;
                }
              }
              else
              {
LABEL_58:
                v3 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                   v14,
                                   v3)
                               + 8);
              }
            }
            else if ( v16 == 6 )
            {
              if ( !*v15 )
                goto LABEL_79;
              v31 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v3)
                                        + 2 * ((unsigned __int64)*v15 >> 3)
                                        + 16) & (1 << (*v15 & 7));
              if ( v31 )
                v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
              else
                v3 += 3LL;
              if ( !v31 )
                ++v15;
LABEL_115:
              v13 = v86;
            }
            else
            {
              if ( !v16 )
                goto LABEL_60;
              v17 = v16 - 1;
              if ( !v17 )
              {
                v30 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v30
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8)) = v15;
                goto LABEL_43;
              }
              v18 = v17 - 1;
              if ( !v18 )
              {
                v29 = *(_QWORD *)(a3 + 32);
                *(_QWORD *)(v29
                          + 16LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v14,
                                          v3)
                                      + 8)
                          + 8) = v15;
                goto LABEL_43;
              }
              v19 = v18 - 1;
              if ( !v19 )
              {
                v25 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v14,
                        v3);
                v26 = *v15;
                v27 = *(_QWORD *)(v25 + 8);
                if ( v27 == v26 )
                  ++v3;
                else
                  v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                v28 = v15 + 1;
                if ( v27 != v26 )
                  v28 = v15;
LABEL_39:
                v15 = v28;
                goto LABEL_40;
              }
              v20 = v19 - 1;
              if ( !v20 )
              {
                v23 = *v15;
                if ( *v15 )
                  ++v3;
                else
                  v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                v22 = v23 == 0;
                goto LABEL_31;
              }
              if ( v20 == 1 )
              {
                if ( *v15 )
                {
                  v21 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                v14,
                                                v3)
                                            + 2 * ((unsigned __int64)*v15 >> 3)
                                            + 16) & (1 << (*v15 & 7));
                  if ( v21 )
                    v3 += 3LL;
                  else
                    v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                  v22 = v21 == 0;
LABEL_31:
                  v24 = v15 + 1;
                  if ( v22 )
                    v24 = v15;
                  v15 = v24;
                  goto LABEL_115;
                }
LABEL_79:
                v3 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
              }
            }
          }
          if ( v16 > 26 )
            break;
          if ( v16 == 26 )
          {
            v56 = *(_QWORD *)(a3 + 24);
            if ( v15 != *(const wchar_t **)(v56
                                          + 8LL
                                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                          v14,
                                                          v3)
                                                      + 8)) )
              goto LABEL_43;
            goto LABEL_97;
          }
          v43 = v16 - 20;
          if ( !v43 )
          {
            v54 = *(_QWORD *)(a3 + 24);
            v55 = *(_QWORD *)(v54
                            + 8LL
                            * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                            v14,
                                            v3)
                                        + 8));
            goto LABEL_95;
          }
          v44 = v43 - 1;
          if ( !v44 )
          {
            v52 = *(_QWORD *)(a3 + 24);
            v53 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v14,
                    v3);
            *(_QWORD *)(v52 + 8LL * *(_QWORD *)(v53 + 8)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
LABEL_93:
            ++v3;
            goto LABEL_40;
          }
          v45 = v44 - 1;
          if ( !v45 )
          {
            v51 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v51
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v3)
                                  + 8)) = v15;
            goto LABEL_43;
          }
          v46 = v45 - 1;
          if ( !v46 )
          {
            v50 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(v50
                      + 8LL
                      * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                      v14,
                                      v3)
                                  + 8)) = *(_QWORD *)(a3 + 72);
            goto LABEL_43;
          }
          v47 = v46 - 1;
          if ( !v47 )
          {
            v49 = *(_QWORD *)(a3 + 24);
            v15 = *(const wchar_t **)(v49
                                    + 8LL
                                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                    v14,
                                                    v3)
                                                + 8));
            goto LABEL_43;
          }
          if ( v47 == 1 )
          {
            v48 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(a3 + 72) = *(_QWORD *)(v48
                                             + 8LL
                                             * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v14,
                                                             v3)
                                                         + 8));
            goto LABEL_43;
          }
        }
        v58 = v16 - 27;
        if ( v58 )
          break;
        v69 = v6[12];
        v82 = *(_QWORD *)(a3 + 32);
        v70 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        v71 = *(_QWORD *)(a3 + 32);
        v81 = v70;
        v72 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        v83 = *(_QWORD *)(a3 + 32);
        v73 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        v74 = (_QWORD *)(v71 + 16LL * *(_QWORD *)(v72 + 8));
        if ( v69 )
          v75 = wcsncmp(
                  v15,
                  *(const wchar_t **)(v83 + 16LL * *(_QWORD *)(v73 + 8)),
                  (__int64)(*(_QWORD *)(v82 + 16LL * *(_QWORD *)(v81 + 8) + 8) - *v74) >> 1);
        else
          v75 = _wcsnicmp(
                  v15,
                  *(const wchar_t **)(v83 + 16LL * *(_QWORD *)(v73 + 8)),
                  (__int64)(*(_QWORD *)(v82 + 16LL * *(_QWORD *)(v81 + 8) + 8) - *v74) >> 1);
        if ( v75 )
        {
          v57 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
          v6 = a1;
          goto LABEL_114;
        }
        v76 = *(_QWORD *)(a3 + 32);
        v77 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        v78 = *(_QWORD *)(a3 + 32);
        v79 = *(_QWORD *)(v76 + 16LL * *(_QWORD *)(v77 + 8) + 8)
            - *(_QWORD *)(v78
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v14,
                                        v3)
                                    + 8));
        v6 = a1;
        ++v3;
        v15 += v79 >> 1;
LABEL_40:
        v13 = v86;
      }
      v59 = (unsigned int)(v58 - 1);
      if ( !(_DWORD)v59 )
        goto LABEL_121;
      v59 = (unsigned int)(v59 - 1);
      if ( !(_DWORD)v59 )
        break;
      v60 = (unsigned int)(v59 - 1);
      if ( !(_DWORD)v60 )
      {
        *(_QWORD *)(a3 + 16) = v15;
        if ( !v6[12] )
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v60, a3, a2, (__int64)v7);
        if ( v7 != (wchar_t *)a2 )
          free_0(v7);
        return 1LL;
      }
      v61 = v60 - 1;
      if ( !v61 )
      {
        v66 = *(_QWORD *)(a3 + 32);
        v67 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, *(_QWORD *)(v66 + 16LL * *(_QWORD *)(v67 + 8)));
        v68 = *(_QWORD *)(a3 + 32);
        v55 = *(_QWORD *)(v68
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v14,
                                        v3)
                                    + 8)
                        + 8);
LABEL_95:
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v55);
LABEL_43:
        ++v3;
        goto LABEL_115;
      }
      if ( v61 == 1 )
      {
        v62 = *(_QWORD *)(a3 + 32);
        v63 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        *(_QWORD *)(v62 + 16LL * *(_QWORD *)(v63 + 8) + 8) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
        v64 = *(_QWORD *)(a3 + 32);
        v65 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v14,
                v3);
        *(_QWORD *)(v64 + 16LL * *(_QWORD *)(v65 + 8)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
        goto LABEL_93;
      }
    }
    v15 = (const wchar_t *)(v13 + 2);
    v13 = (char *)v15;
    v86 = (char *)v15;
    if ( !*v15 )
      break;
    v3 = 0LL;
    *(_QWORD *)(a3 + 72) = 0LL;
  }
LABEL_121:
  *(_QWORD *)(a3 + 16) = v15;
  v5 = (wchar_t *)a2;
  if ( !v6[12] )
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v59, a3, a2, (__int64)v7);
LABEL_123:
  if ( v7 != v5 )
    free_0(v7);
  return 0LL;
}
