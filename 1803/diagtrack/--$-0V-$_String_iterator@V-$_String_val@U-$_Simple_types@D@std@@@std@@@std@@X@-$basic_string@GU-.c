/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x18001DAF0
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AA268 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??$_Construct@PEAD@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x18001E250 (--$_Construct@PEAD@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXQEAD0Uforwa.c)
 *     ?_Tidy_init@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180032880 (-_Tidy_init@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$?0AEBV?$allocator@G@std@@X@?$_String_alloc@U?$_String_base_types@GV?$allocator@G@std@@@std@@@std@@QEAA@AEBV?$allocator@G@1@@Z @ 0x180033D0C (--$-0AEBV-$allocator@G@std@@X@-$_String_alloc@U-$_String_base_types@GV-$allocator@G@std@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  char v6; // [rsp+20h] [rbp-28h]

  std::_String_alloc<std::_String_base_types<unsigned short>>::_String_alloc<std::_String_base_types<unsigned short>>(
    a1,
    a4);
  std::wstring::_Tidy_init(a1);
  LOBYTE(v4) = v6;
  std::wstring::_Construct<char *>(a1, a2, a3, v4);
  return a1;
}
