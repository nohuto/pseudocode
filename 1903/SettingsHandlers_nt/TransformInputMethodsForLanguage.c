/*
 * XREFs of TransformInputMethodsForLanguage @ 0x18008D590
 * Callers:
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 *     _lambda_7ba06dc095f72ea0d41df1c2b441fd22_::operator() @ 0x18008D86C (_lambda_7ba06dc095f72ea0d41df1c2b441fd22_--operator().c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FAB28 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FB0AC (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E11C (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall TransformInputMethodsForLanguage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGITransformInputMethodsForLanguage(a1, a2, a3);
  return v6;
}
