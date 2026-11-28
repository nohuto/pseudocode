/*
 * XREFs of ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1802EF2E0
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802EDAB0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180240FD0 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x180295920 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x1802EE238 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EFB60 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

void __fastcall CTasksFolder::_ControlPanelItemLaunchedSQM(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v3 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv) < 0 )
      return;
    CPL_GetHashedAppletId((LPCITEMIDLIST)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    if ( (int)CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)&pv) < 0 )
      return;
    HashData((BYTE *)pv, 0x10u, pbHash, 4u);
  }
  ControlPanelLinkClickedSQM(v3, *(unsigned int *)pbHash, 0x68u);
}
