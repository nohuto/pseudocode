/*
 * XREFs of ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D3C0
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x18006DB8C (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18006D08C (--$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V-$alloc.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D1C4 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV-$basic_string@GU-$c_ea_18006D1C4.c)
 *     ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x18006F43C (-_Change_array@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@.c)
 *     ?_Calculate_growth@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18016D908 (-_Calculate_growth@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring const &,unsigned __int64 &,bool const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        _QWORD *a4,
        char *a5)
{
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // r13
  _BYTE *v12; // rax
  _BYTE *v13; // rsi
  char *v15; // [rsp+30h] [rbp-48h]

  v9 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v9 )
  {
    v10 = (v9 - *(_QWORD *)a1) / 56;
    if ( v10 == 0x492492492492492LL )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<Microsoft::Diagnostics::SignatureRequest>::_Calculate_growth(a1, v10 + 1);
    v12 = std::_Allocate<std::_Default_allocate_traits<1>>(v11, 0x38uLL);
    v13 = v12;
    v15 = v12;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring const &,unsigned __int64 &,bool const &>(
        (__int64)a5,
        (_DWORD)v12 + 56 * v10,
        a2,
        a3,
        a4,
        a5);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        *(_BYTE **)a1,
        *(_BYTE **)(a1 + 8),
        v13);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v15[56 * v10 + 8]);
      std::_Deallocate(v15, v11, 0x38uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(a1, v13, v10 + 1, v11);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring const &,unsigned __int64 &,bool const &>(
      v9,
      v9,
      a2,
      a3,
      a4,
      a5);
    *(_QWORD *)(a1 + 8) += 56LL;
  }
  return *(_QWORD *)(a1 + 8) - 56LL;
}
