/*
 * XREFs of ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180064F18
 * Callers:
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064E14 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180063AF0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180063B14 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x180064E94 (-ParseCharItem@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(__int64 a1, __int16 **a2, int a3)
{
  int v5; // eax
  unsigned __int64 v6; // rbp
  int v8; // eax
  unsigned __int64 v9; // r15
  int v10; // eax
  unsigned __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int16 v14; // cx
  __int64 v15; // rbx
  unsigned __int16 v16; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 v17; // [rsp+78h] [rbp+20h] BYREF

  v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, (unsigned int)(a3 != 0) + 7);
  v6 = v5;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v14 = **a2;
    if ( !v14 || v14 == 93 )
      break;
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(
                         (_DWORD *)a1,
                         a2,
                         (__int16 *)&v16,
                         (__int16 *)&v17) )
      return 0xFFFFFFFFLL;
    v8 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    v9 = v8;
    if ( v8 < 0 )
      return 0xFFFFFFFFLL;
    v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    v11 = v10;
    if ( v10 < 0 )
      return 0xFFFFFFFFLL;
    v12 = v16;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v9)
              + 8) = v12;
    v13 = v17;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v11)
              + 8) = v13;
  }
  v15 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v6)
            + 8) = v15;
  return (unsigned int)v6;
}
