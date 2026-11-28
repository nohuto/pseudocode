/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180350E38
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18034FB60 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18034FB80 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180350A98 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350D3C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180351208 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 IsValid; // rax
  CTasksFolder *v9; // rcx
  const struct _GUID *v10; // r8
  signed int AppletIDListFromTaskIDList; // ebx
  LPCITEMIDLIST *p_ID; // r9
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST ID; // [rsp+48h] [rbp-40h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v10 = (const struct _GUID *)((IsValid + 14) & -(__int64)(IsValid != 0));
  AppletIDListFromTaskIDList = v10 == 0LL ? 0x80070057 : 0;
  if ( v10 )
  {
    if ( *(_BYTE *)(((IsValid + 14) & -(__int64)(IsValid != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v9,
                                     v9,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        p_ID = (LPCITEMIDLIST *)&ID;
LABEL_7:
        AppletIDListFromTaskIDList = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
                                       *((_QWORD *)this + 12),
                                       a3,
                                       1LL,
                                       p_ID,
                                       a4,
                                       0LL,
                                       a5);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppPidl(this, v10 + 1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        p_ID = &pidl;
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
