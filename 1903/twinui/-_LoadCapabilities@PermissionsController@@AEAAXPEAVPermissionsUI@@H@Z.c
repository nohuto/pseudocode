/*
 * XREFs of ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x180455DD4
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1804558F0 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 * Callees:
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z @ 0x1804545FC (-AddCapability@PermissionsUI@@QEAAJPEBG@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1804551A4 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 */

void __fastcall PermissionsController::_LoadCapabilities(
        PermissionsController *this,
        PermissionsUI *pUI,
        int fFullTrust)
{
  unsigned __int64 i; // rbx
  DirectUI::AutoDefer deferCycle; // [rsp+20h] [rbp-18h] BYREF

  deferCycle._dwCookie = 0;
  deferCycle._pElement = pUI;
  DirectUI::Element::StartDefer(pUI, &deferCycle._dwCookie);
  PermissionsUI::SetCapabilitiesHeader(pUI, this->_rgCapabilityList._celem != 0, fFullTrust);
  for ( i = 0LL; i < this->_rgCapabilityList._celem; ++i )
    PermissionsUI::AddCapability(pUI, this->_rgCapabilityList._parray[i]->spFriendlyName._pszStringData);
  if ( deferCycle._dwCookie )
    DirectUI::Element::EndDefer(deferCycle._pElement, deferCycle._dwCookie);
}
