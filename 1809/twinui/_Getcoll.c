/*
 * XREFs of _Getcoll @ 0x18009E538
 * Callers:
 *     ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1803FF330 (-_Init@-$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 * Callees:
 *     _GetLocaleName @ 0x18009E3BC (_GetLocaleName.c)
 */

_Collvec *__cdecl Getcoll(_Collvec *__return_ptr retstr)
{
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_collate_cp_func();
  retstr->_LocaleName = GetLocaleName(1u);
  return retstr;
}
