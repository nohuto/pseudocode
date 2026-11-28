/*
 * XREFs of ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ @ 0x1800241B4
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C78A0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@QEAA@XZ @ 0x1800245C8 (--0-$_Ref_count_obj@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleDriverSettings>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x70uLL);
  if ( v2 )
    v2 = (char *)std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSettings>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    a1,
    v2 + 16,
    v2);
  return a1;
}
