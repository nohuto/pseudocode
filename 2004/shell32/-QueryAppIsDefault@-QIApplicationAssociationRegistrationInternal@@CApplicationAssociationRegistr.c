/*
 * XREFs of ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x18028EB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall _QueryAppIsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBGW4ASSOCIATIONTYPE__W4ASSOCIATIONLEVEL__0PEAH_Z(
        CApplicationAssociationRegistration *a1,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        const unsigned __int16 *a5,
        int *a6)
{
  return CApplicationAssociationRegistration::_QueryAppIsDefault(a1, a2, a3, a4, a5, a6);
}
