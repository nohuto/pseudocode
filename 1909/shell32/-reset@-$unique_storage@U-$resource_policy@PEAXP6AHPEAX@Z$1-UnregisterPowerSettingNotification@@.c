/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800764E8
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180073BE0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180076490 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    UnregisterPowerSettingNotification(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
