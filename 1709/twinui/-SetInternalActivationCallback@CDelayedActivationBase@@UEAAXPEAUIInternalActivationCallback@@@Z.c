/*
 * XREFs of ?SetInternalActivationCallback@CDelayedActivationBase@@UEAAXPEAUIInternalActivationCallback@@@Z @ 0x180195970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayedActivationBase::SetInternalActivationCallback(
        CDelayedActivationBase *this,
        IInternalActivationCallback *pCallback)
{
  __int64 v4; // rcx

  if ( *(IInternalActivationCallback **)&this->gap18 != pCallback )
  {
    if ( pCallback )
      pCallback->AddRef(pCallback);
    v4 = *(_QWORD *)&this->gap18;
    *(_QWORD *)&this->gap18 = pCallback;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
