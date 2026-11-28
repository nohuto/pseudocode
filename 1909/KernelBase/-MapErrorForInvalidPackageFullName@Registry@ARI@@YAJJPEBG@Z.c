/*
 * XREFs of ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180023EA4
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180023330 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D54 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall ARI::Registry::MapErrorForInvalidPackageFullName(
        ARI::Registry *this,
        WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // edx
  bool v5; // zf
  __int64 result; // rax
  unsigned int v7[4]; // [rsp+20h] [rbp-118h] BYREF
  _DWORD v8[60]; // [rsp+30h] [rbp-108h] BYREF

  if ( (_DWORD)this != 2 && (_DWORD)this != -2147024894 )
    return (unsigned int)this;
  if ( !a2 )
    return 87LL;
  memset_0(v8, 0, sizeof(v8));
  v7[0] = 240;
  v5 = (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       a2,
                       v4,
                       v7,
                       v8) == 87;
  result = 1168LL;
  if ( v5 )
    return 87LL;
  return result;
}
