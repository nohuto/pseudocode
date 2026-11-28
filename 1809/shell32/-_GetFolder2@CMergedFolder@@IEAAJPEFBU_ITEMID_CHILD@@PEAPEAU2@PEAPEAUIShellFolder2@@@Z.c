/*
 * XREFs of ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18032B970
 * Callers:
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x180327370 (-GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180327430 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803275F0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180327750 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803286E0 (-MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18032B0A0 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18032C4E4 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_GetFolder2(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD **a3,
        struct IShellFolder2 **a4)
{
  struct _DPA *v7; // rcx
  struct IShellFolder *Ptr; // rax
  int v9; // edi
  struct IShellFolder *v11; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 )
  {
    if ( (int)CMergedFolder::_FindNamespace(this, 4096, 4096, (__int64)a4, (struct CMergedFldrNamespace **)&v11) >= 0 )
    {
      Ptr = v11;
    }
    else
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( v7 )
        Ptr = (struct IShellFolder *)g_pfn_DPA_GetPtr(v7, 0LL);
      else
        Ptr = 0LL;
      if ( !Ptr )
        return (unsigned int)-2147467259;
    }
    return (*(unsigned int (__fastcall **)(struct IShellFolderVtbl *, GUID *, struct IShellFolder2 **))Ptr->lpVtbl->QueryInterface)(
             Ptr->lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
  }
  v9 = CMergedFolder::_NamespaceForItem(this, a2, 0x1000u, 0x1000u, &v11, a3, 0LL, 0);
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))v11->lpVtbl->QueryInterface)(
           v11,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           a4);
    if ( v9 < 0 )
    {
      if ( a3 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v9;
}
