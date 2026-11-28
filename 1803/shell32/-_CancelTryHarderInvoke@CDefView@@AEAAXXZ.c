/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x180079A10
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180078298 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18007E330 (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1801836B0 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  char *v1; // rbx
  __int64 v2; // rcx

  v1 = (char *)this + 1024;
  v2 = *((_QWORD *)this + 128);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
