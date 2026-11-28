/*
 * XREFs of sub_180232D58 @ 0x180232D58
 * Callers:
 *     ?dtor$4@?0??_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z@4HA_2 @ 0x1803B0C74 (-dtor$4@-0--_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@st_ea_1803B0C74.c)
 *     sub_1803B0C80 @ 0x1803B0C80 (sub_1803B0C80.c)
 *     unknown_libname_408 @ 0x1803FF0B7 (unknown_libname_408.c)
 *     unknown_libname_409 @ 0x1803FF0C3 (unknown_libname_409.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180232D58(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
