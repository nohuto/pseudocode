/*
 * XREFs of _anonymous_namespace_::GetNoteMinSize @ 0x180319414
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180319600 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18031B840 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180319264 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 */

tagSIZE __fastcall anonymous_namespace_::GetNoteMinSize(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  tagSIZE retSize; // [rsp+38h] [rbp+10h] BYREF

  retSize = 0LL;
  if ( (unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(view, &retSize) )
    return anonymous_namespace_::GetNoteDefaultMinSize(view);
  else
    return retSize;
}
