/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180089F2C
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800898F8 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180089E50 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryVerbsContextMenu::_Cleanup(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 16) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 15);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 15) = 0LL;
  }
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (void *)*((_QWORD *)this + 24);
  if ( v6 )
  {
    DeleteObject(v6);
    *((_QWORD *)this + 24) = 0LL;
  }
  v7 = *((_QWORD *)this + 25);
  if ( v7 )
    (*(void (__fastcall **)(__int64, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v7 + 32LL))(
      v7,
      &CLSID_ShellFileDefExt,
      this,
      0LL);
  v8 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
