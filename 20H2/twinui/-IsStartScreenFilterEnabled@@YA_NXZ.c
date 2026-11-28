/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18005D114
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18005D040 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x1800412B4 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x18005D1A0 (GetSidStringFromToken.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18005D2BC (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18005D2F0 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsStartMenuSuppressedByShellLauncher@@YA_NXZ @ 0x1800C228C (-IsStartMenuSuppressedByShellLauncher@@YA_NXZ.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18015D68C (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  BOOL v0; // ebx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  memset(StringSid, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0 )
  {
    v0 = GetAssignedAccessTypeForUser((unsigned __int16 *)StringSid[0]) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(StringSid);
    if ( v0 )
      return 1;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(StringSid);
  }
  return IsShellLauncherEnabledForCurrentUser() && IsStartMenuSuppressedByShellLauncher();
}
