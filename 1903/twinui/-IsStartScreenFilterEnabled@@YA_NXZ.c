/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180054880
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800547B0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser @ 0x180054A9C (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x180056888 (GetSidStringFromToken.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x180056A28 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180056B04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 */

bool __fastcall IsStartScreenFilterEnabled()
{
  BOOL v0; // ebx
  bool result; // al
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > sid; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  memset(&sid, 0, sizeof(sid));
  v0 = GetSidStringFromToken((void *)0xFFFFFFFFFFFFFFFCLL, &sid) >= 0
    && GetAssignedAccessTypeForUser(sid._pszStringData, 1) == AssignedAccessType_SingleApp;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
  if ( v0 )
    return 1;
  result = IsShellLauncherEnabledForCurrentUser();
  if ( result )
    return 1;
  return result;
}
