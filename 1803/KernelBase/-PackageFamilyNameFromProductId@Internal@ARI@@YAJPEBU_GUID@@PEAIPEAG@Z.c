/*
 * XREFs of ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C87EC
 * Callers:
 *     ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C8394 (-ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromProductId @ 0x1800CC090 (PackageFamilyNameFromProductId.c)
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800C8428 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageFamilyNameFromProductId(
        ARI::Internal *this,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int8 *v7; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v8[168]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || a2->Data1 && !a3 )
    return 87LL;
  LODWORD(v7) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, 0LL, (unsigned int *)&v7, v8);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
             (__int64)v8,
             a2,
             a3);
  return result;
}
