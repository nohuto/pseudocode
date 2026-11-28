/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007285C
 * Callers:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180072818 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800AD9C8 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForKey @ 0x1802067EC (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = (char *)this + 112;
  result = 0LL;
  if ( !*((_QWORD *)this + 14) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 14);
    return AssocElemCreateForKey(v4, *((_QWORD *)this + 15), v5, v1);
  }
  return result;
}
