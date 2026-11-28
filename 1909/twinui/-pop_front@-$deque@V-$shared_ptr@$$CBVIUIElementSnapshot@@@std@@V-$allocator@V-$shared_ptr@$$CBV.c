/*
 * XREFs of ?pop_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023B3F0
 * Callers:
 *     _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Insert_n_::_1_::catch$74 @ 0x18023B20D (_std--deque_std--shared_ptr_IUIElementSnapshot_const___std--allocator_std--shared_p_ea_18023B20D.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_front(_QWORD *a1)
{
  __int64 v1; // rdx
  std::_Ref_count_base *v3; // rcx

  v1 = a1[4];
  if ( v1 )
  {
    v3 = *(std::_Ref_count_base **)(*(_QWORD *)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL))) + 8LL);
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
      v1 = a1[4];
    }
    a1[4] = v1 - 1;
    if ( v1 == 1 )
      a1[3] = 0LL;
    else
      ++a1[3];
  }
}
