/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800C9440
 * Callers:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800BB588 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1800AE318 (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1800C9D78 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CA134 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800CA2FC (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800CA6BC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800CA6F8 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CA80C (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1800CA9F8 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800CAB68 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1800CABA8 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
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
  __int128 v21; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v23; // rax
  const PROPERTYKEY *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v31[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v32[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid != PKEY_ControlPanel_Category.pid )
    goto LABEL_38;
  v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
    v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
  if ( v20 )
  {
LABEL_38:
    if ( pid == PKEY_Software_TasksFileUrl.pid )
    {
      v23 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
        v23 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
      if ( !v23 )
      {
        v24 = &PKEY_Software_TasksFileUrl;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v24, 0, a4);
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
                                    &PKEY_Software_AppId,
                                    0,
                                    a4);
        if ( TemporaryAppIdForApplet >= 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v16, v9, v31, v17);
        if ( TemporaryAppIdForApplet < 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        v15 = v31;
        return (unsigned int)InitVariantFromString(v15, a4);
      }
    }
    if ( pid == 3 )
    {
      v25 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
        v25 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
      if ( !v25 )
      {
        v24 = (const PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v24, 0, a4);
      }
    }
    if ( pid == 18 )
    {
      v26 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
        v26 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
      if ( !v26 )
      {
        v24 = &PKEY_ApplicationName;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v24, 0, a4);
      }
    }
    memset_0(v32, 0, sizeof(v32));
    switch ( pid )
    {
      case 6u:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
        if ( !v13 )
        {
          Description = CControlPanelFolder::_GetDescription(v9, v32, v12);
          goto LABEL_15;
        }
        break;
      case 0xAu:
        v27 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v27 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v27 )
        {
          TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v32, 0x200u);
          if ( !CControlPanelFolder::_IsWowCPL(v9) )
            goto LABEL_16;
          Description = CPL_ModifyWowDisplayName(v32, 0x200u);
LABEL_15:
          TemporaryAppIdForApplet = Description;
LABEL_16:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v15 = v32;
          return (unsigned int)InitVariantFromString(v15, a4);
        }
        break;
      case 0x1Eu:
        v28 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
          v28 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
        if ( !v28 )
        {
          Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000LL, v32, 0x200u);
          goto LABEL_15;
        }
        break;
    }
    if ( pid != PKEY_ControlPanel_Module.pid )
      return (unsigned int)TemporaryAppIdForApplet;
    v29 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1 )
      v29 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Module.fmtid.Data4;
    if ( v29 )
      return (unsigned int)TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v32, 0x200u);
    goto LABEL_15;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              &PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->lVal = 0;
    a4->vt = 3;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &pvarg);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        v21 = *(_OWORD *)&pvarg.vt;
        TemporaryAppIdForApplet = 0;
        pvarg.vt = 0;
        pRecInfo = pvarg.pRecInfo;
        *(_OWORD *)&a4->vt = v21;
        a4->pRecInfo = pRecInfo;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)TemporaryAppIdForApplet;
}
