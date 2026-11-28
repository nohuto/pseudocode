/*
 * XREFs of ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800E68C8
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800E09DC (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800E7990 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800E7E20 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800E9B40 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180295650 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029676C (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F1FDC (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18034F5B0 (-GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803F1468 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_GetControlPanelPath(enum CPVIEW a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  const unsigned __int16 *v5; // r8
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v6, 39LL);
  if ( (int)result >= 0 )
  {
    v5 = L"::%s\\0";
    if ( a1 )
      v5 = L"::%s";
    return StringCchPrintfW(a2, 260LL, v5, v6);
  }
  return result;
}
