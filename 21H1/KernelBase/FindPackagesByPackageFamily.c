/*
 * XREFs of FindPackagesByPackageFamily @ 0x180080AB0
 * Callers:
 *     GetPackagesByPackageFamily @ 0x180080950 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180080B40 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  unsigned int v8; // edi
  LONG result; // eax
  unsigned int *v12; // [rsp+40h] [rbp-28h] BYREF

  v8 = (unsigned int)count;
  LODWORD(v12) = 0;
  result = ReservedForLocalUse::_FindPackagesByPackageFamily(
             (ReservedForLocalUse *)packageFamilyName,
             *(const unsigned __int16 **)&packageFilters,
             (unsigned int)count,
             (unsigned int *)packageFullNames,
             (unsigned __int16 **)bufferLength,
             (unsigned int *)buffer,
             (unsigned __int16 *)packageProperties,
             (unsigned int *)&v12,
             v12);
  if ( result == 15701 )
  {
    if ( (_DWORD)v12 )
      return ReservedForLocalUse::_FindPackagesByPackageFamily(
               (ReservedForLocalUse *)packageFamilyName,
               (const unsigned __int16 *)packageFilters,
               v8,
               (unsigned int *)packageFullNames,
               (unsigned __int16 **)bufferLength,
               (unsigned int *)buffer,
               (unsigned __int16 *)packageProperties,
               0LL,
               v12);
  }
  return result;
}
