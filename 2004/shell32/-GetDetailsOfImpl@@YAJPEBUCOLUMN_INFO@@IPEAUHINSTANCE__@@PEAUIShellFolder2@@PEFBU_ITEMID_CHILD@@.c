/*
 * XREFs of ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180109254
 * Callers:
 *     ?GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180109220 (-GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802F4680 (-GetDetailsOf@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802F7950 (-GetDetailsOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803671D0 (-GetDetailsOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180388080 (-GetDetailsOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803B1C70 (-GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803B7340 (-GetDetailsOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803CF730 (-GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804A9E50 (-GetDetailsOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDetailsOfImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        HINSTANCE a3,
        struct IShellFolder2 *a4,
        struct _SHELLDETAILS *a5,
        unsigned int a6,
        struct _SHELLDETAILS *a7)
{
  if ( a5 )
    return DetailsOfFromDetailsEx(a4, (const struct _ITEMID_CHILD *)a5, a6, a7);
  else
    return SHGetDetailsOfInfo(g_hinst, a1, a2, a6, a7);
}
