/*
 * XREFs of ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C45FC
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C448C (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 * Callees:
 *     free_0 @ 0x1800B6BE3 (free_0.c)
 *     malloc_0 @ 0x1800B6BEF (malloc_0.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C3E78 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C3F4C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1800C3FC0 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x1800C43B0 (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800C5E2C (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C5E6C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(unsigned int *a1, __int64 a2, __int64 a3)
{
  wchar_t *v4; // rsi
  unsigned int *v5; // r14
  wchar_t *v6; // rbx
  __int64 v7; // rax
  size_t v8; // rdi
  void *v9; // rax
  errno_t v10; // eax
  errno_t v11; // eax
  _QWORD *v12; // rbp
  const wchar_t *v13; // r12
  unsigned __int64 v14; // r15
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // edi
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  const wchar_t *v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // r15
  unsigned __int64 v35; // rbx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rdi
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rbx
  __int64 v50; // rax
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // ecx
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rbx
  bool v62; // zf
  __int64 v63; // r14
  __int64 v64; // rax
  __int64 v65; // rsi
  __int64 v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rbp
  __int64 v69; // rbx
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rax
  __int64 v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rbp
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rsi
  __int64 v80; // rax
  __int64 v81; // rdi
  void *Block; // [rsp+20h] [rbp-48h]
  _QWORD *v84; // [rsp+28h] [rbp-40h]
  wchar_t *v87; // [rsp+88h] [rbp+20h]

  v4 = (wchar_t *)a2;
  v5 = a1;
  if ( !a2 || !a3 )
    return 0LL;
  v6 = (wchar_t *)a2;
  Block = (void *)a2;
  if ( !a1[12] )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a2 + 2 * v7) );
    v8 = 2 * (int)v7 + 2;
    v9 = malloc_0(v8);
    Block = v9;
    v6 = (wchar_t *)v9;
    if ( !v9 )
      return 0LL;
    v10 = memcpy_s(v9, v8, v4, v8);
    ATL::AtlCrtErrorCheck(v10);
    v11 = _wcslwr_s(v6, (int)(v8 >> 1));
    ATL::AtlCrtErrorCheck(v11);
  }
  if ( !(unsigned int)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize((unsigned int *)a3, v5[11], v5[10]) )
    goto LABEL_108;
  v12 = v5 + 2;
  v87 = v6;
  v84 = v5 + 2;
  v13 = v6;
  while ( 2 )
  {
    v14 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v14 )
            *(_QWORD *)(a3 + 8) = v13;
          v15 = *(_DWORD *)ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                             v12,
                             v14);
          if ( v15 > 17 )
            break;
          if ( v15 == 17 )
            goto LABEL_36;
          if ( v15 > 6 )
          {
            v24 = v15 - 7;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 5;
                if ( !v26 )
                  goto LABEL_44;
                v27 = v26 - 1;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( !v28 )
                  {
                    v13 = (const wchar_t *)ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                    goto LABEL_30;
                  }
                  if ( v28 == 1 )
                  {
                    ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v14 + 1);
LABEL_44:
                    v14 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v12,
                                        v14)
                                    + 8);
                  }
                }
                else
                {
                  ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v13);
LABEL_30:
                  ++v14;
                }
              }
              else
              {
                if ( !*v13 )
                  goto LABEL_36;
                v29 = 1;
                v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v12,
                        v14++);
                v31 = *(_QWORD *)(v30 + 8);
                while ( v14 < v31 )
                {
                  if ( (unsigned __int64)*v13 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v12,
                                                               v14)
                                                           + 8)
                    && (unsigned __int64)*v13 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                               v12,
                                                               v14 + 1)
                                                           + 8) )
                  {
                    v14 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
                    v29 = 0;
                    break;
                  }
                  v14 += 2LL;
                }
                v32 = v13 + 1;
                if ( !v29 )
                  v32 = v13;
                v13 = v32;
LABEL_78:
                v6 = v87;
              }
            }
            else
            {
              if ( !*v13 )
                goto LABEL_36;
              v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      v12,
                      v14);
              v34 = v14 + 1;
              v35 = *(_QWORD *)(v33 + 8);
              while ( v34 < v35 )
              {
                if ( (unsigned __int64)*v13 >= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v12,
                                                             v34)
                                                         + 8)
                  && (unsigned __int64)*v13 <= *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                             v12,
                                                             v34 + 1)
                                                         + 8) )
                {
                  ++v13;
                  v14 = v35;
                  goto LABEL_100;
                }
                v34 += 2LL;
              }
LABEL_82:
              v50 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
LABEL_99:
              v14 = v50;
LABEL_100:
              v6 = v87;
            }
          }
          else if ( v15 == 6 )
          {
            if ( !*v13 )
              goto LABEL_36;
            v23 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v12,
                                          v14)
                                      + 2 * ((unsigned __int64)*v13 >> 3)
                                      + 16);
            if ( _bittest(&v23, *v13 & 7) )
              goto LABEL_36;
LABEL_25:
            v14 += 3LL;
            ++v13;
          }
          else
          {
            if ( !v15 )
              goto LABEL_30;
            v16 = v15 - 1;
            if ( !v16 )
            {
              v22 = *(_QWORD *)(a3 + 32);
              *(_QWORD *)(v22
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v12,
                                        v14)
                                    + 8)) = v13;
              goto LABEL_33;
            }
            v17 = v16 - 1;
            if ( !v17 )
            {
              v21 = *(_QWORD *)(a3 + 32);
              *(_QWORD *)(v21
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v12,
                                        v14)
                                    + 8)
                        + 8) = v13;
LABEL_33:
              ++v14;
              goto LABEL_100;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              if ( *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                 v12,
                                 v14)
                             + 8) != *v13 )
                goto LABEL_36;
              goto LABEL_29;
            }
            v19 = v18 - 1;
            if ( !v19 )
            {
              if ( !*v13 )
                goto LABEL_36;
LABEL_29:
              ++v13;
              goto LABEL_30;
            }
            if ( v19 == 1 )
            {
              if ( *v13 )
              {
                v20 = *(unsigned __int16 *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                              v12,
                                              v14)
                                          + 2 * ((unsigned __int64)*v13 >> 3)
                                          + 16);
                if ( _bittest(&v20, *v13 & 7) )
                  goto LABEL_25;
              }
LABEL_36:
              v14 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
            }
          }
        }
        if ( v15 > 26 )
          break;
        if ( v15 == 26 )
        {
          v49 = *(_QWORD *)(a3 + 24);
          if ( v13 != *(const wchar_t **)(v49
                                        + 8LL
                                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                        v12,
                                                        v14)
                                                    + 8)) )
            goto LABEL_33;
          goto LABEL_82;
        }
        v36 = v15 - 20;
        if ( !v36 )
        {
          v47 = *(_QWORD *)(a3 + 24);
          v48 = *(_QWORD *)(v47
                          + 8LL
                          * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                          v12,
                                          v14)
                                      + 8));
LABEL_80:
          ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, v48);
          goto LABEL_33;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          v45 = *(_QWORD *)(a3 + 24);
          v46 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v12,
                  v14);
          *(_QWORD *)(v45 + 8LL * *(_QWORD *)(v46 + 8)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
          goto LABEL_77;
        }
        v38 = v37 - 1;
        if ( !v38 )
        {
          v44 = *(_QWORD *)(a3 + 24);
          *(_QWORD *)(v44
                    + 8LL
                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v12,
                                    v14)
                                + 8)) = v13;
          goto LABEL_33;
        }
        v39 = v38 - 1;
        if ( !v39 )
        {
          v43 = *(_QWORD *)(a3 + 24);
          *(_QWORD *)(v43
                    + 8LL
                    * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                    v12,
                                    v14)
                                + 8)) = *(_QWORD *)(a3 + 72);
          goto LABEL_33;
        }
        v40 = v39 - 1;
        if ( !v40 )
        {
          v42 = *(_QWORD *)(a3 + 24);
          v13 = *(const wchar_t **)(v42
                                  + 8LL
                                  * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                  v12,
                                                  v14)
                                              + 8));
          goto LABEL_33;
        }
        if ( v40 == 1 )
        {
          v41 = *(_QWORD *)(a3 + 24);
          *(_QWORD *)(a3 + 72) = *(_QWORD *)(v41
                                           + 8LL
                                           * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                           v12,
                                                           v14)
                                                       + 8));
          goto LABEL_33;
        }
      }
      v51 = v15 - 27;
      if ( !v51 )
      {
        v62 = v5[12] == 0;
        v63 = *(_QWORD *)(a3 + 32);
        if ( v62 )
        {
          v72 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v12,
                  v14);
          v73 = *(_QWORD *)(a3 + 32);
          v74 = v72;
          v75 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v12,
                  v14);
          v76 = *(_QWORD *)(a3 + 32);
          v77 = v75;
          v78 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v84,
                  v14);
          v71 = _wcsnicmp(
                  v13,
                  *(const wchar_t **)(v76 + 16LL * *(_QWORD *)(v78 + 8)),
                  (__int64)(*(_QWORD *)(v63 + 16LL * *(_QWORD *)(v74 + 8) + 8)
                          - *(_QWORD *)(v73 + 16LL * *(_QWORD *)(v77 + 8))) >> 1);
        }
        else
        {
          v64 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v12,
                  v14);
          v65 = *(_QWORD *)(a3 + 32);
          v66 = v64;
          v67 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v12,
                  v14);
          v68 = *(_QWORD *)(a3 + 32);
          v69 = v67;
          v70 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v84,
                  v14);
          v71 = wcsncmp(
                  v13,
                  *(const wchar_t **)(v68 + 16LL * *(_QWORD *)(v70 + 8)),
                  (__int64)(*(_QWORD *)(v63 + 16LL * *(_QWORD *)(v66 + 8) + 8)
                          - *(_QWORD *)(v65 + 16LL * *(_QWORD *)(v69 + 8))) >> 1);
        }
        if ( v71 )
        {
          v50 = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
          v12 = v84;
          v5 = a1;
          goto LABEL_99;
        }
        v12 = v84;
        v79 = *(_QWORD *)(a3 + 32);
        v80 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v84,
                v14);
        v81 = *(_QWORD *)(a3 + 32);
        v5 = a1;
        v13 += (__int64)(*(_QWORD *)(v79 + 16LL * *(_QWORD *)(v80 + 8) + 8)
                       - *(_QWORD *)(v81
                                   + 16LL
                                   * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                                   v84,
                                                   v14)
                                               + 8))) >> 1;
LABEL_77:
        ++v14;
        goto LABEL_78;
      }
      v52 = (unsigned int)(v51 - 1);
      if ( !(_DWORD)v52 )
        goto LABEL_106;
      v52 = (unsigned int)(v52 - 1);
      if ( !(_DWORD)v52 )
        break;
      v53 = (unsigned int)(v52 - 1);
      if ( !(_DWORD)v53 )
      {
        *(_QWORD *)(a3 + 16) = v13;
        if ( !v5[12] )
          ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v53, a3, a2, (__int64)Block);
        if ( Block != (void *)a2 )
          free_0(Block);
        return 1LL;
      }
      v54 = v53 - 1;
      if ( !v54 )
      {
        v59 = *(_QWORD *)(a3 + 32);
        v60 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v12,
                v14);
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(a3, *(_QWORD *)(v59 + 16LL * *(_QWORD *)(v60 + 8)));
        v61 = *(_QWORD *)(a3 + 32);
        v48 = *(_QWORD *)(v61
                        + 16LL
                        * *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                                        v12,
                                        v14)
                                    + 8)
                        + 8);
        goto LABEL_80;
      }
      if ( v54 == 1 )
      {
        v55 = *(_QWORD *)(a3 + 32);
        v56 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v12,
                v14);
        *(_QWORD *)(v55 + 16LL * *(_QWORD *)(v56 + 8) + 8) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
        v57 = *(_QWORD *)(a3 + 32);
        v58 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v12,
                v14);
        *(_QWORD *)(v57 + 16LL * *(_QWORD *)(v58 + 8)) = ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(a3);
        goto LABEL_77;
      }
    }
    v13 = v6 + 1;
    v6 = (wchar_t *)v13;
    v87 = (wchar_t *)v13;
    if ( *v13 )
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      continue;
    }
    break;
  }
LABEL_106:
  v6 = (wchar_t *)Block;
  v4 = (wchar_t *)a2;
  *(_QWORD *)(a3 + 16) = v13;
  if ( !v5[12] )
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(v52, a3, a2, (__int64)Block);
LABEL_108:
  if ( v6 != v4 )
    free_0(v6);
  return 0LL;
}
