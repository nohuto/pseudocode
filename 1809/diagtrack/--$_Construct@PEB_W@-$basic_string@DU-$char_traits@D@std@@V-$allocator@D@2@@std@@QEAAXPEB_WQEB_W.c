/*
 * XREFs of ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x1801FA334
 * Callers:
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1802032B8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18007E8E4 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

void **__fastcall std::string::_Construct<wchar_t const *>(void **a1, __int64 a2, _BYTE *a3)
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
      v5 += 2;
    }
    catch ( ... )
    {
      std::string::_Tidy_deallocate((__int64)a1);
      throw;
    }
  }
  return result;
}
