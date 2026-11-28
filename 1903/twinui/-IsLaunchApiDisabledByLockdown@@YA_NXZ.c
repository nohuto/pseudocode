/*
 * XREFs of ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser @ 0x180054A9C (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x180056888 (GetSidStringFromToken.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180056B04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 */

bool __fastcall IsLaunchApiDisabledByLockdown()
{
  BOOL v0; // ebx
  bool result; // al
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > sid; // [rsp+20h] [rbp-28h] BYREF

  result = 1;
  if ( !IsUserOOBEOrCredentialReset() )
  {
    memset(&sid, 0, sizeof(sid));
    v0 = GetSidStringFromToken((void *)0xFFFFFFFFFFFFFFFCLL, &sid) >= 0
      && (unsigned int)GetAssignedAccessTypeForUser(sid._pszStringData, 1) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
    if ( !v0 )
      return 0;
  }
  return result;
}
