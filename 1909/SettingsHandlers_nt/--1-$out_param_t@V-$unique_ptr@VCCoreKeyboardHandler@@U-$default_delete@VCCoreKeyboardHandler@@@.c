/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCCoreKeyboardHandler@@U?$default_delete@VCCoreKeyboardHandler@@@std@@@std@@@details@wil@@QEAA@XZ @ 0x18008CDC4
 * Callers:
 *     _CLanguagesHubData::_InstallInputMethodForLanguage_::_1_::dtor$3 @ 0x18008DBEB (_CLanguagesHubData--_InstallInputMethodForLanguage_--_1_--dtor$3.c)
 * Callees:
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18008D9A8 (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CCoreKeyboardHandler>>::~out_param_t<std::unique_ptr<CCoreKeyboardHandler>>(
        __int64 a1)
{
  Custom::_AutoDeleteChore *v1; // rbx
  __int64 v2; // rdi

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(Custom::_AutoDeleteChore **)a1;
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 != **(_QWORD **)a1 )
    {
      Custom::_AutoDeleteChore::~_AutoDeleteChore(*(Custom::_AutoDeleteChore **)a1);
      *(_QWORD *)v1 = v2;
    }
  }
}
