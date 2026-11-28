/*
 * XREFs of IsCurrentUserAssignedAccessSingleApp @ 0x18009F838
 * Callers:
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x180049454 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x18009F304 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x18009F470 (GetSidStringFromToken.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800ED590 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

__int64 IsCurrentUserAssignedAccessSingleApp()
{
  unsigned int v0; // ebx
  LPWSTR v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(v2, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, v2) >= 0 )
    LOBYTE(v0) = (unsigned int)GetAssignedAccessTypeForUser((unsigned __int16 *)v2[0]) == 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(v2);
  return v0;
}
