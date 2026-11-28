/*
 * XREFs of ??$emplace_back@UParsingError@Diagnostics@Microsoft@@@?$vector@UParsingError@Diagnostics@Microsoft@@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUParsingError@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801C0720
 * Callers:
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@YAPEAUParsingError@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UParsingError@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C0674 (--$_Uninitialized_move_al_unchecked@PEAUParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 *     ?_Change_array@?$vector@UParsingError@Diagnostics@Microsoft@@V?$allocator@UParsingError@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUParsingError@Diagnostics@Microsoft@@_K1@Z @ 0x1801C0B7C (-_Change_array@-$vector@UParsingError@Diagnostics@Microsoft@@V-$allocator@UParsingError@Diagnost.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ParsingError>::emplace_back<Microsoft::Diagnostics::ParsingError>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rcx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 48;
    if ( v6 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 48;
    v8 = v7 >> 1;
    if ( v7 <= 0x555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x30uLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = 6 * v6;
      *(_QWORD *)&v10[8 * v12 + 16] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 24] = 0LL;
      *(_OWORD *)&v10[8 * v12] = *(_OWORD *)a2;
      *(_OWORD *)&v10[8 * v12 + 16] = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_DWORD *)&v10[8 * v12 + 32] = *(_DWORD *)(a2 + 32);
      *(_QWORD *)&v10[8 * v12 + 36] = *(_QWORD *)(a2 + 36);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ParsingError *,Microsoft::Diagnostics::ParsingError *,std::allocator<Microsoft::Diagnostics::ParsingError>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v14[48 * v6]);
      std::_Deallocate(v14, v9, 0x30uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::ParsingError>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
    *(_QWORD *)(v5 + 36) = *(_QWORD *)(a2 + 36);
    a1[1] += 48LL;
  }
  return a1[1] - 48;
}
