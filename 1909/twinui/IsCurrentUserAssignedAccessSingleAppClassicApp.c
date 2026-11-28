/*
 * XREFs of IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1800CC0CC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18008F180 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18003E8C4 (GetAssignedAccessTypeForUser_0.c)
 *     GetSidStringFromToken @ 0x18004A9E8 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 IsCurrentUserAssignedAccessSingleAppClassicApp()
{
  unsigned int v0; // ebx
  LPWSTR v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(v2, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, v2) >= 0 )
    LOBYTE(v0) = (unsigned int)GetAssignedAccessTypeForUser_0((unsigned __int16 *)v2[0], 1) == 3;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v2);
  return v0;
}
