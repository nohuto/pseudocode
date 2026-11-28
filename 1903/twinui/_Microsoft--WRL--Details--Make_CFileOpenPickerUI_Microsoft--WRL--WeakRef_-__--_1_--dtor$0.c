/*
 * XREFs of _Microsoft::WRL::Details::Make_CFileOpenPickerUI_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x180311142
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x180312E58 (--1-$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CFileOpenPickerUI_Microsoft::WRL::WeakRef____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<CFileOpenPickerUI>::~ComPtr<CFileOpenPickerUI>(*(Microsoft::WRL::ComPtr<CFileOpenPickerUI> **)(a2 + 112));
  }
}
