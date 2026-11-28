/*
 * XREFs of ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800DCF14
 * Callers:
 *     ApplicationUserModelIdFromProductId @ 0x1800DFBB0 (ApplicationUserModelIdFromProductId.c)
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180071D98 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800DD390 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::Internal::ApplicationUserModelIdFromProductId(
        ARI::Internal *this,
        struct _GUID *a2,
        char *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  struct _GUID v7; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int String1[36]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !this || !a2 || a2->Data1 && !a3 )
    return 87LL;
  v7.Data1 = 65;
  result = ARI::Internal::PackageFamilyNameFromProductId(this, &v7, String1, a4);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
             (LPCWCH)String1,
             L"WP",
             a2,
             a3);
  return result;
}
