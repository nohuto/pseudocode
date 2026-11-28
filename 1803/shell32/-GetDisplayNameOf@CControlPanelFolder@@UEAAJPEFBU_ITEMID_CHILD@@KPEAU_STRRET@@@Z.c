/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800C9FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800BB588 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800CA2FC (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CA80C (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CA9B4 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1800CA9F8 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1800CABA8 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800CB304 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int DisplayName; // ebx
  const struct _IDCONTROL *v9; // rax
  const struct _IDCONTROL *v10; // r14
  unsigned int v11; // r8d
  int Module; // eax
  char v14[80]; // [rsp+30h] [rbp-6C8h] BYREF
  WCHAR psz[528]; // [rsp+80h] [rbp-678h] BYREF
  unsigned __int16 v16[264]; // [rsp+4A0h] [rbp-258h] BYREF

  DisplayName = -2147024809;
  v9 = CControlPanelFolder::_IsValid(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      DisplayName = CControlPanelFolder::GetDisplayName(v9, psz, 0x20Bu);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( !CControlPanelFolder::_IsWowCPL(v10) )
        goto LABEL_6;
      Module = CPL_ModifyWowDisplayName(psz, 0x20Bu);
    }
    else
    {
      DisplayName = GetStringProperty(
                      (struct IShellFolder2 *)(this & -(__int64)(this != 32)),
                      a2,
                      &PKEY_Software_AppId,
                      psz,
                      0x20Bu);
      if ( DisplayName < 0 )
      {
        Module = CControlPanelFolder::GetModule(v10, psz, 0x20Bu);
      }
      else
      {
        if ( (a3 & 1) != 0 )
          goto LABEL_6;
        DisplayName = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v16, v11);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = StringCchCopyW(v14, 39LL, (char *)psz);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        Module = StringCchPrintfW(psz, 523LL, L"%s\\%s", v16, v14);
      }
    }
    DisplayName = Module;
LABEL_6:
    if ( DisplayName >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
    return (unsigned int)DisplayName;
  }
  if ( !a2 || !*(_WORD *)a2 )
    return 1;
  return (unsigned int)DisplayName;
}
