/*
 * XREFs of VerifyExtension @ 0x180085760
 * Callers:
 *     SetExtensionProperty @ 0x180084B90 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180085220 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180085450 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9B90 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800EA190 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800EA410 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18003DF90 (CompareStringOrdinal.c)
 */

char __fastcall VerifyExtension(LPCWCH lpString1)
{
  LPCWCH *v2; // rbx
  _QWORD v4[2]; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+40h] [rbp-8h] BYREF

  if ( !lpString1 )
    return 0;
  v4[0] = L"windows.protocol";
  v2 = (LPCWCH *)v4;
  v4[1] = L"windows.fileTypeAssociation";
  while ( CompareStringOrdinal(lpString1, -1, *v2, -1, 1) != 2 )
  {
    if ( ++v2 == (LPCWCH *)&v5 )
      return 0;
  }
  return 1;
}
