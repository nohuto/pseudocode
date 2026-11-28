/*
 * XREFs of ?GetProxyAppPackageVersion@ReservedForLocalUse@@YAJPEBGPEA_K@Z @ 0x180114888
 * Callers:
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011457C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::GetProxyAppPackageVersion(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9[4]; // [rsp+20h] [rbp-158h] BYREF
  int v10; // [rsp+30h] [rbp-148h] BYREF
  __int64 v11; // [rsp+38h] [rbp-140h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  memset_0(&v10, 0, 0x130uLL);
  v9[0] = 304;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v5,
         v9,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)a2 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
