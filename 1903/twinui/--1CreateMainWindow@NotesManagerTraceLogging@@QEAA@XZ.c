/*
 * XREFs of ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB18
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802FA520 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$0 @ 0x1802FAA10 (_NotesManager--_CreateMainWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow(
        NotesManagerTraceLogging::CreateMainWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::CreateMainWindow_vtbl *)NotesManagerTraceLogging::CreateMainWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
