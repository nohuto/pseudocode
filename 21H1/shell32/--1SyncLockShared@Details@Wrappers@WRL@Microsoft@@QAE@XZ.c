/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5FC
 * Callers:
 *     ?get_ContentType@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF670 (-get_ContentType@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF6B0 (-get_FallbackUri@CLauncherOptions@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UAGJPAPAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x69ACF720 (-get_NeighboringFilesQuery@CLauncherOptions@@UAGJPAPAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF760 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF7A0 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF810 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(PSRWLOCK *this)
{
  if ( *this )
  {
    ReleaseSRWLockShared(*this);
    *this = 0;
  }
}
