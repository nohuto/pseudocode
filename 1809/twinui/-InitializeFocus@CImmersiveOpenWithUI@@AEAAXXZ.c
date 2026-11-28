/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180250FE0
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180254610 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 168LL))(*((_QWORD *)this + 33));
  }
  else
  {
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 33), 0);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 168LL))(*((_QWORD *)this + 11));
  }
}
