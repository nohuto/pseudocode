/*
 * XREFs of ?_Winerror_map@std@@YAPEBDH@Z @ 0x1800EF4D0
 * Callers:
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180196AA0 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     <none>
 */

const char *__fastcall std::_Winerror_map(int _Errcode)
{
  const std::_Win_errtab_t *v1; // rax

  v1 = std::_Win_errtab;
  if ( !std::_Win_errtab[0]._Name )
    return 0LL;
  while ( v1->_Errcode != _Errcode )
  {
    ++v1;
    if ( !v1->_Name )
      return 0LL;
  }
  return v1->_Name;
}
