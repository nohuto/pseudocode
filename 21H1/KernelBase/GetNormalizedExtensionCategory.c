/*
 * XREFs of GetNormalizedExtensionCategory @ 0x1800857D4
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

const wchar_t *__fastcall GetNormalizedExtensionCategory(const WCHAR *a1)
{
  bool v2; // zf
  const wchar_t *result; // rax

  v2 = CompareStringOrdinal(a1, -1, L"windows.file", -1, 1) == 2;
  result = L"windows.fileTypeAssociation";
  if ( !v2 )
    return a1;
  return result;
}
