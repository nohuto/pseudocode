/*
 * XREFs of ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800654C8
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065700 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180063AF0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180063B14 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180063B70 (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065700 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r12
  int v7; // eax
  unsigned __int64 v8; // r14
  __int64 result; // rax
  int v10; // eax
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  int v13; // eax
  unsigned __int64 v14; // rbp
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // r12
  int v18; // eax
  unsigned __int64 v19; // rbp
  __int64 v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // rbp
  __int64 v23; // rbx
  int v24; // eax
  unsigned __int64 v26; // [rsp+78h] [rbp+20h]

  v5 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 22);
  v6 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 23);
  v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v8 = v7;
  if ( v7 < 0 )
    return 0xFFFFFFFFLL;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v11 = v10;
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v12 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v5);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v11)
            + 8) = *(_QWORD *)(v12 + 8);
  v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v14 = v13;
  if ( v13 < 0 )
    return 0xFFFFFFFFLL;
  v26 = v6;
  v15 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v6);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v14)
            + 8) = *(_QWORD *)(v15 + 8);
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  v17 = v16;
  if ( v16 < 0 )
    return 0xFFFFFFFFLL;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return result;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v8)
            + 8) = (int)result;
  v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v19 = v18;
  if ( v18 < 0 )
    return 0xFFFFFFFFLL;
  v20 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v5);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v19)
            + 8) = *(_QWORD *)(v20 + 8);
  v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v22 = v21;
  if ( v21 < 0 )
    return 0xFFFFFFFFLL;
  v23 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v26);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v22)
            + 8) = *(_QWORD *)(v23 + 8);
  v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17);
  if ( v24 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v17)
            + 8) = v24 + 1;
  return (unsigned int)v5;
}
