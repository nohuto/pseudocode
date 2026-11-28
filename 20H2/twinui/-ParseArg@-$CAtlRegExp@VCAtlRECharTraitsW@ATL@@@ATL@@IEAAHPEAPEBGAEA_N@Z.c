/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C7F04
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C89C8 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C6C38 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C6C64 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C7B24 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C8938 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // eax
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // r13
  int v11; // eax
  unsigned __int64 v12; // r15
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  int v17; // eax
  unsigned __int64 v18; // rdi
  __int64 v19; // rbx
  int v20; // [rsp+68h] [rbp+20h]

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 31);
  v7 = v6;
  if ( v6 < 0 )
    return 0xFFFFFFFFLL;
  v8 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v6)
            + 8) = *(unsigned int *)(a1 + 40);
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 1);
  if ( v9 < 0 )
    return 0xFFFFFFFFLL;
  v10 = v9;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v9)
            + 8) = *(unsigned int *)(a1 + 40);
  ++*(_DWORD *)(a1 + 40);
  v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  if ( v20 < 0 )
    return 0xFFFFFFFFLL;
  v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 32);
  v12 = v11;
  if ( v11 < 0 )
    return 0xFFFFFFFFLL;
  v13 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v7);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v12)
            + 8) = *(_QWORD *)(v13 + 8);
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17) < 0 )
    return 0xFFFFFFFFLL;
  v14 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, a2, a3);
  if ( v14 < 0 )
  {
    if ( *(_DWORD *)a1 )
      return 0xFFFFFFFFLL;
    if ( *(_WORD *)*a2 != 125 )
    {
LABEL_11:
      *(_DWORD *)a1 = 2;
      return 0xFFFFFFFFLL;
    }
    v14 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v14 < 0 )
      return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v20)
            + 8) = v14;
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, a2, 125) )
    goto LABEL_11;
  v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 2);
  v18 = v17;
  if ( v17 < 0 )
    return 0xFFFFFFFFLL;
  v19 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          v8,
          v10);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v8,
                v18)
            + 8) = *(_QWORD *)(v19 + 8);
  return (unsigned int)v7;
}
