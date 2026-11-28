/*
 * XREFs of ?get_State@ModalExperienceEventArgs@@UEAAJPEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1800925B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalExperienceEventArgs::get_State(CDevicesFlow *this, DEVICESFLOW_FLAGS *pfForce)
{
  *pfForce = this->_dfFlags;
  return 0LL;
}
