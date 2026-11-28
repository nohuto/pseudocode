/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB1F8
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC14 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC8C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C9C18 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C9C44 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB930 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800CBCA0 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, __int16 **a2, _BYTE *a3)
{
  __int64 v4; // r12
  int v6; // ebx
  __int16 *v8; // r14
  int v9; // r13d
  __int16 *v10; // rcx
  __int16 v11; // dx
  int v12; // r8d
  unsigned int v13; // ebp
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r14
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // r15
  bool v22; // zf
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // r15
  int v30; // eax
  unsigned __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-48h]
  int v38; // [rsp+70h] [rbp+8h]
  int v39; // [rsp+70h] [rbp+8h]
  int v40; // [rsp+78h] [rbp+10h]
  int v41; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 40);
  v8 = *a2;
  v38 = *(_DWORD *)(a1 + 44);
  v9 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( v9 < 0 )
    return (unsigned int)v9;
  v10 = *a2;
  v11 = **a2;
  if ( v11 == 42 )
  {
    ++v10;
    v12 = 1;
    *a2 = v10;
    v11 = *v10;
  }
  else
  {
    v12 = 0;
  }
  if ( v12 )
  {
    if ( v11 == 63 )
    {
      v13 = 19;
      *a2 = v10 + 1;
    }
    else
    {
      v13 = 18;
    }
    goto LABEL_20;
  }
  if ( v11 == 43 )
  {
    ++v10;
    v14 = 1;
    *a2 = v10;
    v11 = *v10;
  }
  else
  {
    v14 = 0;
  }
  if ( v14 )
  {
    if ( v11 == 63 )
    {
      v13 = 10;
      *a2 = v10 + 1;
    }
    else
    {
      v13 = 9;
    }
    goto LABEL_20;
  }
  if ( v11 != 63 )
    return (unsigned int)v9;
  *a2 = v10 + 1;
  if ( v10[1] == 63 )
  {
    v13 = 12;
    *a2 = v10 + 2;
LABEL_22:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      a1 + 8,
      v4);
    *(_DWORD *)(a1 + 44) = v38;
    goto LABEL_23;
  }
  v13 = 11;
LABEL_20:
  if ( v13 - 18 <= 1 || v13 == 11 )
    goto LABEL_22;
LABEL_23:
  *(_DWORD *)(a1 + 40) = v6;
  *a2 = v8;
  v15 = 529408;
  if ( !_bittest(&v15, v13) )
  {
    v23 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v17 = v23;
    if ( v23 < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v41 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v41 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v37 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v37 < 0 )
      return 0xFFFFFFFFLL;
    v39 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v39 < 0 )
      return 0xFFFFFFFFLL;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v17)
              + 8) = *(unsigned int *)(a1 + 44);
    ++*(_DWORD *)(a1 + 44);
    v24 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v17);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v40)
              + 8) = *(_QWORD *)(v24 + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v41)
              + 8) = v39 + 1;
    v25 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v17);
    v26 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v37);
    v27 = *(_QWORD *)(v25 + 8);
    *a3 = 0;
    *(_QWORD *)(v26 + 8) = v27;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v13 == 18 || v13 == 9 )
        goto LABEL_49;
    }
    else if ( v13 == 9 )
    {
LABEL_53:
      ++*a2;
      v28 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
      v29 = v28;
      if ( v28 < 0 )
        return 0xFFFFFFFFLL;
      v30 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
      v31 = v30;
      if ( v30 < 0 )
        return 0xFFFFFFFFLL;
      v32 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v17);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v29)
                + 8) = *(_QWORD *)(v32 + 8);
      v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v17);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v31)
                + 8) = *(_QWORD *)(v33 + 8);
      if ( v13 != 11 )
      {
        v34 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v34 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v34)
                  + 8) = v17;
      }
      v35 = *(_QWORD *)(a1 + 16);
      v36 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v39);
      v22 = v13 == 9;
      *(_QWORD *)(v36 + 8) = v35;
      goto LABEL_59;
    }
    *a3 = 1;
    goto LABEL_53;
  }
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v17 = v16;
  if ( v16 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v13 == 19 || v13 == 10) )
  {
LABEL_49:
    *(_DWORD *)a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v19 = 2LL;
  do
  {
    ++*a2;
    --v19;
  }
  while ( v19 );
  if ( v13 == 19 || v13 == 10 )
  {
    v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    v21 = v20;
    if ( v20 >= 0 )
    {
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v17)
                + 8) = v20 + 1;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v21)
                + 8) = v17;
      goto LABEL_37;
    }
    return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v17)
            + 8) = (int)result + 1;
LABEL_37:
  v22 = v13 == 10;
LABEL_59:
  if ( v22 )
    LODWORD(v17) = v9;
  return (unsigned int)v17;
}
