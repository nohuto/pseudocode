/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@std@@QEAA@XZ @ 0x18015A744
 * Callers:
 *     ??$_Insert@AEB_K@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@1@AEB_K@Z @ 0x180232220 (--$_Insert@AEB_K@-$list@_KV-$allocator@_K@std@@@std@@QEAAXV-$_List_unchecked_const_iterator@V-$_.c)
 *     _std::list_unsigned___int64_std::allocator_unsigned___int64___::_Insert_unsigned___int64_const_&__::_1_::dtor$0 @ 0x1802A8340 (_std--list_unsigned___int64_std--allocator_unsigned___int64___--_Insert_unsigned___int64_const_-.c)
 *     _Microsoft::Diagnostics::EventBlockCache::ReceiveSetting_::_1_::dtor$2 @ 0x1802BB480 (_Microsoft--Diagnostics--EventBlockCache--ReceiveSetting_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<unsigned __int64,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<unsigned __int64,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x18);
}
