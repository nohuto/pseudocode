/*
 * XREFs of ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x1802584A8
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802602A8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013BF20 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x180259260 (--0-$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<MenuSection>(_QWORD *a1)
{
  void *v2; // rax

  v2 = operator new(0x58uLL);
  if ( v2 )
    v2 = (void *)std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)v2 + 16, (__int64)v2);
  return a1;
}
