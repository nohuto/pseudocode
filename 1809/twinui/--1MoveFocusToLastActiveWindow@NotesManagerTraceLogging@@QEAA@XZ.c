/*
 * XREFs of ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0150
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802DE468 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$0 @ 0x1802DE6F1 (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
