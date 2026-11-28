/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x180323640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    *((_QWORD *)this + 45) = 0LL;
    *((_BYTE *)this + 324) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
  }
}
