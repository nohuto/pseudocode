/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180372240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B990 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087150 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@Z @ 0x18036FE5C (--$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180370978 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryRemoved(CRunningShareSink *this, const struct _GUID *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // esi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  CSafeElementProxy *v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 48);
  v5 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  v9 = v2;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v8, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  if ( v8 )
  {
    v7 = (__int128)*a2;
    v5 = CSafeElementProxy::Invoke<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>((__int64)v8, &v7);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v8);
  return v5;
}
