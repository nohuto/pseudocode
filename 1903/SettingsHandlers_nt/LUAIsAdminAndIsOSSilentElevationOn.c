/*
 * XREFs of LUAIsAdminAndIsOSSilentElevationOn @ 0x1800F564C
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5400 (-get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAGetUACPromptPolicy @ 0x18022E4D8 (LUAGetUACPromptPolicy.c)
 */

__int64 LUAIsAdminAndIsOSSilentElevationOn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = LUAGetUACPromptPolicy(&v3, &v4);
  v1 = 0;
  if ( v0 >= 0 && v3 )
    return v4 <= 2;
  return v1;
}
