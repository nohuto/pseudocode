/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803719A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AB40 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x18036F168 (--$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e52.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18036FDE8 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v9; // esi
  __int128 v10; // xmm0
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  CSafeElementProxy *v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 48);
  v9 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  v12 = v4;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v16, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  if ( v16 )
  {
    v10 = (__int128)*a2;
    v14 = a3;
    v15 = a4;
    v13 = v10;
    v9 = CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>((__int64)v16, &v13);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  return v9;
}
