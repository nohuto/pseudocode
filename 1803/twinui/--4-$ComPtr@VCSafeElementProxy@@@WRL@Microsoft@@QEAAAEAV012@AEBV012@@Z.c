/*
 * XREFs of ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180320A30
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180321F80 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803221D0 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180322440 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSafeElementProxy **__fastcall Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(
        CSafeElementProxy **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // rax
  CSafeElementProxy *v4; // rcx
  CSafeElementProxy *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v4 = *a1;
  if ( v4 != (CSafeElementProxy *)*a2 )
  {
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 8);
      v4 = *a1;
    }
    v6 = v4;
    *a1 = (CSafeElementProxy *)v2;
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v6);
  }
  return a1;
}
