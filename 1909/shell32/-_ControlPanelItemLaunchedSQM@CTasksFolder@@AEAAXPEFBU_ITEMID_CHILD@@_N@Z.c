/*
 * XREFs of ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x180355C44
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180354320 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18029C050 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1802F639C (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180356554 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803569F8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

void __fastcall CTasksFolder::_ControlPanelItemLaunchedSQM(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  __int64 IsValid; // rax
  BYTE *v5; // rcx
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
    IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
    v5 = (BYTE *)((IsValid + 14) & -(__int64)(IsValid != 0));
    if ( !v5 )
      return;
    HashData(v5, 0x10u, pbHash, 4u);
  }
  ControlPanelLinkClickedSQM(v3, *(unsigned int *)pbHash, 0x68u);
}
