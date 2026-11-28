/*
 * XREFs of _lambda_6cf6a7241ced038ab91e2332eeb21c90_::operator() @ 0x180078F6C
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6cf6a7241ced038ab91e2332eeb21c90___ @ 0x180078EB0 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_bef87e90fd6c390a298e5e11814b6ad1___ @ 0x180078F0C (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_180078F0C.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802286A0 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_6cf6a7241ced038ab91e2332eeb21c90_::operator()(int **a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  int *v5; // rax
  int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  **a1 = GetInstalledInputMethodsList(v4, &v9);
  v5 = *a1;
  v6 = **a1;
  if ( v6 >= 0 )
  {
    *(_QWORD *)&v8 = a2;
    *((_QWORD *)&v8 + 1) = v5;
    std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_bef87e90fd6c390a298e5e11814b6ad1___(
      v9,
      *((__int64 *)&v9 + 1),
      &v8);
    v6 = **a1;
  }
  std::vector<std::wstring const>::_Tidy(&v9);
  return v6 >= 0;
}
