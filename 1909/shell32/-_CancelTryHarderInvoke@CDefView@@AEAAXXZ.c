/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18006D994
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18006B3C8 (--1CDefView@@EEAA@XZ.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100EA0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1801CAFF0 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  char *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rdx

  v1 = (char *)this + 1024;
  v2 = *((_QWORD *)this + 128);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IUpdatableItemSet>(v1, v3);
  }
}
