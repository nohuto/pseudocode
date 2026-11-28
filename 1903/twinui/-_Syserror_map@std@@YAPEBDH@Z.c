/*
 * XREFs of ?_Syserror_map@std@@YAPEBDH@Z @ 0x1800AF180
 * Callers:
 *     ?default_error_condition@_System_error_category@std@@UEBA?AVerror_condition@2@H@Z @ 0x180148E90 (-default_error_condition@_System_error_category@std@@UEBA-AVerror_condition@2@H@Z.c)
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180149060 (-message@_Generic_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::_Syserror_map(int _Errcode)
{
  const std::_Sys_errtab_t *v1; // rax

  v1 = std::_Sys_errtab;
  if ( !std::_Sys_errtab[0]._Name )
    return 0LL;
  while ( v1->_Errcode != _Errcode )
  {
    ++v1;
    if ( !v1->_Name )
      return 0LL;
  }
  return v1->_Name;
}
