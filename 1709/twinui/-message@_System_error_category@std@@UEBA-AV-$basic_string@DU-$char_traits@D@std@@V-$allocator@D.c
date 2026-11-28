/*
 * XREFs of ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180196AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18003E310 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Winerror_map@std@@YAPEBDH@Z @ 0x1800EF4D0 (-_Winerror_map@std@@YAPEBDH@Z.c)
 */

std::string *__fastcall std::_System_error_category::message(
        std::_System_error_category *this,
        std::string *result,
        int _Errcode)
{
  const char *v4; // rax
  char *v5; // rdx

  v4 = std::_Winerror_map(_Errcode);
  v5 = "unknown error";
  if ( v4 )
    v5 = (char *)v4;
  std::string::string(result, v5);
  return result;
}
