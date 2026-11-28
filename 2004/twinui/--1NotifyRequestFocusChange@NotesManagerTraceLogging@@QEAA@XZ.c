/*
 * XREFs of ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B08A4
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802CD220 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$0 @ 0x1802CD3CE (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081B1C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
