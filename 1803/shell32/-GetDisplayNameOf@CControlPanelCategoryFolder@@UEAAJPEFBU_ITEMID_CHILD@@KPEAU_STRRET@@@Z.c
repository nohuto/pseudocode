/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BCBA0
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800BC790 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800CB304 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v5; // rax
  _WORD *v6; // rdx
  int StringW; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  int CategoryNameFromIndex; // eax
  WCHAR psz[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v13; // [rsp+240h] [rbp-228h] BYREF
  unsigned __int16 v14[263]; // [rsp+242h] [rbp-226h] BYREF

  v5 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)0x80070057LL, a2);
  if ( v5 )
  {
    v9 = *((_DWORD *)v5 + 2);
    if ( (v8 & 0x8000) == 0 || (v8 & 0x4000) != 0 )
    {
      if ( (v8 & 0xC000) != 0xC000 || (v8 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v9, psz, 260);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, psz, 260);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v13 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v9, v14, 259);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        CategoryNameFromIndex = StringCchCatW(psz, 260LL, (char *)&v13);
      }
    }
    else if ( (v8 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%d", v9);
    }
    else
    {
      StringW = CPL_GetControlPanelPath(CPVIEW_CATEGORY, &v13, v8);
      if ( StringW < 0 )
        return (unsigned int)StringW;
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%s\\%d", &v13, v9);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
  }
  else if ( !v6 || !*v6 )
  {
    return 1;
  }
  return (unsigned int)StringW;
}
