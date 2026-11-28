/*
 * XREFs of ??$_Min_value@_K@std@@YAAEB_KAEB_K0@Z @ 0x180039348
 * Callers:
 *     ?max_size@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEBA_KXZ @ 0x1800371F0 (-max_size@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Min_value<unsigned __int64>(_QWORD *a1, _QWORD *a2)
{
  if ( *a2 >= *a1 )
    return a1;
  return a2;
}
