/*
 * XREFs of ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264974
 * Callers:
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180265BC0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180266030 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  if ( *((_QWORD *)this + 14) == *((_QWORD *)this + 15) )
    *((_BYTE *)this + 104) = 1;
}
