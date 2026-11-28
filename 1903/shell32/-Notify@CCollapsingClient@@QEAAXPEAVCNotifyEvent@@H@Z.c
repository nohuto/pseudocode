/*
 * XREFs of ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800F9160
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18008E278 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800552E0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCollapsingClient::Notify(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)this + 24LL))(this, *(unsigned int *)a2) )
    CCollapsingClient::_MaybeAddEvent(this, a2);
}
