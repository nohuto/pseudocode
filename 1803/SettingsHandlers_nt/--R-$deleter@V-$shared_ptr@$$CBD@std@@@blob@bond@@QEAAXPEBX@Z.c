/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x18003E22C
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$4 @ 0x18003C3E1 (_boost--detail--shared_count--shared_count_char_const_____ptr64_bond--blob--deleter_ea_18003C3E1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall bond::blob::deleter<std::shared_ptr<char const>>::operator()(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
