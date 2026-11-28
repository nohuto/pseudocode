/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x180016640
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__ @ 0x1800014A0 (_anonymous_namespace_--_dynamic_initializer_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??0?$list@JV?$allocator@J@std@@@std@@QEAA@AEBV?$allocator@J@1@@Z @ 0x1800242F4 (--0-$list@JV-$allocator@J@std@@@std@@QEAA@AEBV-$allocator@J@1@@Z.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180029948 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?insert@?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@2@$$QEAJ@Z @ 0x18002B3F0 (-insert@-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA-AU-$pair@V-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+18h] BYREF

  v8 = a2;
  std::list<long>::list<long>(&qword_18036F250);
  xmmword_18036F260 = 0LL;
  qword_18036F270 = 0LL;
  dword_18036F288 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &qword_18036F250,
    8LL);
  LODWORD(v8) = 0;
  std::unordered_set<long>::insert(v2, v7, &v8);
  LODWORD(v8) = -2147023255;
  std::unordered_set<long>::insert(v3, v7, &v8);
  LODWORD(v8) = -2147021886;
  std::unordered_set<long>::insert(v4, v7, &v8);
  LODWORD(v8) = -2147021885;
  std::unordered_set<long>::insert(v5, v7, &v8);
  return &qword_18036F250;
}
