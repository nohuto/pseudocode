/*
 * XREFs of _lambda_413f007877dcf30367965502fcd34efc_::operator() @ 0x18004E538
 * Callers:
 *     wil::ResultFromException__lambda_413f007877dcf30367965502fcd34efc___ @ 0x18004D068 (wil--ResultFromException__lambda_413f007877dcf30367965502fcd34efc___.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x180161108 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G@st.c)
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x180161FEC (--0TokenInfo@@QEAA@PEAX@Z.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180162398 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180163720 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180168D80 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180168D80.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_413f007877dcf30367965502fcd34efc_::operator()(__int64 **a1)
{
  HANDLE CurrentProcess; // rax
  __int64 v3; // rcx
  __int64 AllUsersLanguages; // rax
  __int64 v5; // rcx
  _BYTE v6[24]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  CurrentProcess = GetCurrentProcess();
  TokenInfo::TokenInfo((TokenInfo *)v7, CurrentProcess);
  AllUsersLanguages = UserLanguages::GetAllUsersLanguages(v3, v6);
  std::vector<std::wstring const>::operator=(**a1, AllUsersLanguages);
  std::vector<std::wstring const>::_Tidy(v6);
  if ( *a1[1] )
  {
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
      &v8,
      *(_QWORD *)**a1,
      *(_QWORD *)(**a1 + 8));
    v5 = **a1;
    if ( v8 != *(_QWORD *)(v5 + 8) )
      std::vector<std::wstring const>::erase(v5, &v8);
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v7);
}
