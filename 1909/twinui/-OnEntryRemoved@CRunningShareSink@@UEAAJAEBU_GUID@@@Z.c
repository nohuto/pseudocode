/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803A4490
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A7BC (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A205C (CSafeElementProxy--Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A2BFC (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryRemoved(CRunningShareSink *this, const struct _GUID *a2)
{
  unsigned int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  CSafeElementProxy *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v8, (RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v7, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  if ( v7 )
  {
    v6 = (__int128)*a2;
    v4 = CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___((__int64)v7, &v6);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
  return v4;
}
