/*
 * XREFs of ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x180257D90
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18025E3E0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     _NotesManager::SetWindowSpatialData_::_1_::dtor$0 @ 0x18025E53C (_NotesManager--SetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(
        NotesManagerTelemetry::SetWindowSpatialData *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
