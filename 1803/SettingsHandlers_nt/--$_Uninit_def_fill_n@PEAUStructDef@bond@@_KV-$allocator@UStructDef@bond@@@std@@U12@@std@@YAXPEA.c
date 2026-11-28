/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000F1F0
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000F52C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000D640 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *a1,
        __int64 a2)
{
  bond::Metadata *v3; // rbx
  bond::Metadata *i; // rdi
  bond::Metadata *v5; // [rsp+60h] [rbp+8h]

  v5 = a1;
  v3 = a1;
  try
  {
    while ( a2 )
    {
      *((_QWORD *)v3 + 3) = 15LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *(_BYTE *)v3 = 0;
      *((_QWORD *)v3 + 7) = 15LL;
      *((_QWORD *)v3 + 6) = 0LL;
      *((_BYTE *)v3 + 32) = 0;
      *((_QWORD *)v3 + 8) = 0LL;
      *((_QWORD *)v3 + 9) = 0LL;
      *((_QWORD *)v3 + 8) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
      *((_DWORD *)v3 + 20) = 0;
      *((_QWORD *)v3 + 11) = 0LL;
      *((_QWORD *)v3 + 12) = 0LL;
      *((_QWORD *)v3 + 13) = 0LL;
      *((_QWORD *)v3 + 17) = 15LL;
      *((_QWORD *)v3 + 16) = 0LL;
      *((_BYTE *)v3 + 112) = 0;
      *((_QWORD *)v3 + 21) = 7LL;
      *((_QWORD *)v3 + 20) = 0LL;
      *((_WORD *)v3 + 72) = 0;
      *((_BYTE *)v3 + 176) = 0;
      *((_QWORD *)v3 + 24) = 0LL;
      *((_QWORD *)v3 + 25) = 0LL;
      *((_QWORD *)v3 + 26) = 0LL;
      *((_QWORD *)v3 + 27) = 0LL;
      --a2;
      v3 = (bond::Metadata *)((char *)v3 + 224);
      v5 = v3;
    }
  }
  catch ( ... )
  {
    for ( i = a1; i != v5; i = (bond::Metadata *)((char *)i + 224) )
    {
      std::vector<bond::FieldDef>::_Tidy((char *)i + 200);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((char *)i + 184);
      bond::Metadata::~Metadata(i);
    }
    throw;
  }
}
