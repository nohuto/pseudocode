/*
 * XREFs of VerifyPackageRelativeApplicationId @ 0x1800E1070
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180020D44 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 */

LONG __stdcall VerifyPackageRelativeApplicationId(PCWSTR packageRelativeApplicationId)
{
  LONG result; // eax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageRelativeApplicationId )
    return 87;
  v2 = 0;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
             L"abc_1234567890abc",
             (__int64)packageRelativeApplicationId,
             &v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
