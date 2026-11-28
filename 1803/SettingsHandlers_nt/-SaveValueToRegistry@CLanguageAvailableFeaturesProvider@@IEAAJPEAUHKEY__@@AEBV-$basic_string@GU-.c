/*
 * XREFs of ?SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@4@@Z @ 0x1800533EC
 * Callers:
 *     ?SaveToRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180053110 (-SaveToRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180051BF4 (--$_Insert@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vecto.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x180053594 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180168C50 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageAvailableFeaturesProvider::SaveValueToRegistry(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        _QWORD **a4)
{
  unsigned int v6; // edi
  _QWORD **v7; // r14
  _QWORD *i; // rbx
  __int64 *v9; // rax
  __int64 v10; // r10
  unsigned __int32 v11; // eax
  unsigned int lpData; // [rsp+20h] [rbp-30h]
  BYTE *v14[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF
  char v18; // [rsp+98h] [rbp+48h] BYREF

  v17 = a1;
  *(_OWORD *)v14 = 0LL;
  v6 = 0;
  v15 = 0LL;
  v7 = (_QWORD **)*a4;
  for ( i = (_QWORD *)**a4; i != v7; i = (_QWORD *)*i )
  {
    v9 = (__int64 *)std::wstring::end(i + 2, &v18);
    std::vector<unsigned short>::_Insert<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      (__int64 *)v14,
      (__int64)v14[1],
      v10,
      *v9);
    LOWORD(v17) = 0;
    std::vector<unsigned short>::push_back(v14, &v17);
  }
  if ( v14[0] != v14[1] )
  {
    LOWORD(v17) = 0;
    std::vector<unsigned short>::push_back(v14, &v17);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const WCHAR **)a3;
    v11 = RegSetValueExW(a2, a3, 0, 7u, v14[0], 2 * ((v14[1] - v14[0]) >> 1));
    if ( v11 )
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1BB,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
             (const char *)v11,
             lpData);
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v14);
  return v6;
}
