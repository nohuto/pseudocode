/*
 * XREFs of IsUserAssignedAccessSingleApp @ 0x18001E8A4
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18001E8EC (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser @ 0x18007D7C8 (GetAssignedAccessTypeForUser.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall IsUserAssignedAccessSingleApp(void *tokenHandle)
{
  unsigned int v1; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > userSid; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&userSid, 0, sizeof(userSid));
  if ( GetSidStringFromToken(tokenHandle, &userSid) >= 0 )
    LOBYTE(v1) = GetAssignedAccessTypeForUser(userSid._pszStringData) == AssignedAccessType_SingleApp;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&userSid);
  return v1;
}
