/*
 * XREFs of ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAA@XZ @ 0x180045ED0
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0 @ 0x1800442D9 (_boost--detail--shared_count--shared_count_char_const_____ptr64_bond--blob--deleter_std--shared_.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$12 @ 0x180046E0B (_wil--cloud_store--buffer_to_blob_--_1_--dtor$12.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
