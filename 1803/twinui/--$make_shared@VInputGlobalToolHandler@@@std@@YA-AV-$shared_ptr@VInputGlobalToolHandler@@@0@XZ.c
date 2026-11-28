/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1801F004C
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F21D8 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1800C2900 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18020B018 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<InputGlobalToolHandler>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx

  v2 = operator new(0xE8uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
    InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
