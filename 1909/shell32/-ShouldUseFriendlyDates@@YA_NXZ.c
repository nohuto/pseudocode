/*
 * XREFs of ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18005E080
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18005E390 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     _lambda_2ce2a3c9bf50d8fbde4af1781c9761a8_::operator() @ 0x180112E4C (_lambda_2ce2a3c9bf50d8fbde4af1781c9761a8_--operator().c)
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D03CC (-ToggleFriendlyDates@@YAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 */

char ShouldUseFriendlyDates(void)
{
  char v0; // bl

  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() )
    return 0;
  v0 = 1;
  if ( !SHRegGetBoolUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"FriendlyDates",
          0,
          1) )
    return 0;
  return v0;
}
