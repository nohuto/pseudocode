/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800E7F50
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x1800D8C60 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800E81AC (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1800E83B8 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E9D10 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800EA414 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800EA534 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1800EA760 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800EA82C (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     DisplayNameOfW @ 0x180100B50 (DisplayNameOfW.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180109114 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180109750 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x180109958 (-Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r15
  DWORD pid; // r14d
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  HRESULT Description; // eax
  unsigned __int16 *v15; // rcx
  CControlPanelFolder *v16; // rcx
  unsigned int v17; // r9d
  __int64 v20; // rax
  __int64 v21; // rax
  PROPERTYKEY *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v29[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v30[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid != PKEY_ControlPanel_Category.pid )
    goto LABEL_36;
  v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
    v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
  if ( v20 )
  {
LABEL_36:
    if ( pid == PKEY_Software_TasksFileUrl.pid )
    {
      v21 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
        v21 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
      if ( !v21 )
      {
        v22 = (PROPERTYKEY *)&PKEY_Software_TasksFileUrl;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v22, 0, a4);
      }
    }
    if ( pid == PKEY_Software_AppId.pid )
    {
      v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
        v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
      if ( !v11 )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                    (CControlPanelFolder *)(this - 32),
                                    v9,
                                    (PROPERTYKEY *)&PKEY_Software_AppId,
                                    0,
                                    a4);
        if ( TemporaryAppIdForApplet >= 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v16, v9, v29, v17);
        if ( TemporaryAppIdForApplet < 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        v15 = v29;
        return (unsigned int)InitVariantFromString(v15, a4);
      }
    }
    if ( pid == 3 )
    {
      v23 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
        v23 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
      if ( !v23 )
      {
        v22 = (PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v22, 0, a4);
      }
    }
    if ( pid == 18 )
    {
      v24 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
        v24 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
      if ( !v24 )
      {
        v22 = (PROPERTYKEY *)&PKEY_ApplicationName;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v22, 0, a4);
      }
    }
    memset_0(v30, 0, sizeof(v30));
    switch ( pid )
    {
      case 6u:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
        if ( !v13 )
        {
          Description = CControlPanelFolder::_GetDescription(v9, v30, v12);
          goto LABEL_15;
        }
        break;
      case 0xAu:
        v25 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v25 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v25 )
        {
          TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v30, 0x200u);
          if ( !CControlPanelFolder::_IsWowCPL(v9) )
            goto LABEL_16;
          Description = CPL_ModifyWowDisplayName(v30, 0x200u);
LABEL_15:
          TemporaryAppIdForApplet = Description;
LABEL_16:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v15 = v30;
          return (unsigned int)InitVariantFromString(v15, a4);
        }
        break;
      case 0x1Eu:
        v26 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
          v26 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
        if ( !v26 )
        {
          Description = DisplayNameOfW(this & -(__int64)(this != 32), a2, 0x8000LL, v30, 512);
          goto LABEL_15;
        }
        break;
    }
    if ( pid != PKEY_ControlPanel_Module.pid )
      return (unsigned int)TemporaryAppIdForApplet;
    v27 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1 )
      v27 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Module.fmtid.Data4;
    if ( v27 )
      return (unsigned int)TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v30, 0x200u);
    goto LABEL_15;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              (PROPERTYKEY *)&PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->lVal = 0;
    a4->vt = 3;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  TemporaryAppIdForApplet = SHELL32_CPL_CategoryIdArrayFromVariant(a4, &pvarg);
  if ( TemporaryAppIdForApplet >= 0 )
    TemporaryAppIdForApplet = ATL::CComVariant::Detach((ATL::CComVariant *)&pvarg, a4);
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)TemporaryAppIdForApplet;
}
