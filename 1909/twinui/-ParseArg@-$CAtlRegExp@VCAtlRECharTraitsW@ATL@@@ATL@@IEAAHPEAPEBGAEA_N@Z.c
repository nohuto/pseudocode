/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAE64
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB930 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C9C18 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C9C44 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB8A0 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(__int64 a1, _WORD **a2, __int64 a3)
{
  int v6; // eax
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r13
  int v12; // eax
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int64 v20; // [rsp+68h] [rbp+20h]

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
  v20 = v9;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v9)
            + 8) = *(unsigned int *)(a1 + 40);
  ++*(_DWORD *)(a1 + 40);
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v11 = v10;
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 32);
  v13 = v12;
  if ( v12 < 0 )
    return 0xFFFFFFFFLL;
  v14 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          (_QWORD *)(a1 + 8),
          v7);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v13)
            + 8) = *(_QWORD *)(v14 + 8);
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17) < 0 )
    return 0xFFFFFFFFLL;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, a2, a3);
  if ( v15 < 0 )
  {
    if ( *(_DWORD *)a1 )
      return 0xFFFFFFFFLL;
    if ( **a2 != 125 )
    {
LABEL_13:
      *(_DWORD *)a1 = 2;
      return 0xFFFFFFFFLL;
    }
    v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v15 < 0 )
      return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v11)
            + 8) = v15;
  if ( **a2 != 125 )
    goto LABEL_13;
  ++*a2;
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 2);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            v8,
            v20);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v8,
                  v17)
              + 8) = *(_QWORD *)(v18 + 8);
    return (unsigned int)v7;
  }
  return 0xFFFFFFFFLL;
}
