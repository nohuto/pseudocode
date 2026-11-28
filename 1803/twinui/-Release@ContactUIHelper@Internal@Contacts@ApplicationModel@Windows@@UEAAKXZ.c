/*
 * XREFs of ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x180160E60
 * Callers:
 *     ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x18006B020 (-Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x18006D4E0 (-Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>::Release(this);
}
