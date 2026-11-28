/*
 * XREFs of PackageIdFromFullName @ 0x180072970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall PackageIdFromFullName(PCWSTR packageFullName, const UINT32 flags, UINT32 *bufferLength, BYTE *buffer)
{
  if ( (flags & 0x100) != 0 )
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)packageFullName,
             (unsigned __int16 *)bufferLength,
             (struct PACKAGE_ID *)buffer,
             (unsigned __int16 **)buffer);
  else
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             (WCHAR *)packageFullName,
             (unsigned __int16)flags,
             bufferLength,
             buffer);
}
