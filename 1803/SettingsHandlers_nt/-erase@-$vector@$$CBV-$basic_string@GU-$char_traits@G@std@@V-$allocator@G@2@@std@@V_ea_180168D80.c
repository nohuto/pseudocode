/*
 * XREFs of ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180168D80
 * Callers:
 *     _lambda_413f007877dcf30367965502fcd34efc_::operator() @ 0x18004E538 (_lambda_413f007877dcf30367965502fcd34efc_--operator().c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022922C (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x1800989D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall std::vector<std::wstring const>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v3; // rdi
  void **v4; // rsi
  void **v8; // rsi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  v4 = (void **)(a3 + 32);
  if ( (void **)(a3 + 32) != v3 )
  {
    do
    {
      std::wstring::assign(v4 - 4, v4);
      v4 += 4;
    }
    while ( v4 != v3 );
    v3 = *(void ***)(a1 + 8);
  }
  v8 = v3 - 4;
  do
  {
    std::wstring::`scalar deleting destructor'(v8);
    v8 += 4;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 32LL;
  result = a2;
  *a2 = a3;
  return result;
}
