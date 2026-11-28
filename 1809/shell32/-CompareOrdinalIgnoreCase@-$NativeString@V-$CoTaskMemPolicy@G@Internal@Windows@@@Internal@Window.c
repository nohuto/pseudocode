/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8
 * Callers:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18011CE1C (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803C4558 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803D7CD8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803D7CD8.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803D81EC (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1803DAE8C (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DBC00 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DBEF8 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DC81C (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DCE14 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DD7EC (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803DDD14 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DEAA8 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1803DF67C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DFA74 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x1804346CC (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // r9d

  v3 = &pszStart;
  v4 = a1[1];
  v5 = *a1;
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszStart;
  if ( v4 == (const WCHAR *)-1LL )
  {
    if ( v5 )
    {
      do
        v4 = (const WCHAR *)((char *)v4 + 1);
      while ( v5[(_QWORD)v4] );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( v5 )
    v3 = v5;
  return CompareStringOrdinal(v3, (int)v4, a2, v6, 1);
}
