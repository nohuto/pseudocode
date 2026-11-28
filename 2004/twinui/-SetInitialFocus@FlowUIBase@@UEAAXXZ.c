/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x180372FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    *((_QWORD *)this + 46) = 0LL;
    *((_BYTE *)this + 332) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
  }
}
