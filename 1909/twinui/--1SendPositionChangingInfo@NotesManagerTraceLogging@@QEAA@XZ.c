/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD304
 * Callers:
 *     _lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_::operator() @ 0x1802DDCF0 (_lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_--operator().c)
 *     __lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_::operator()_::_1_::dtor$0 @ 0x1802DDDFF (__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
