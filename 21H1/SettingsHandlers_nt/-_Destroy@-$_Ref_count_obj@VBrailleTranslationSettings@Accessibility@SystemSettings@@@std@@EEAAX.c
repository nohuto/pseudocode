/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180038110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleTranslationSettings>::_Destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    operator delete(*(void **)(a1 + 48));
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    operator delete(*(void **)(a1 + 16));
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
}
