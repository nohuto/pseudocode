/*
 * XREFs of ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0E88
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802B4660 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 *     _NotesManager::GetWindowSpatialData_::_1_::dtor$0 @ 0x1802B4812 (_NotesManager--GetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData(
        NotesManagerTraceLogging::GetWindowSpatialData *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
