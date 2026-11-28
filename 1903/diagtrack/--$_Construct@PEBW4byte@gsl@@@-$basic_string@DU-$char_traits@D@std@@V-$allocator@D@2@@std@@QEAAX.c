/*
 * XREFs of ??$_Construct@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBW4byte@gsl@@QEBW423@Uinput_iterator_tag@1@@Z @ 0x1800ED334
 * Callers:
 *     ??$_Replace_range@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBW4byte@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800ED3A4 (--$_Replace_range@PEBW4byte@gsl@@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@Q.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800667A8 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

void **__fastcall std::string::_Construct<enum gsl::byte const *>(void **a1, __int64 a2, _BYTE *a3)
{
  void **result; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (void **)&retaddr;
  v5 = (_BYTE *)a2;
  while ( v5 != a3 )
  {
    try
    {
      LOBYTE(a2) = *v5;
      result = std::string::push_back(a1, a2);
      ++v5;
    }
    catch ( ... )
    {
      std::string::_Tidy_deallocate((__int64)a1);
      throw;
    }
  }
  return result;
}
