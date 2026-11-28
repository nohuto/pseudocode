/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18003E010
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z @ 0x18003E04C (--4-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z.c)
 *     AssocKeyFromElement @ 0x1800ADDB8 (AssocKeyFromElement.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  __int64 v3; // rdx

  Microsoft::WRL::ComPtr<IAssociationElement>::operator=((char *)this + 56, a2);
  if ( !*((_QWORD *)this + 8) )
    AssocKeyFromElement(*((_QWORD *)this + 7), v3, (char *)this + 64);
  return 0LL;
}
