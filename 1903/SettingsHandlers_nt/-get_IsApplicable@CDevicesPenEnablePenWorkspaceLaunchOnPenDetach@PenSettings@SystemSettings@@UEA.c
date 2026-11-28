/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18006D430
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x180016EE0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *this,
        bool *a2)
{
  *a2 = wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled();
  return 0LL;
}
