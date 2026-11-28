/*
 * XREFs of ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC8C
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC8C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB8A0 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C9C18 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C9C44 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC8C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB1F8 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800CBCA0 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v4; // r15
  int v5; // r12d
  int v7; // r13d
  int v9; // eax
  int v10; // ebx
  __int64 result; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-48h]
  _WORD *v19; // [rsp+28h] [rbp-40h]
  char v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h]
  int v22; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 44);
  v19 = (_WORD *)*a2;
  v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14);
  if ( v18 >= 0 )
  {
    v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v9 >= 0 )
    {
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v9)
                + 8) = v18 + 4;
      if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) >= 0 )
      {
        v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v21 >= 0 )
        {
          v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a1, a2);
          if ( v10 >= 0 )
          {
            v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
            v22 = v12;
            if ( v12 >= 0 )
            {
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v21)
                        + 8) = v12 + 1;
              if ( *(_WORD *)*a2 != 124 )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  a1 + 8,
                  v4);
                *(_DWORD *)(a1 + 40) = v5;
                *(_DWORD *)(a1 + 44) = v7;
                *a2 = v19;
                return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a1, a2);
              }
              *a2 += 2LL;
              v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(a1, a2, &v20);
              v14 = *(_QWORD *)(a1 + 16);
              v15 = v13;
              v16 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v22);
              v17 = v21;
              *(_QWORD *)(v16 + 8) = v14;
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v17)
                        + 8) = v15;
              if ( (int)v15 >= 0 )
              {
                *a3 |= v20;
                return (unsigned int)v18;
              }
              if ( !*(_DWORD *)a1 )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  a1 + 8,
                  v4);
                result = (unsigned int)v15;
                *(_DWORD *)(a1 + 40) = v5;
                *(_DWORD *)(a1 + 44) = v7;
                return result;
              }
            }
          }
          else if ( !*(_DWORD *)a1 )
          {
            ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
              a1 + 8,
              v4);
            result = (unsigned int)v10;
            *(_DWORD *)(a1 + 40) = v5;
            *(_DWORD *)(a1 + 44) = v7;
            return result;
          }
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}
