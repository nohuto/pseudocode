/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x18009F944
 * Callers:
 *     IsCurrentUserAssignedAccessMultiApp @ 0x18009FE24 (IsCurrentUserAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleApp @ 0x18009FE78 (IsCurrentUserAssignedAccessSingleApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18009F968 (GetAssignedAccessTypeForUser_0.c)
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
