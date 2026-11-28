/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B150C
 * Callers:
 *     _lambda_e60c020fc6d675c69ba0e989ce0ef80e_::operator() @ 0x1802B2580 (_lambda_e60c020fc6d675c69ba0e989ce0ef80e_--operator().c)
 *     __lambda_e60c020fc6d675c69ba0e989ce0ef80e_::operator()_::_1_::dtor$0 @ 0x1802B269C (__lambda_e60c020fc6d675c69ba0e989ce0ef80e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
