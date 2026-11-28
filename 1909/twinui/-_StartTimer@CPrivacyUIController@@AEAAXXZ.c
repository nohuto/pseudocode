/*
 * XREFs of ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1804107A8
 * Callers:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1804105C8 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804109C0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x18040B250 (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CPrivacyUIController::_StartTimer(CPrivacyUIController *this)
{
  int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 106) = 1;
  v2 = _ComputeNotificationDuration(1);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 11);
  pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(v2 + 1000));
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
}
