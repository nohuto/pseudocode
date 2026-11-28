/*
 * XREFs of ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1803322FC
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x18032D0B0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x18032ED60 (-QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z.c)
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x18032EE20 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x180331A24 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_Namespace(CMergedFolder *this, int a2, struct CMergedFldrNamespace **a3)
{
  struct CMergedFldrNamespace *Ptr; // rax
  struct _DPA *v5; // rcx
  int v6; // r9d

  *a3 = 0LL;
  Ptr = 0LL;
  if ( a2 >= 0 )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 12);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( a2 < v6 )
    {
      if ( v5 )
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v5, a2);
      *a3 = Ptr;
    }
  }
  return Ptr == 0LL ? 0x80070057 : 0;
}
