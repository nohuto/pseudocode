/*
 * XREFs of ProductIdFromPackageFamilyName @ 0x1800CC140
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040E30 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800C86F4 (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall ProductIdFromPackageFamilyName(PCWSTR SourceString, unsigned __int16 *a2)
{
  int v4; // eax
  struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v7; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( SourceString
    && a2
    && ((v10 = 0,
         v9 = 0,
         v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
                SourceString,
                &v10,
                0LL,
                &v9,
                0LL),
         v4 == 122)
     || !v4) )
  {
    v6 = ReservedForLocalUse::HashThePackageFamilyName(SourceString, a2, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      return 0;
    }
    else if ( (v6 & 0x1FFF0000) == 0x70000 )
    {
      return (unsigned __int16)v6;
    }
  }
  else
  {
    return 87;
  }
  return v7;
}
