/*
 * XREFs of ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1801FE918
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180201F78 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1800C2900 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x1801F93F4 (--$-0AEAPEAUHWND__@@@-$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<MenuSection,HWND__ * &>(_QWORD *a1, __int64 *a2)
{
  void *v4; // rax

  v4 = operator new(0x58uLL);
  if ( v4 )
    v4 = (void *)std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>((__int64)v4, a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)v4 + 16, (__int64)v4);
  return a1;
}
