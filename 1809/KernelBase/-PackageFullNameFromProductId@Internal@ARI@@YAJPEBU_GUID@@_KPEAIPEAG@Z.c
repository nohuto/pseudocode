/*
 * XREFs of ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800DD424
 * Callers:
 *     PackageFullNameFromProductId @ 0x1800DFBD0 (PackageFullNameFromProductId.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800DCFB0 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E3764 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 */

__int64 __fastcall ARI::Internal::PackageFullNameFromProductId(
        ARI::Internal *this,
        const struct _GUID *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned __int8 *v7; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v8[168]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  LODWORD(v7) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, a2, (unsigned int *)&v7, v8);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
             v8,
             a3,
             a4);
  return result;
}
