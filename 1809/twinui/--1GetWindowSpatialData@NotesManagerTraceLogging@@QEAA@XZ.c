/*
 * XREFs of ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFF4C
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802C3360 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 *     _NotesManager::GetWindowSpatialData_::_1_::dtor$0 @ 0x1802C34F0 (_NotesManager--GetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData(
        NotesManagerTraceLogging::GetWindowSpatialData *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
