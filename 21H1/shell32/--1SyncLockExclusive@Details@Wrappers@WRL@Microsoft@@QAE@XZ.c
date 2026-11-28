/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5E5
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACF870 (-put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF8B0 (-put_FallbackUri@CLauncherOptions@@UAGJPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UAGJPAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x69ACF9F0 (-put_NeighboringFilesQuery@CLauncherOptions@@UAGJPAUIStorageFileQueryResult@Search@Storage@Windo.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA50 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA90 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFB10 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0 (-ProcessChanges@CObservableItemCollectionSink@@QAEXXZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(PSRWLOCK *this)
{
  if ( *this )
  {
    ReleaseSRWLockExclusive(*this);
    *this = 0;
  }
}
