/*
 * XREFs of GetPackagesByPackageFamily @ 0x180081720
 * Callers:
 *     <none>
 * Callees:
 *     FindPackagesByPackageFamily @ 0x180025970 (FindPackagesByPackageFamily.c)
 */

LONG __stdcall GetPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer)
{
  return FindPackagesByPackageFamily(packageFamilyName, 0x30u, count, packageFullNames, bufferLength, buffer, 0LL);
}
