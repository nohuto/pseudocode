/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C28
 * Callers:
 *     _lambda_363c224f3be70d2b6c5bc935c7c4b5a7_::operator() @ 0x180258624 (_lambda_363c224f3be70d2b6c5bc935c7c4b5a7_--operator().c)
 *     __lambda_363c224f3be70d2b6c5bc935c7c4b5a7_::operator()_::_1_::dtor$0 @ 0x180258739 (__lambda_363c224f3be70d2b6c5bc935c7c4b5a7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802595D0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
