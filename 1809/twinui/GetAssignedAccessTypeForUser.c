/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1800497FC
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180021D90 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180049230 (IsUserSidAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleApp @ 0x1803DD554 (IsCurrentUserAssignedAccessSingleApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x180049820 (GetAssignedAccessTypeForUser_0.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(unsigned __int16 *a1)
{
  int AssignedAccessTypeForUser_0; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+40h] [rbp+18h]

  AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(a1);
  v2 = 0;
  if ( AssignedAccessTypeForUser_0 >= 0 )
    return v4;
  return v2;
}
