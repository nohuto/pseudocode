/*
 * XREFs of ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE4AC
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802E4870 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     _NotesManager::SetWindowSpatialData_::_1_::dtor$0 @ 0x1802E49D8 (_NotesManager--SetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(
        NotesManagerTelemetry::SetWindowSpatialData *this)
{
  this->__vftable = (NotesManagerTelemetry::SetWindowSpatialData_vtbl *)NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
