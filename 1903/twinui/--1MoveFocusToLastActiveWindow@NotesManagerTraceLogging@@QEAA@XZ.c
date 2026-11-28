/*
 * XREFs of ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDEA8
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802FE8F0 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$0 @ 0x1802FEB79 (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
