/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE2C8
 * Callers:
 *     _lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator() @ 0x1802DEF28 (_lambda_86e3c7729af53d88b903816bf5b4c9b7_--operator().c)
 *     __lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator()_::_1_::dtor$0 @ 0x1802DF023 (__lambda_86e3c7729af53d88b903816bf5b4c9b7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendLockStateChanged_vtbl *)NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
