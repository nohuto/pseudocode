/*
 * XREFs of ??_GCWakeFlyoutController@@IEAAPEAXI@Z @ 0x180459B3C
 * Callers:
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x180459C38 (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ?OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180459F60 (-OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CWakeFlyoutController *__fastcall CWakeFlyoutController::`scalar deleting destructor'(CWakeFlyoutController *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CWakeFlyoutController::`vftable';
  (***((void (__fastcall ****)(_QWORD))this + 2))(*((_QWORD *)this + 2));
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CZeroInitNew::operator delete(this);
  return this;
}
