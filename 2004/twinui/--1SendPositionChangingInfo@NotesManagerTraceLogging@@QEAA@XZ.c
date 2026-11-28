/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0980
 * Callers:
 *     _lambda_33ba6a1df9178700be1a2b9a428d4840_::operator() @ 0x1802B1368 (_lambda_33ba6a1df9178700be1a2b9a428d4840_--operator().c)
 *     __lambda_33ba6a1df9178700be1a2b9a428d4840_::operator()_::_1_::dtor$0 @ 0x1802B1478 (__lambda_33ba6a1df9178700be1a2b9a428d4840_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081B1C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
