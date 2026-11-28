/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180350F40
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18034FB80 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     DisplayNameOfW @ 0x180100B50 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180350A98 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180350B70 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350D3C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180351208 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  __int64 IsValid; // rax
  const struct _GUID *v7; // rdi
  signed int AppletIDListFromTaskIDList; // ebx
  const ITEMIDLIST *ID; // rax
  CTasksFolder *v10; // rcx
  HRESULT AppPidl; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v16[120]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v17[264]; // [rsp+130h] [rbp+30h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v7 = (const struct _GUID *)((IsValid + 14) & -(__int64)(IsValid != 0));
  AppletIDListFromTaskIDList = v7 == 0LL ? 0x80070057 : 0;
  if ( v7 )
  {
    if ( *(_BYTE *)(((IsValid + 14) & -(__int64)(IsValid != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     (CTasksFolder *)(IsValid + 14),
                                     a2,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        AppletIDListFromTaskIDList = DisplayNameOfW(*((_QWORD *)this + 12), ID, 0LL, v17, 0x104u);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          AppletIDListFromTaskIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(
                                         v10,
                                         a2,
                                         (unsigned __int16 **)&pv);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = StringCchPrintfW(a3, 1024LL, L"%s\n%s", v17, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      memset_0(v17, 0, 0x208uLL);
      AppPidl = CTasksFolder::_GetAppPidl(this, v7 + 1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0LL, v17, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset_0(v16, 0, sizeof(v16));
      AppletIDListFromTaskIDList = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0LL, v16, 0x78u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        if ( AppPidl < 0 )
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v16);
        else
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", v17, v16);
      }
    }
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
