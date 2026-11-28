/*
 * XREFs of ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1804AC8A8
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x18021B7A0 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CContactMapActivatedEventArgs::RuntimeClassInitialize(
        CContactMapActivatedEventArgs *this,
        IUIAutomation *pContactAddress,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  int v3; // ebx

  v3 = 0;
  if ( !pContact
    || (v3 = AgileGitPtr::Initialize(
               &this->_gpContact,
               (__int64)pContactAddress,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               pContact),
        v3 >= 0) )
  {
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->_spContactAddress,
      pContactAddress);
  }
  return (unsigned int)v3;
}
