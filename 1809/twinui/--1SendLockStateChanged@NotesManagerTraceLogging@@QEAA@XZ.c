/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0580
 * Callers:
 *     _lambda_6da0c08af94dd2e7c19d5c84fda85283_::operator() @ 0x1802C0ED4 (_lambda_6da0c08af94dd2e7c19d5c84fda85283_--operator().c)
 *     __lambda_6da0c08af94dd2e7c19d5c84fda85283_::operator()_::_1_::dtor$0 @ 0x1802C0FCF (__lambda_6da0c08af94dd2e7c19d5c84fda85283_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8A0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
