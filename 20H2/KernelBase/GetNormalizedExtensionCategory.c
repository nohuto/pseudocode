/*
 * XREFs of GetNormalizedExtensionCategory @ 0x18008B978
 * Callers:
 *     SetExtensionProperty @ 0x18008A730 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18008ADC0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x18008AFF0 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18010C340 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x18010C940 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x18010CBC0 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18003BAD0 (CompareStringOrdinal.c)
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
