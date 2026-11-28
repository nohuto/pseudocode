/*
 * XREFs of ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18003E6A0
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18001E854 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DDC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x18026CB90 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18026D784 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18003E6E0 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetAssocObject(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement **a2)
{
  __int64 result; // rax

  result = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAssociationElement **))this + 14))(
             *((_QWORD *)this + 14),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  return result;
}
