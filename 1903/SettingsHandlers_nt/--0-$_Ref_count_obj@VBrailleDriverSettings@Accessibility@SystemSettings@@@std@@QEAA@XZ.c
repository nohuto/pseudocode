/*
 * XREFs of ??0?$_Ref_count_obj@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@QEAA@XZ @ 0x180024264
 * Callers:
 *     ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ @ 0x180023EBC (--$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBra.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800B5F3C (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>(
        __int64 a1)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
  v2 = a1 + 16;
  memset_0((void *)(a1 + 16), 0, 0x60uLL);
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_WORD *)v2 = 0;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>(v2 + 32);
  return a1;
}
