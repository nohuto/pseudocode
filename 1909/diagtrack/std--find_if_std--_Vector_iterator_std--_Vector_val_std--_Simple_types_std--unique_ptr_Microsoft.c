/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst___________lambda_c7f251a38bc153681df86613824be31e___ @ 0x18011EDA8
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FA44 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst___________lambda_c7f251a38bc153681df86613824be31e___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // r14
  __int64 (__fastcall ***v8)(_QWORD); // r12
  _QWORD *v9; // rcx
  volatile signed __int32 *v10; // rbp
  __int64 v11; // rsi
  bool v12; // si

  for ( i = a2; i != a3; i += 8LL )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD))(a4 + 8);
    v9 = *(_QWORD **)i;
    v10 = *(volatile signed __int32 **)(*(_QWORD *)i + 8LL);
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      v10 = (volatile signed __int32 *)v9[1];
    }
    v11 = (**(__int64 (__fastcall ***)(_QWORD))*v9)(*v9);
    v12 = (**v8)(v8) == v11;
    if ( v10 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
    if ( v12 )
      break;
  }
  *a1 = i;
  return a1;
}
