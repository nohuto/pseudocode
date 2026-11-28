/*
 * XREFs of ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x1801BFD50
 * Callers:
 *     ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1801BFAA8 (--$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResourceMap.c)
 * Callees:
 *     ??$_Rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@_JU123@@std@@YAXPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@00PEA_J0@Z @ 0x1801BFC50 (--$_Rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@_JU123@@std@@YAXPEAUTouchpadRe.c)
 */

char *__fastcall std::rotate<SystemSettings::Input::TouchpadResourceMappingEntry *>(
        __int128 *a1,
        __int64 a2,
        __int128 *a3)
{
  if ( a1 != (__int128 *)a2 && (__int128 *)a2 != a3 )
    std::_Rotate<SystemSettings::Input::TouchpadResourceMappingEntry *,__int64,SystemSettings::Input::TouchpadResourceMappingEntry>(
      a1,
      a2,
      a3);
  return (char *)a1 + (((unsigned __int64)a3 - a2) & 0xFFFFFFFFFFFFFFF0uLL);
}
