/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QEAA@XZ @ 0x18022405C
 * Callers:
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$1 @ 0x18013A81A (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$3 @ 0x18013A83E (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$3.c)
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$1 @ 0x18013A8BC (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(CUserChoiceForFileAssociation *this)
{
  CUserChoice::~CUserChoice(this);
}
