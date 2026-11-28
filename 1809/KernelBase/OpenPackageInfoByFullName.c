/*
 * XREFs of OpenPackageInfoByFullName @ 0x180017450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall OpenPackageInfoByFullName(
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  return OpenPackageInfoByFullNameForUser(0LL, packageFullName, reserved, packageInfoReference);
}
