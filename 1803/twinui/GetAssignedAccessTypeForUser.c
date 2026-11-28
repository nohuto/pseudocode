/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x18039B48C
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800E5A14 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18039B744 (IsUserSidAssignedAccessMultiApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18039B4AC (GetAssignedAccessTypeForUser_0.c)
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
