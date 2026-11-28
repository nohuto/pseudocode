/*
 * XREFs of ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180080A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180080AA8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@.c)
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180080B14 (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Stop(CSkyDriveNetworkStatesSSO *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 9) )
  {
    CSkyDriveNetworkStatesSSO::DisableNetworkHandler(this);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 8);
  }
  if ( *((_QWORD *)this + 11) )
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (char *)this + 88,
      0LL);
  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  return 0LL;
}
