/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180080AA8
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1800809D0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180080A50 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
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
