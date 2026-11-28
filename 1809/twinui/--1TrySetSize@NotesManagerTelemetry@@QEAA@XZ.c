/*
 * XREFs of ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C09A0
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802D8D60 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     _NotesManager::TrySetSize_::_1_::dtor$0 @ 0x1802D8EA7 (_NotesManager--TrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C1B78 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::TrySetSize::~TrySetSize(NotesManagerTelemetry::TrySetSize *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::TrySetSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
