/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801B8858
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A31C0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802A3220 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802A33F0 (-put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A3470 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A34D0 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A3590 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$0 @ 0x1803E0235 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$0.c)
 *     _CObservableItemCollectionSink::_AppendChange_::_1_::dtor$0 @ 0x1803E1D25 (_CObservableItemCollectionSink--_AppendChange_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
