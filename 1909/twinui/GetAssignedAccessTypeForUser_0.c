/*
 * XREFs of GetAssignedAccessTypeForUser_0 @ 0x18003E8C4
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18004A960 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18005F750 (IsUserSidAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1800CC0CC (IsCurrentUserAssignedAccessSingleAppClassicApp.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x18003D3B0 (GetAssignedAccessTypeForUser.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(unsigned __int16 *a1, char a2)
{
  int AssignedAccessTypeForUser; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(
                                a1,
                                a2,
                                (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v5);
  v3 = 0;
  if ( AssignedAccessTypeForUser >= 0 )
    return v5;
  return v3;
}
