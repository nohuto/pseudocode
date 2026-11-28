/*
 * XREFs of _lambda_12923ba21941313c0cdd7ff94b9a0149_::operator() @ 0x18008D7B8
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_12923ba21941313c0cdd7ff94b9a0149___ @ 0x18008D6FC (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_7ba06dc095f72ea0d41df1c2b441fd22___ @ 0x18008D758 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_18008D758.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008DA64 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CC4D0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_12923ba21941313c0cdd7ff94b9a0149_::operator()(int **a1, _QWORD *a2)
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
    std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_7ba06dc095f72ea0d41df1c2b441fd22___(
      v9,
      *((__int64 *)&v9 + 1),
      &v8);
    v6 = **a1;
  }
  std::vector<std::wstring>::_Tidy(&v9);
  return v6 >= 0;
}
