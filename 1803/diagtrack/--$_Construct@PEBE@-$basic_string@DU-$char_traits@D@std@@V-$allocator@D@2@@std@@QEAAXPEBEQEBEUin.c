/*
 * XREFs of ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x1800CC9CC
 * Callers:
 *     ??$_Replace_range@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBE1U?$integral_constant@_N$0A@@1@@Z @ 0x1800CCA6C (--$_Replace_range@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@V.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18006843C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

const void **__fastcall std::string::_Construct<unsigned char const *>(const void **a1, __int64 a2, _BYTE *a3)
{
  const void **result; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (const void **)&retaddr;
  v5 = (_BYTE *)a2;
  try
  {
    while ( v5 != a3 )
    {
      LOBYTE(a2) = *v5;
      result = std::string::push_back(a1, a2);
      ++v5;
    }
  }
  catch ( ... )
  {
    std::string::_Tidy_deallocate((__int64)a1);
    throw;
  }
  return result;
}
