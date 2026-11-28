/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800340A0
 * Callers:
 *     ??1?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x18002A028 (--1-$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings.c)
 *     ?_Destroy@?$_Ref_count_obj@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x18003E310 (-_Destroy@-$_Ref_count_obj@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@EEA.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x180039B74 (-_Erase@-$_Tree@V-$_Tmap_traits@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring,std::less<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>,std::allocator<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring,std::less<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>,std::allocator<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>,0>>(
        _QWORD *a1)
{
  __int64 v1; // rax
  __int64 *v3; // rdi
  __int64 *v4; // rsi
  void *v5; // rcx

  v1 = *a1;
  v3 = *(__int64 **)(*a1 + 8LL);
  v4 = v3;
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<unsigned long,std::wstring,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::wstring>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (__int64 *)*v4;
      if ( (unsigned __int64)v3[8] >= 8 )
        operator delete((void *)v3[5]);
      v3[8] = 7LL;
      v3[7] = 0LL;
      *((_WORD *)v3 + 20) = 0;
      operator delete(v3);
      v3 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
    v1 = *a1;
  }
  *(_QWORD *)(v1 + 8) = v1;
  *(_QWORD *)*a1 = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  v5 = (void *)*a1;
  a1[1] = 0LL;
  operator delete(v5);
}
