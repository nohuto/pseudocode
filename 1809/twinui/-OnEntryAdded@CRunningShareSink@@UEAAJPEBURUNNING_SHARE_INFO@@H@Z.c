/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803845C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18035AC1C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x1803824D8 (CSafeElementProxy--Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180382FC4 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryAdded(
        CRunningShareSink *this,
        const struct RUNNING_SHARE_INFO *a2,
        int a3)
{
  unsigned int v6; // edi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  CSafeElementProxy *v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, (RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v9, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  if ( v9 )
  {
    *(_QWORD *)&v8 = a2;
    DWORD2(v8) = a3;
    v6 = CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___((__int64)v9, &v8);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
  return v6;
}
