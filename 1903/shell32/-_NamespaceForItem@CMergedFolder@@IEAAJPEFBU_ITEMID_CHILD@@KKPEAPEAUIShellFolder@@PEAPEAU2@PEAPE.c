/*
 * XREFs of ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x180332354
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C0D0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18032CEC0 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18032D590 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18032DA80 (-GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x18032DB70 (-GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18032DD20 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18032EFD0 (-RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x18032F0D0 (-SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18032F1B0 (-SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x18032F4F0 (-SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180330270 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1803304CC (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180330B20 (-_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803312A0 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x1803317D8 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180331CBC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x180331A24 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::_NamespaceForItem(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct IShellFolder **a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **pv,
        int a8)
{
  struct IShellFolder **v8; // r14
  struct CMergedFldrNamespace **v12; // rsi
  struct _ITEMID_CHILD **v13; // rdi
  int v14; // ebx
  unsigned int i; // ebp
  int SubPidl; // eax
  struct _ITEMID_CHILD **v17; // rdx
  int v18; // eax

  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  v12 = pv;
  if ( pv )
    *pv = 0LL;
  v13 = a6;
  if ( a6 )
    *a6 = 0LL;
  v14 = -2147418113;
  for ( i = 0; ; ++i )
  {
    SubPidl = CMergedFolder::_GetSubPidl(
                this,
                a2,
                i,
                0LL,
                (struct WRAPPED_IDLIST *)&a5,
                (struct _ITEMID_CHILD **)&pv,
                (struct CMergedFldrNamespace **)&a6);
    v17 = a6;
    if ( SubPidl < 0 )
      break;
    if ( ((unsigned __int8)a5 & 1) == 0 && (a4 & a3) == (a3 & (_DWORD)a6[4]) )
    {
      v14 = 0;
      break;
    }
    CoTaskMemFree(pv);
  }
  if ( a8 )
  {
LABEL_16:
    if ( v14 < 0 )
      return (unsigned int)v14;
    goto LABEL_17;
  }
  if ( v14 < 0 )
  {
    v18 = CMergedFolder::_GetSubPidl(
            this,
            a2,
            0,
            0LL,
            0LL,
            (struct _ITEMID_CHILD **)&pv,
            (struct CMergedFldrNamespace **)&a6);
    v17 = a6;
    v14 = v18;
    goto LABEL_16;
  }
LABEL_17:
  if ( v8 )
    *v8 = (struct IShellFolder *)*v17;
  if ( v12 )
    *v12 = (struct CMergedFldrNamespace *)v17;
  if ( v13 )
    *v13 = (struct _ITEMID_CHILD *)pv;
  else
    CoTaskMemFree(pv);
  return (unsigned int)v14;
}
