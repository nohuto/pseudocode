/*
 * XREFs of ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x1802D4400
 * Callers:
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x1802D3670 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectab.c)
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDismissedEventArgs@345@@Z @ 0x1802D36C0 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastDism.c)
 *     ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFailedEventArgs@345@@Z @ 0x1802D3740 (-Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIToastFail.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18011A228 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

void __fastcall CSystemToastPrompt::_RevokeToastFromGitWithLock(CSystemToastPrompt *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v2, (_RTL_CRITICAL_SECTION *)((char *)this + 88));
  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 22) )
  {
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 168));
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 176));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
}
