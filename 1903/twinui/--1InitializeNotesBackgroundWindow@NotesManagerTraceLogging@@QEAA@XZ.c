/*
 * XREFs of ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDE04
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802FE680 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     _NotesManager::_InitializeNotesBackgroundWindow_::_1_::dtor$0 @ 0x1802FE8DD (_NotesManager--_InitializeNotesBackgroundWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow(
        NotesManagerTraceLogging::InitializeNotesBackgroundWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::InitializeNotesBackgroundWindow_vtbl *)NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
