/*
 * XREFs of ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802577A0
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180276434 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     _NotesManager::_InitializeNotesBackgroundWindow_::_1_::dtor$0 @ 0x180276679 (_NotesManager--_InitializeNotesBackgroundWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow(
        NotesManagerTraceLogging::InitializeNotesBackgroundWindow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
