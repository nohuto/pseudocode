/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAVProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAA@XZ @ 0x180221708
 * Callers:
 *     _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::_Emplace_reallocate__NETSETUPPROPERTY_const_&___ptr64__::_1_::dtor$23 @ 0x18022135C (_std--vector_NetSetup2--Property_std--allocator_NetSetup2--Property___--_Emplace_reallocate__NET.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<NetSetup2::Property *>::~_Uninitialized_backout_al<NetSetup2::Property *>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 48LL )
    std::vector<unsigned char>::_Tidy(i + 24);
}
