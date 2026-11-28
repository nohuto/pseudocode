/*
 * XREFs of GetNormalizedExtensionCategory @ 0x180085DC4
 * Callers:
 *     SetExtensionProperty @ 0x180085180 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180085810 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180085A40 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9BB0 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800EA1B0 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800EA430 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18003E3A0 (CompareStringOrdinal.c)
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
