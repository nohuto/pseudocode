/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C05D8
 * Callers:
 *     _lambda_a09548c4ce273025ad1b71ca9609ebb4_::operator() @ 0x1802C12E8 (_lambda_a09548c4ce273025ad1b71ca9609ebb4_--operator().c)
 *     __lambda_a09548c4ce273025ad1b71ca9609ebb4_::operator()_::_1_::dtor$0 @ 0x1802C1403 (__lambda_a09548c4ce273025ad1b71ca9609ebb4_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
