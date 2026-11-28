/*
 * XREFs of ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A4740
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A734C (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FB3F0 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

int __fastcall _SetProgIdAsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  const unsigned __int16 *v7; // rcx

  if ( IsBrowserExtension(a3) )
    return -2147024809;
  else
    return _SetAssociation(v7, a3, a4, a2);
}
