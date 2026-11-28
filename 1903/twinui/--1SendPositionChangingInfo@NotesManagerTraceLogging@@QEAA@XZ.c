/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE2F4
 * Callers:
 *     _lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_::operator() @ 0x1802DECE0 (_lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_--operator().c)
 *     __lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_::operator()_::_1_::dtor$0 @ 0x1802DEDEF (__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendPositionChangingInfo_vtbl *)NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
