/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x1802C0200
 * Callers:
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$1 @ 0x1802DCBAD (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

void __fastcall anonymous_namespace_::NotePositioner::_NotePositioner(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 88));
  std::vector<HWND__ *>::_Tidy(a1 + 64);
}
