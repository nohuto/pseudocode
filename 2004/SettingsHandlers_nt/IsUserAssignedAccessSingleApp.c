/*
 * XREFs of IsUserAssignedAccessSingleApp @ 0x180232C14
 * Callers:
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x1800BDB80 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 * Callees:
 *     GetSidStringFromToken @ 0x1802326E8 (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser @ 0x18023283C (GetAssignedAccessTypeForUser.c)
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleApp(void *a1)
{
  BOOL v1; // ebx
  int AssignedAccessTypeForUser; // eax
  int v3; // ecx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    AssignedAccessTypeForUser = GetAssignedAccessTypeForUser((unsigned __int16 *)hMem[0], 1, &v6);
    v3 = 0;
    if ( AssignedAccessTypeForUser >= 0 )
      v3 = v6;
    v1 = v3 == 1;
  }
  else
  {
    v1 = 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return v1;
}
