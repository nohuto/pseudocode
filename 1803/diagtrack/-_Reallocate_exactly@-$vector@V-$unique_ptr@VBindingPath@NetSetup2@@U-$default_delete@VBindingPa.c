/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x1801C2840
 * Callers:
 *     ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x1801C1DE4 (--$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C20FC (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@V.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rsi
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(a2, 8uLL);
  v6 = (__int64)v5;
  v8 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<std::unique_ptr<NetSetup2::BindingPath> *,std::unique_ptr<NetSetup2::BindingPath> *,std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>(
      *(__int64 **)a1,
      *(_QWORD *)(a1 + 8),
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 8uLL);
    throw;
  }
  return std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Change_array(a1, v6, v4, a2);
}
