/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x1802FC638
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x1802FC6D0 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18004BC30 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18004BEC0 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0xD8uLL);
  if ( v7 )
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CRegistryVerbsContextMenu::Release(v8);
  }
  return v6;
}
