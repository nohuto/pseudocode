/*
 * XREFs of ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z @ 0x180044FA0
 * Callers:
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800450F0 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ??$?0V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@?$_Ref_count_obj@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@1@@Z @ 0x1800446F0 (--$-0V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@-$_Re.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<std::function<void (long)>,std::function<void (long)>>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax

  v4 = 0LL;
  v5 = operator new(0x30uLL);
  if ( v5 )
    v4 = std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
           (__int64)v5,
           a2);
  a1[1] = v4;
  *a1 = v4 + 16;
  return a1;
}
