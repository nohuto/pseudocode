/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x180097FA0
 * Callers:
 *     <none>
 * Callees:
 *     AssocKeyFromElement @ 0x180064B38 (AssocKeyFromElement.c)
 *     ??4?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z @ 0x180097FDC (--4-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  __int64 v3; // rdx

  Microsoft::WRL::ComPtr<IAssociationElement>::operator=((char *)this + 56, a2);
  if ( !*((_QWORD *)this + 8) )
    AssocKeyFromElement(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7), v3, (__int64)this + 64);
  return 0LL;
}
