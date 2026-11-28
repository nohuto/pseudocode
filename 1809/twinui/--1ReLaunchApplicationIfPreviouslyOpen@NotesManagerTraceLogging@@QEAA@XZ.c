/*
 * XREFs of ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x18001E7CC
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18001DB48 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(
        NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
