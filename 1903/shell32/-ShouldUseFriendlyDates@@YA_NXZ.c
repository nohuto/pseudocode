/*
 * XREFs of ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18002EB74
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18002E590 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     _lambda_f0194649d148179ad92dedc09106b031_::operator() @ 0x1801135D0 (_lambda_f0194649d148179ad92dedc09106b031_--operator().c)
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D0BCC (-ToggleFriendlyDates@@YAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18002EB98 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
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
