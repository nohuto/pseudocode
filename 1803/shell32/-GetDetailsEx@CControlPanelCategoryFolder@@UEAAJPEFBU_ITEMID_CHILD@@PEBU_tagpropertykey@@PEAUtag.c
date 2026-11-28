/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800BC6E0
 * Callers:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800BB588 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800B0CE8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800BC790 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800CA6BC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int v5; // ecx
  __int64 v6; // r8
  struct CPCATIDL *v7; // r9
  const ITEMIDLIST *v8; // r10
  __int64 v9; // r11
  int v10; // edx
  __int64 v11; // rax
  int CategoryNameFromIndex; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  LONG v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19[264]; // [rsp+30h] [rbp-228h] BYREF

  v7 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)0x80070057LL, a2);
  if ( !v7 || !v6 )
    return v5;
  v10 = *(_DWORD *)(v6 + 16);
  if ( v10 == 10 )
  {
    v14 = *(_QWORD *)v6 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)v6 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v14 = *(_QWORD *)(v6 + 8) - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( !v14 )
    {
      CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*((_DWORD *)v7 + 2), v19, 260);
      goto LABEL_9;
    }
  }
  else if ( v10 == 6 )
  {
    v11 = *(_QWORD *)v6 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
    if ( *(_QWORD *)v6 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
      v11 = *(_QWORD *)(v6 + 8) - *(_QWORD *)PKEY_Comment.fmtid.Data4;
    if ( !v11 )
    {
      CategoryNameFromIndex = CPL_LoadCategoryDescriptionFromIndex(*((_DWORD *)v7 + 2), v19);
      goto LABEL_9;
    }
  }
  if ( v10 == PKEY_ControlPanel_Category.pid )
  {
    v15 = *(_QWORD *)v6 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
    if ( *(_QWORD *)v6 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
      v15 = *(_QWORD *)(v6 + 8) - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
    if ( !v15 )
    {
      v16 = *((_DWORD *)v7 + 2);
      a4->vt = 3;
      a4->lVal = v16;
      return 0;
    }
  }
  if ( v10 == 30 )
  {
    v17 = *(_QWORD *)v6 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
    if ( *(_QWORD *)v6 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
      v17 = *(_QWORD *)(v6 + 8) - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
    if ( !v17 )
    {
      CategoryNameFromIndex = DisplayNameOfW(v9, v8, 0x8000LL, v19, 0x104u);
LABEL_9:
      v5 = CategoryNameFromIndex;
      if ( CategoryNameFromIndex >= 0 )
        return (unsigned int)InitVariantFromString(v19, a4);
      return v5;
    }
  }
  if ( v10 == 100 )
  {
    v18 = *(_QWORD *)v6 - PKEY_HideInGrepSearch;
    if ( *(_QWORD *)v6 == PKEY_HideInGrepSearch )
      v18 = *(_QWORD *)(v6 + 8) - 0x74C26282930748AELL;
    if ( !v18 )
    {
      a4->vt = 11;
      a4->iVal = -1;
      return 0;
    }
  }
  return v5;
}
