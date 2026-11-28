/*
 * XREFs of ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x1800766A0
 * Callers:
 *     ?allocate@?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x180035E54 (-allocate@-$allocator@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<24>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 24 * a1;
  if ( a1 > 0xAAAAAAAAAAAAAAALL )
    return -1LL;
  return result;
}
