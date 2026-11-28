/*
 * XREFs of ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C01D4
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802DE900 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$2 @ 0x1802DEAF7 (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
