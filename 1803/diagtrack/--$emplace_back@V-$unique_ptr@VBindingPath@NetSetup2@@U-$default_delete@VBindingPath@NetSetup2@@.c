/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@1@$$QEAV21@@Z @ 0x1801C2388
 * Callers:
 *     ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x1801C1DE4 (--$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA-AV-$vecto.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C20FC (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@V.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@2@_K1@Z @ 0x1801C26D8 (-_Change_array@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@Net.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<NetSetup2::BindingPath>>::emplace_back<std::unique_ptr<NetSetup2::BindingPath>>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  char *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *v17; // [rsp+80h] [rbp+18h]

  v4 = *(_QWORD **)(a1 + 16);
  v5 = *(_QWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v8 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
    if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = ((__int64)v4 - *(_QWORD *)a1) >> 3;
    v10 = v9 >> 1;
    if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 + 1 )
        v11 = v8 + 1;
    }
    else
    {
      v11 = v8 + 1;
    }
    v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 8uLL);
    v13 = v12;
    v17 = v12;
    try
    {
      v14 = *a2;
      *a2 = 0LL;
      *(_QWORD *)&v12[8 * v8] = v14;
      std::_Uninitialized_move_al_unchecked<std::unique_ptr<NetSetup2::BindingPath> *,std::unique_ptr<NetSetup2::BindingPath> *,std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>(
        *(__int64 **)a1,
        *(_QWORD *)(a1 + 8),
        v12);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>::destroy<std::unique_ptr<NetSetup2::BindingPath>>(
        v15,
        (_QWORD **)&v17[8 * v8]);
      std::_Deallocate(v17, v11, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Change_array(a1, v13, v8 + 1, v11);
    v7 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    v6 = *a2;
    *a2 = 0LL;
    *v5 = v6;
    *(_QWORD *)(a1 + 8) += 8LL;
    v7 = *(_QWORD *)(a1 + 8);
  }
  return v7 - 8;
}
