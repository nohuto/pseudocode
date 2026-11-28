/*
 * XREFs of IsCurrentUserAssignedAccessSingleApp @ 0x1803DD554
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180148088 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x180021FBC (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser @ 0x1800497FC (GetAssignedAccessTypeForUser.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 IsCurrentUserAssignedAccessSingleApp()
{
  unsigned int v0; // ebx
  LPWSTR v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(v2, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, v2) >= 0 )
    LOBYTE(v0) = (unsigned int)GetAssignedAccessTypeForUser((unsigned __int16 *)v2[0]) == 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v2);
  return v0;
}
