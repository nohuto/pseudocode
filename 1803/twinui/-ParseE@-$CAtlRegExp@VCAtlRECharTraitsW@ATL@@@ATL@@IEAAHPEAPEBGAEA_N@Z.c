/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064FF4
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064A4C (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064AC0 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180063AF0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180063B14 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065700 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x180065A70 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, __int16 **a2, _BYTE *a3)
{
  __int64 v4; // r12
  int v6; // ebx
  __int16 *v8; // r14
  __int64 result; // rax
  unsigned int v10; // r13d
  __int16 *v11; // rax
  __int16 v12; // cx
  int v13; // edx
  unsigned int v14; // ebp
  int v15; // edx
  __int16 *v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r14
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int64 v22; // r15
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  unsigned __int64 v30; // r15
  int v31; // eax
  unsigned __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rbx
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rax
  int v38; // [rsp+20h] [rbp-48h]
  int v39; // [rsp+70h] [rbp+8h]
  int v40; // [rsp+70h] [rbp+8h]
  int v41; // [rsp+78h] [rbp+10h]
  int v42; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 40);
  v8 = *a2;
  v39 = *(_DWORD *)(a1 + 44);
  result = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  v10 = result;
  if ( (int)result < 0 )
    return result;
  v11 = *a2;
  v12 = **a2;
  if ( v12 == 42 )
  {
    ++v11;
    v13 = 1;
    *a2 = v11;
    v12 = *v11;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 )
  {
    if ( v12 == 63 )
    {
      v14 = 19;
      *a2 = v11 + 1;
    }
    else
    {
      v14 = 18;
    }
  }
  else
  {
    if ( v12 == 43 )
    {
      ++v11;
      v15 = 1;
      *a2 = v11;
      v12 = *v11;
    }
    else
    {
      v15 = 0;
    }
    if ( v15 )
    {
      if ( v12 == 63 )
      {
        v14 = 10;
        *a2 = v11 + 1;
      }
      else
      {
        v14 = 9;
      }
    }
    else
    {
      if ( v12 != 63 )
        return v10;
      v16 = v11 + 1;
      *a2 = v16;
      if ( *v16 == 63 )
      {
        v14 = 12;
        *a2 = v16 + 1;
LABEL_22:
        ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
          a1 + 8,
          v4);
        *(_DWORD *)(a1 + 44) = v39;
        goto LABEL_23;
      }
      v14 = 11;
    }
  }
  if ( v14 - 18 <= 1 || v14 == 11 )
    goto LABEL_22;
LABEL_23:
  *(_DWORD *)(a1 + 40) = v6;
  *a2 = v8;
  v17 = 529408;
  if ( !_bittest(&v17, v14) )
  {
    v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v19 = v24;
    if ( v24 < 0 )
      return 0xFFFFFFFFLL;
    v41 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v41 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v42 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v42 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v38 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v38 < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v19)
              + 8) = *(unsigned int *)(a1 + 44);
    ++*(_DWORD *)(a1 + 44);
    v25 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v19);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v41)
              + 8) = *(_QWORD *)(v25 + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v42)
              + 8) = v40 + 1;
    v26 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v19);
    v27 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v38);
    v28 = *(_QWORD *)(v26 + 8);
    *a3 = 0;
    *(_QWORD *)(v27 + 8) = v28;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v14 == 18 || v14 == 9 )
        goto LABEL_30;
    }
    else if ( v14 == 9 )
    {
      goto LABEL_53;
    }
    *a3 = 1;
LABEL_53:
    ++*a2;
    v29 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
    v30 = v29;
    if ( v29 < 0 )
      return 0xFFFFFFFFLL;
    v31 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    v32 = v31;
    if ( v31 < 0 )
      return 0xFFFFFFFFLL;
    v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v19);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v30)
              + 8) = *(_QWORD *)(v33 + 8);
    v34 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v19);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v32)
              + 8) = *(_QWORD *)(v34 + 8);
    if ( v14 != 11 )
    {
      v35 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
      if ( v35 < 0 )
        return 0xFFFFFFFFLL;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v35)
                + 8) = v19;
    }
    v36 = *(_QWORD *)(a1 + 16);
    v37 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v40);
    v23 = v14 == 9;
    *(_QWORD *)(v37 + 8) = v36;
LABEL_59:
    if ( v23 )
      LODWORD(v19) = v10;
    return (unsigned int)v19;
  }
  v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v19 = v18;
  if ( v18 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    if ( *a3 && (v14 == 19 || v14 == 10) )
    {
LABEL_30:
      *(_DWORD *)a1 = 9;
      return 0xFFFFFFFFLL;
    }
    *a3 = 1;
    v20 = 2LL;
    do
    {
      ++*a2;
      --v20;
    }
    while ( v20 );
    if ( v14 == 19 || v14 == 10 )
    {
      v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
      v22 = v21;
      if ( v21 < 0 )
        return 0xFFFFFFFFLL;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v19)
                + 8) = v21 + 1;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v22)
                + 8) = v19;
    }
    else
    {
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v19)
                + 8) = (int)result + 1;
    }
    v23 = v14 == 10;
    goto LABEL_59;
  }
  return result;
}
