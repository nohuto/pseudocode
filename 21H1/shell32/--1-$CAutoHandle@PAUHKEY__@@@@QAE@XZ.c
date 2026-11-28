/*
 * XREFs of ??1?$CAutoHandle@PAUHKEY__@@@@QAE@XZ @ 0x6996F7C4
 * Callers:
 *     ?_EnsureCanonicalName@CFolderTypeDescription@@AAEJXZ @ 0x698D3488 (-_EnsureCanonicalName@CFolderTypeDescription@@AAEJXZ.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UAGJXZ @ 0x69CA8560 (-Clear@CTypeAheadSearchHistoryProvider@@UAGJXZ.c)
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 *     ?ClearHistory@CTypeAheadFramework@@UAGJXZ @ 0x69CA9050 (-ClearHistory@CTypeAheadFramework@@UAGJXZ.c)
 *     ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UAGJPAUITypeAheadSearchSettingsCallback@@@Z @ 0x69CAB560 (-ClearSearchHistory@CTypeAheadSearchHistorySettings@@UAGJPAUITypeAheadSearchSettingsCallback@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __thiscall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *this)
{
  HKEY result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
