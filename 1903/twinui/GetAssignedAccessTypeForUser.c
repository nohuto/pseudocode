/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x180054A9C
 * Callers:
 *     IsUserSidAssignedAccessMultiApp @ 0x180035F3C (IsUserSidAssignedAccessMultiApp.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180054880 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x180054B98 (GetAssignedAccessTypeForUser_0.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(const wchar_t *userSid, bool skipGroupCheck)
{
  int AssignedAccessTypeForUser_0; // eax
  unsigned int v3; // ecx
  Windows::Internal::AssignedAccess::AssignedAccessType aaType; // [rsp+40h] [rbp+18h] BYREF

  AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(userSid, skipGroupCheck, &aaType);
  v3 = 0;
  if ( AssignedAccessTypeForUser_0 >= 0 )
    return (unsigned int)aaType;
  return v3;
}
