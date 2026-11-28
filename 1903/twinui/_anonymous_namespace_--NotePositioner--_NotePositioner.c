/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x1802DDF58
 * Callers:
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$1 @ 0x1802FD07D (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall anonymous_namespace_::NotePositioner::_NotePositioner(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 88));
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)(a1 + 64));
}
