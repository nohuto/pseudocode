/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065700
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064FF4 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800654C8 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180063AF0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180063B14 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064A4C (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064C7C (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064E14 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065414 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800654C8 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(__int64 a1, const wchar_t **a2, _BYTE *a3)
{
  const wchar_t *v3; // rax
  unsigned __int64 v7; // rbp
  int v8; // eax
  int v9; // eax
  __int64 result; // rax
  wint_t *v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax

  v3 = *a2;
  if ( **a2 == 123 )
  {
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(a1, (_WORD **)a2, (__int64)a3);
  }
  else if ( *v3 == 40 )
  {
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(a1, (_WORD **)a2, (__int64)a3);
  }
  else
  {
    if ( *v3 != 91 )
    {
      switch ( *v3 )
      {
        case 0x5Cu:
          v11 = (wint_t *)(v3 + 1);
          *a2 = v11;
          if ( !iswdigit(*v11) )
          {
            result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev((_DWORD *)a1, (_WORD **)a2);
            if ( (int)result >= 0 )
              return result;
            if ( *(_DWORD *)a1 )
              return 0xFFFFFFFFLL;
            v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
            LODWORD(v7) = v12;
            if ( v12 < 0 )
              return 0xFFFFFFFFLL;
            *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v12)
                      + 8) = **a2;
            goto LABEL_27;
          }
          *a3 = 0;
          v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 27);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v14 = wcstol(*a2, (wchar_t **)a2, 10);
            if ( v14 < *(_DWORD *)(a1 + 40) )
            {
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v7)
                        + 8) = v14;
              return (unsigned int)v7;
            }
            *(_DWORD *)a1 = 7;
          }
          break;
        case 0x21u:
          *a2 = v3 + 1;
          return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(a1, (__int64)a2, (__int64)a3);
        case 0x7Du:
        case 0x5Du:
        case 0x29u:
        case 0u:
          return 0xFFFFFFFFLL;
        case 0x2Eu:
          LODWORD(v7) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 4);
          if ( (v7 & 0x80000000) != 0LL )
            return 0xFFFFFFFFLL;
          goto LABEL_19;
        default:
          if ( *v3 != 36 || v3[1] )
          {
            v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
            LODWORD(v7) = v9;
            if ( v9 >= 0 )
            {
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v9)
                        + 8) = **a2;
              goto LABEL_19;
            }
          }
          else
          {
            v8 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
            LODWORD(v7) = v8;
            if ( v8 >= 0 )
            {
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v8)
                        + 8) = 0LL;
LABEL_19:
              *a3 = 0;
LABEL_27:
              ++*a2;
              return (unsigned int)v7;
            }
          }
          break;
      }
      return 0xFFFFFFFFLL;
    }
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass((_DWORD *)a1, (_WORD **)a2, a3);
  }
}
