/*
 * XREFs of ??$_Uninit_copy@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@0PEAU123@AEAU?$_Wrap_alloc@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801BF068
 * Callers:
 *     ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1801BEDEC (--$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResourceMap.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801BFBE4 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
