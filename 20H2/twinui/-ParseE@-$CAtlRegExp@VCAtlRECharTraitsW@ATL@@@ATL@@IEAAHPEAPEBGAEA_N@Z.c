/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C82C0
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C7CB4 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C7D2C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C6C38 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C6C64 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C7B24 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C89C8 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800C8D98 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, __int64 *a2, _BYTE *a3)
{
  __int64 v4; // rbx
  int v6; // r12d
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // r13d
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebp
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // r14
  __int64 result; // rax
  __int64 v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // r15
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // r15
  int v34; // eax
  unsigned __int64 v35; // rsi
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-48h]
  __int64 v42; // [rsp+70h] [rbp+8h]
  int v43; // [rsp+70h] [rbp+8h]
  int v44; // [rsp+78h] [rbp+10h]
  int v45; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 44);
  v42 = *a2;
  v10 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( v10 < 0 )
    return (unsigned int)v10;
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v9, a2, 42) )
  {
    v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 63) != 0) + 18;
LABEL_8:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      a1 + 8,
      v4);
    *(_DWORD *)(a1 + 44) = v8;
    goto LABEL_9;
  }
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 43) )
  {
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) )
    {
      v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v17, v16, v18) != 0) + 11;
      goto LABEL_8;
    }
    return (unsigned int)v10;
  }
  v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) != 0) + 9;
LABEL_9:
  *(_DWORD *)(a1 + 40) = v6;
  *a2 = v42;
  if ( v13 > 0x13 || (v19 = 529408, !_bittest(&v19, v13)) )
  {
    v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v21 = v27;
    if ( v27 < 0 )
      return 0xFFFFFFFFLL;
    v44 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v44 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v45 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v45 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v41 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v41 < 0 )
      return 0xFFFFFFFFLL;
    v43 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v43 < 0 )
      return 0xFFFFFFFFLL;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v21)
              + 8) = *(unsigned int *)(a1 + 44);
    ++*(_DWORD *)(a1 + 44);
    v28 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v21);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v44)
              + 8) = *(_QWORD *)(v28 + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v45)
              + 8) = v43 + 1;
    v29 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v21);
    v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v41);
    v31 = *(_QWORD *)(v29 + 8);
    *a3 = 0;
    *(_QWORD *)(v30 + 8) = v31;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v13 == 18 || v13 == 9 )
        goto LABEL_35;
    }
    else if ( v13 == 9 )
    {
LABEL_39:
      *a2 += 2LL;
      v32 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
      v33 = v32;
      if ( v32 < 0 )
        return 0xFFFFFFFFLL;
      v34 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
      v35 = v34;
      if ( v34 < 0 )
        return 0xFFFFFFFFLL;
      v36 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v21);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v33)
                + 8) = *(_QWORD *)(v36 + 8);
      v37 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v21);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v35)
                + 8) = *(_QWORD *)(v37 + 8);
      if ( v13 != 11 )
      {
        v38 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v38 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v38)
                  + 8) = v21;
      }
      v39 = *(_QWORD *)(a1 + 16);
      v40 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v43);
      v26 = v13 == 9;
      *(_QWORD *)(v40 + 8) = v39;
      goto LABEL_45;
    }
    *a3 = 1;
    goto LABEL_39;
  }
  v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v21 = v20;
  if ( v20 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v13 == 19 || v13 == 10) )
  {
LABEL_35:
    *(_DWORD *)a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v23 = 2LL;
  do
  {
    *a2 += 2LL;
    --v23;
  }
  while ( v23 );
  if ( v13 == 19 || v13 == 10 )
  {
    v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    v25 = v24;
    if ( v24 >= 0 )
    {
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v21)
                + 8) = v24 + 1;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v25)
                + 8) = v21;
      goto LABEL_23;
    }
    return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v21)
            + 8) = (int)result + 1;
LABEL_23:
  v26 = v13 == 10;
LABEL_45:
  if ( v26 )
    LODWORD(v21) = v10;
  return (unsigned int)v21;
}
