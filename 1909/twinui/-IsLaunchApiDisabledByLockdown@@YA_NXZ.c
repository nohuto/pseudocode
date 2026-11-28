/*
 * XREFs of ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180162CE8 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801632F0 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18003E8C4 (GetAssignedAccessTypeForUser_0.c)
 *     GetSidStringFromToken @ 0x18004A9E8 (GetSidStringFromToken.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18004AC04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1800CC0CC (IsCurrentUserAssignedAccessSingleAppClassicApp.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18017AB2C (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

bool IsLaunchApiDisabledByLockdown(void)
{
  BOOL v0; // ebx
  int v1; // eax
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    goto LABEL_6;
  memset(StringSid, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0 )
  {
    v0 = GetAssignedAccessTypeForUser_0((unsigned __int16 *)StringSid[0], 1) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    if ( v0 )
    {
LABEL_6:
      LOBYTE(v1) = 1;
      return v1;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(StringSid);
  }
  v1 = IsCurrentUserAssignedAccessSingleAppClassicApp();
  if ( v1 )
    goto LABEL_6;
  return v1;
}
