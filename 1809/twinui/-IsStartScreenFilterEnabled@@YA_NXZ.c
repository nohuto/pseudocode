/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180021D90
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180021CC0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180147A88 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x180021FBC (GetSidStringFromToken.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18002215C (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     GetAssignedAccessTypeForUser @ 0x1800497FC (GetAssignedAccessTypeForUser.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800A8334 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ?IsStartMenuSuppressedByShellLauncher@@YA_NXZ @ 0x1800A8370 (-IsStartMenuSuppressedByShellLauncher@@YA_NXZ.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18016003C (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rdx
  BOOL v1; // ebx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  memset(StringSid, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0 )
  {
    LOBYTE(v0) = 1;
    v1 = GetAssignedAccessTypeForUser(StringSid[0], v0) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(StringSid);
    if ( v1 )
      return 1;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(StringSid);
  }
  return IsShellLauncherEnabledForCurrentUser() && IsStartMenuSuppressedByShellLauncher();
}
