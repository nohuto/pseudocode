/*
 * XREFs of ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802CD8A0
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1802C47A8 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 *     ?_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802C4898 (-_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802C91F0 (-GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x1802C98C0 (-GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z.c)
 *     ?GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802C9990 (-GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z @ 0x1802C99E0 (-GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802CA770 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x1802CBA80 (-UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_A.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1802CC800 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802CD9A0 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1802CE000 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802CE10C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802CEB2C (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1802CDB60 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802CE0C0 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidl(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4,
        struct WRAPPED_IDLIST *a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7)
{
  struct WRAPPED_IDLIST *v10; // rdi
  struct _ITEMID_CHILD **v11; // r15
  struct CMergedFldrNamespace **v12; // rsi
  __int64 result; // rax
  struct WRAPPED_IDLIST *v14; // rbx
  unsigned int v15; // ecx
  __int16 v16; // cx
  int v17; // edx

  if ( a4 )
    *a4 = -1;
  v10 = a5;
  if ( a5 )
    *(_WORD *)a5 = 0;
  v11 = a6;
  if ( a6 )
    *a6 = 0LL;
  v12 = a7;
  if ( a7 )
    *a7 = 0LL;
  result = CMergedFolder::_GetWrappedPidlAtOffset(a2, a3, &a5);
  if ( (int)result >= 0 )
  {
    v14 = a5;
    if ( a4 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
        v15 = *(_DWORD *)a5;
      else
        v15 = *((unsigned __int16 *)a5 + 1);
      *a4 = v15;
    }
    else if ( !v12 && !v10 )
    {
LABEL_28:
      if ( (int)result >= 0 )
      {
        if ( v11 )
          return SHILCloneFirst((struct WRAPPED_IDLIST *)((char *)v14 + 4), v11);
      }
      return result;
    }
    if ( v10 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
        v16 = 0;
      else
        v16 = *(_WORD *)v14;
      *(_WORD *)v10 = v16;
    }
    if ( v12 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
        v17 = *(_DWORD *)v14;
      else
        v17 = *((unsigned __int16 *)v14 + 1);
      result = CMergedFolder::_Namespace(this, v17, v12);
    }
    goto LABEL_28;
  }
  return result;
}
