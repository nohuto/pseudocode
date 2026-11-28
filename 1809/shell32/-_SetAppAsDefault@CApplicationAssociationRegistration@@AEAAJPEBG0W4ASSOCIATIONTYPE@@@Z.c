/*
 * XREFs of ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A4860
 * Callers:
 *     _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094 (_lambda_dda54c303c3c9d4acba1d6b975a8d595_--operator().c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A27F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A2930 (-SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1801A4014 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  int ManifestedAppAssociation; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = this;
  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ManifestedAppAssociation = _GetManifestedAppAssociation(a3, a4, AL_EFFECTIVE, a2, (unsigned __int16 **)&pv);
      if ( ManifestedAppAssociation >= 0 )
      {
        ManifestedAppAssociation = _SetAssociation(a2, a3, a4, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)ManifestedAppAssociation;
}
