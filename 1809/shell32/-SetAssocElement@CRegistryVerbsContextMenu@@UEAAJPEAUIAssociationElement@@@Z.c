/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x1800B80C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x180034E08 (AssocKeyFromElement.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  struct IAssociationElement *v2; // rax
  struct IAssociationElement *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IAssociationElement *)*((_QWORD *)this + 7);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct IAssociationElement *)*((_QWORD *)this + 7);
    }
    v6 = v2;
    *((_QWORD *)this + 7) = a2;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  }
  if ( !*((_QWORD *)this + 8) )
    AssocKeyFromElement(
      *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7),
      (__int64)a2,
      (__int64)this + 64);
  return 0LL;
}
