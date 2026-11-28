/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180108BE8
 * Callers:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180108554 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18018A1C4 (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18018FD14 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AFBE4 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B08A8 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x180211074 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
