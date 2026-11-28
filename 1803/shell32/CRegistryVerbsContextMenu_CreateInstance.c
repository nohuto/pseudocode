/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x1800576BC
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x1800576B0 (CShellFileDefExt_CreateInstance.c)
 *     CShellDrvDefExt_CreateInstance @ 0x18026DC00 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18003E5C8 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18003E790 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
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
  v7 = (CRegistryVerbsContextMenu *)DirectUI::HAllocAndZero((DirectUI *)0xD8, (unsigned __int64)riid);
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
