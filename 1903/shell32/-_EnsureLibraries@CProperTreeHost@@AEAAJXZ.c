/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800B0818
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18007F910 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800B08C8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneShowLibraries @ 0x1800B0860 (ShouldNavPaneShowLibraries.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800B0CBC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 */

__int64 __fastcall CProperTreeHost::_EnsureLibraries(CProperTreeHost *this)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots(this) && (unsigned int)ShouldNavPaneShowLibraries() )
  {
    if ( *((_QWORD *)this + 63) )
    {
      return 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 63);
      return (unsigned int)SHGetKnownFolderItem(
                             &FOLDERID_UsersLibraries,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)this + 63);
    }
  }
  return v2;
}
