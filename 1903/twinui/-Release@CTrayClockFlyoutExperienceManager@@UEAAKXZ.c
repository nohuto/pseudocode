/*
 * XREFs of ?Release@CTrayClockFlyoutExperienceManager@@UEAAKXZ @ 0x180205FA0
 * Callers:
 *     ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800D08F0 (-Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTrayClockFlyoutExperienceManager::Release(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::Release(this);
}
