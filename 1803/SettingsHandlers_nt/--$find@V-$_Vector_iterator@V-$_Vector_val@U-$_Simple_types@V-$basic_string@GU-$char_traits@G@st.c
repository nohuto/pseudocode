/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x180161108
 * Callers:
 *     _lambda_413f007877dcf30367965502fcd34efc_::operator() @ 0x18004E538 (_lambda_413f007877dcf30367965502fcd34efc_--operator().c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022922C (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800AA3B8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

__int64 *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _WORD **a4)
{
  __int64 i; // rdi
  __int64 *result; // rax

  for ( i = a2; i != a3; i += 32LL )
  {
    if ( !(unsigned int)std::wstring::compare(i, *a4) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
