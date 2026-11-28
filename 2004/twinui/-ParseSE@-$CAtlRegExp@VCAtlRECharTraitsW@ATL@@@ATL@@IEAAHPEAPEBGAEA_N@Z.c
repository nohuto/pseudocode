/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C5C08
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C5500 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C59AC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C3E78 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C3EA4 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C4D64 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C4EF4 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C5144 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C52E4 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C58E4 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C59AC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(__int64 a1, wchar_t **a2, _BYTE *a3)
{
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  wint_t **v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rsi
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  const wchar_t *v20; // rax
  int v21; // eax
  int v22; // eax

  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a1, a2, 123) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(a1, v6, (__int64)a3);
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v7, v6, 40) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(a1, v9, (__int64)a3);
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v10, v9, 91) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass((_DWORD *)a1, v11, a3);
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 92) )
  {
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v14, v13, 33) )
      return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(a1, v19, (__int64)a3);
    v20 = *a2;
    if ( **a2 == 125 || *v20 == 93 || *v20 == 41 || !*v20 )
      return 0xFFFFFFFFLL;
    if ( *v20 == 46 )
    {
      LODWORD(v16) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 4);
      if ( (v16 & 0x80000000) != 0LL )
        return 0xFFFFFFFFLL;
    }
    else if ( *v20 != 36 || v20[1] )
    {
      v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
      LODWORD(v16) = v22;
      if ( v22 < 0 )
        return 0xFFFFFFFFLL;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v22)
                + 8) = **a2;
    }
    else
    {
      v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
      LODWORD(v16) = v21;
      if ( v21 < 0 )
        return 0xFFFFFFFFLL;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v21)
                + 8) = 0LL;
    }
    *a3 = 0;
    goto LABEL_13;
  }
  if ( iswdigit(**v13) )
  {
    *a3 = 0;
    v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 27);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v18 = wcstol(*a2, a2, 10);
      if ( v18 < *(_DWORD *)(a1 + 40) )
      {
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v16)
                  + 8) = v18;
        return (unsigned int)v16;
      }
      *(_DWORD *)a1 = 7;
    }
  }
  else
  {
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev((_DWORD *)a1, a2);
    if ( (int)result >= 0 )
      return result;
    if ( !*(_DWORD *)a1 )
    {
      v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
      LODWORD(v16) = v15;
      if ( v15 >= 0 )
      {
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v15)
                  + 8) = **a2;
LABEL_13:
        ++*a2;
        return (unsigned int)v16;
      }
    }
  }
  return 0xFFFFFFFFLL;
}
