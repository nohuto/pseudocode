/*
 * XREFs of ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18015F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180485184 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _SetProgIdAsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  if ( IsBrowserExtension(a3) )
    return 2147942487LL;
  else
    return _SetAssociation(0LL, a3, a4, a2);
}
