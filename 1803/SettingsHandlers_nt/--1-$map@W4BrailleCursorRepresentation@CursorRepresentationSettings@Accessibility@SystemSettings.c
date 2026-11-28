/*
 * XREFs of ??1?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x180022254
 * Callers:
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$1 @ 0x1800217ED (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_1800217ED.c)
 *     _SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings_::_1_::dtor$1 @ 0x180022026 (_SystemSettings--Accessibility--CursorRepresentationSettings--CursorRepresentationS_ea_180022026.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800269EC (-erase@-$_Tree@V-$_Tmap_traits@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
 */

void __fastcall std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::~map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>(
        void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,std::wstring,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::wstring>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1,
    -2LL);
  operator delete(*a1);
}
