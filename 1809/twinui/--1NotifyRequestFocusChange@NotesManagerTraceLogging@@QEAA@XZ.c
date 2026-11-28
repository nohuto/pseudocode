/*
 * XREFs of ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C04D0
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802DED88 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$0 @ 0x1802DEF35 (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
