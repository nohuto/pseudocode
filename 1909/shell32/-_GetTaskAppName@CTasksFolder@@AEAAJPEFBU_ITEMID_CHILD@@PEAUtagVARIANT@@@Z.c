/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x180356938
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180354C00 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E5950 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     DisplayNameOfW @ 0x1800F8CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803562B0 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803569F8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetTaskAppName(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  __int64 IsValid; // rax
  const struct _GUID *v6; // rdx
  HRESULT AppPidl; // ebx
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v6 = (const struct _GUID *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
  if ( v6 )
  {
    AppPidl = CTasksFolder::_GetAppPidl(this, v6 + 1, (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppPidl >= 0 )
    {
      AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), (const ITEMIDLIST *)pv, 0LL, v10, 0x104u);
      CoTaskMemFree(pv);
      if ( AppPidl >= 0 )
        return (unsigned int)InitVariantFromString(v10, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppPidl;
}
