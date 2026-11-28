/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0954
 * Callers:
 *     _lambda_643dfd1fc2eaeb2636dbf549f18d8d44_::operator() @ 0x1802B1498 (_lambda_643dfd1fc2eaeb2636dbf549f18d8d44_--operator().c)
 *     __lambda_643dfd1fc2eaeb2636dbf549f18d8d44_::operator()_::_1_::dtor$0 @ 0x1802B1594 (__lambda_643dfd1fc2eaeb2636dbf549f18d8d44_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081B1C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
