/*
 * XREFs of ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257830
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180276688 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$0 @ 0x1802768E9 (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
