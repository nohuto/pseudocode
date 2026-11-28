/*
 * XREFs of ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXPEADQEADUinput_iterator_tag@1@@Z @ 0x18001E1C4
 * Callers:
 *     ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x18001E250 (--$_Construct@PEAD@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXQEAD0Uforwa.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

char *__fastcall std::wstring::_Construct<char *>(__int64 a1, char *a2, char *a3)
{
  char *result; // rax

  try
  {
    while ( 1 )
    {
      result = a3;
      if ( a2 == a3 )
        break;
      std::wstring::push_back(a1, (unsigned __int16)*a2++);
    }
  }
  catch ( ... )
  {
    std::wstring::_Tidy_deallocate(a1);
    throw;
  }
  return result;
}
