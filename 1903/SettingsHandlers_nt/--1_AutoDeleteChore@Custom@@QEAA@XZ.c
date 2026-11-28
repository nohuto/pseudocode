/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18008D1B8
 * Callers:
 *     Custom::_RunChoreBridge @ 0x180036940 (Custom--_RunChoreBridge.c)
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x18003696C (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCCoreKeyboardHandler@@U?$default_delete@VCCoreKeyboardHandler@@@std@@@std@@@details@wil@@QEAA@XZ @ 0x18008C5CC (--1-$out_param_t@V-$unique_ptr@VCCoreKeyboardHandler@@U-$default_delete@VCCoreKeyboardHandler@@@.c)
 *     ??1?$unique_ptr@VCCoreKeyboardHandler@@U?$default_delete@VCCoreKeyboardHandler@@@std@@@std@@QEAA@XZ @ 0x18008C604 (--1-$unique_ptr@VCCoreKeyboardHandler@@U-$default_delete@VCCoreKeyboardHandler@@@std@@@std@@QEAA.c)
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 *     ?CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z @ 0x18008F920 (-CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
