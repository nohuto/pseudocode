/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x18033F460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, IServiceProvider *__formal)
{
  if ( LODWORD(this->marshaller_.ptr_) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap18 + 32LL))(*(_QWORD *)&this->gap18);
  return 0LL;
}
