/*
 * XREFs of ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z @ 0x699642EF
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C (-GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z @ 0x699642C0 (-SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IBindCtx>::operator=(int *this, void *a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( (void *)*this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    v5 = v3;
    *this = (int)a2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v5);
  }
  return this;
}
