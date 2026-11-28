/*
 * XREFs of IsSideloadingEnabled @ 0x1800082C0
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x180044D60 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     KIsSideloadingEnabled @ 0x180008310 (KIsSideloadingEnabled.c)
 */

signed int __fastcall IsSideloadingEnabled(_DWORD *a1)
{
  NTSTATUS v2; // eax
  signed int result; // eax
  bool v4; // sf
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return -2147467261;
  v5 = 0;
  v2 = KIsSideloadingEnabled(&v5);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    *a1 = v5;
  return result;
}
