/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x180023F30
 * Callers:
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$2 @ 0x1800233E9 (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_1800233E9.c)
 *     _SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings_::_1_::dtor$2 @ 0x180023C4C (_SystemSettings--Accessibility--CursorRepresentationSettings--CursorRepresentationS_ea_180023C4C.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x180029618 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4B.c)
 */

void __fastcall std::map<std::wstring,unsigned long>::~map<std::wstring,unsigned long>(void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1,
    -2LL);
  operator delete(*a1);
}
