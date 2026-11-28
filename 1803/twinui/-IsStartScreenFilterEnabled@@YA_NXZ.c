/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800E5A14
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1800EDBC4 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1800EE148 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1801847A0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x1800568D0 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser @ 0x18039B48C (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x18039B584 (GetSidStringFromToken.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  __int64 v1; // rdx
  BOOL v2; // ebx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  memset(StringSid, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0 )
  {
    LOBYTE(v1) = 1;
    v2 = GetAssignedAccessTypeForUser(StringSid[0], v1) == 1;
  }
  else
  {
    v2 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
  return v2;
}
