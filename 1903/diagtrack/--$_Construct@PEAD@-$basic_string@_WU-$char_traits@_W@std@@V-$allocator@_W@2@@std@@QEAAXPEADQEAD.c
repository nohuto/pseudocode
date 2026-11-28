/*
 * XREFs of ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXPEADQEADUinput_iterator_tag@1@@Z @ 0x1800242E8
 * Callers:
 *     ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x180024374 (--$_Construct@PEAD@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXQEAD0Ufo.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180054ED4 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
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
