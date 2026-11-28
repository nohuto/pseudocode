/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x1801C19E0 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x1801C1A40 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x1801CD0D0 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18005160C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18005E390 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180060860 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18006ADC4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800877B0 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180087F5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800AF5C4 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B1C20 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B822C (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C42D8 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C43D0 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800C4500 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800C7B60 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BDBF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801C253C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C31A0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801C3220 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C4310 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x1801C53A0 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C6A00 (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C6A78 (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C6B68 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x1801C7948 (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C84D8 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C8A70 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801CB2A0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CDC84 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801CE1C0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1801D04BC (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801D2A78 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801D2E48 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x1801D2F20 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1801D3448 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D4594 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801D67CC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D90B0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D973C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801D99FC (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801D9B50 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801DD62C (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801DDBA8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     RedoFromSite @ 0x1802A0C70 (RedoFromSite.c)
 *     UndoFromSite @ 0x1802A0CEC (UndoFromSite.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804101B0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoCustomizeColumns @ 0x180416A98 (DoCustomizeColumns.c)
 *     HtmlHelpW @ 0x1805359D0 (HtmlHelpW.c)
 */

__int64 __fastcall CDefView::_OnCommand(CDefView *this, struct tagPOINT a2, const struct _GUID *a3)
{
  unsigned int v3; // esi
  unsigned __int16 i; // ax
  unsigned int v7; // edi
  IUnknown **v8; // r15
  IUnknown *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  enum FOLDERVIEWMODE v19; // r15d
  int DPIAdjustedLogicalSize; // r14d
  __int64 v21; // rdi
  LONG *v22; // rdi
  LONG v23; // eax
  struct tagPOINT v24; // rcx
  void (*v25)(void); // rax
  unsigned int v26; // edi
  unsigned int v27; // edi
  unsigned int v28; // edi
  unsigned int v29; // edi
  unsigned int v30; // edi
  __int64 v31; // rdx
  unsigned int v32; // eax
  _DWORD *v33; // rcx
  const char *v34; // rdx
  IID *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // edx
  HWND DesktopWindow; // rax
  __int64 v40; // r8
  HWND v41; // rdi
  WCHAR *v42; // rdx
  WCHAR v43; // ax
  WCHAR *v44; // rax
  UINT v45; // r8d
  unsigned __int16 *v46; // rcx
  __int16 v47; // dx
  __int64 v48; // rcx
  __int64 v49; // rcx
  const struct _tagpropertykey *v50; // rdx
  _BOOL8 v51; // r8
  struct _tagpropertykey *v52; // rdx
  __int64 v53; // r8
  unsigned int v54; // r14d
  unsigned int v55; // r10d
  int *v56; // rcx
  __int64 v57; // rdx
  int v58; // eax
  HCURSOR CursorW; // rax
  HCURSOR v60; // rax
  HWND v61; // rcx
  HCURSOR v62; // rdi
  __int64 v63; // rcx
  int v64; // eax
  HWND v65; // rcx
  const struct _GUID *v66; // rdx
  unsigned int v68; // edx
  __int64 v69; // rcx
  struct IContextMenu *v70; // r15
  const struct _GUID *v71; // rdx
  __int64 v72; // rcx
  struct _CMINVOKECOMMANDINFOEX v73; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v74; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT Points; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey v76; // [rsp+C0h] [rbp-40h] BYREF
  int v77; // [rsp+D4h] [rbp-2Ch]
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v79[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = 0;
  v74 = a2;
  for ( i = a2.x; ; i = 28721 )
  {
    v7 = i;
    if ( (unsigned int)i - 31492 <= 0xFB || (unsigned int)i - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, i);
      return 1LL;
    }
    if ( (unsigned int)i - 31744 > 0x2F )
    {
      if ( (unsigned int)i - 30464 <= 0x200 )
      {
        v70 = (struct IContextMenu *)*((_QWORD *)this + 71);
        if ( v70 )
        {
          ((void (__fastcall *)(_QWORD))v70->lpVtbl->AddRef)(*((_QWORD *)this + 71));
          ContextMenu_GetCommandStringVerb(v70, v7 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v73.cbSize = 104;
            memset_0(&v73.fMask, 0, 0x64uLL);
            v72 = *((_QWORD *)this + 152);
            v73.hwnd = (HWND)*((_QWORD *)this + 78);
            v73.nShow = 1;
            v73.lpVerb = (LPCSTR)(unsigned __int16)(v7 - 30464);
            v73.fMask = 0x4000000;
            if ( v72
              && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v72 + 256LL))(
                   v72,
                   0xFFFFFFFFLL,
                   1LL,
                   0LL,
                   &v74) >= 0
              && v74.x != -1
              && (int)CDefView::GetItemRect((CDefView *)((char *)this + 264), v74.x, &Points) >= 0 )
            {
              MapWindowPoints(*((HWND *)this + 80), 0LL, (LPPOINT)&Points, 2u);
              v73.ptInvoke.x = (Points.left + Points.right) / 2;
              v73.fMask |= 0x20000000u;
              v73.ptInvoke.y = (Points.bottom + Points.top) / 2;
            }
            SetICIKeyModifiers(&v73.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
              CDefView::_InvokeContextMenu(this, v70, &v73);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8), v71);
          }
          IUnknown_SetSite((IUnknown *)v70, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v70->lpVtbl->Release)(v70);
          SafeRelease<IShellItemArray>((__int64 *)this + 71);
        }
        return 0LL;
      }
      if ( (unsigned int)i - 29184 <= 0xFF && *((_QWORD *)this + 105) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v10 = *((_QWORD *)this + 105);
          if ( v10 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 2LL, v7 - 29184);
        }
        return 0LL;
      }
    }
    else
    {
      v8 = (IUnknown **)((char *)this + 1384);
      if ( *((_QWORD *)this + 173) )
      {
        v73.cbSize = 104;
        memset_0(&v73.fMask, 0, 0x64uLL);
        v9 = *v8;
        v73.hwnd = (HWND)*((_QWORD *)this + 78);
        v73.nShow = 1;
        v73.lpVerb = (LPCSTR)(unsigned __int16)(v7 - 31744);
        v73.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, (struct IContextMenu *)v9, &v73);
        IUnknown_SetSite(*v8, 0LL);
        SafeRelease<IShellItemArray>((__int64 *)this + 173);
      }
    }
    if ( v7 > 0x7053 )
      break;
    if ( v7 == 28755 )
    {
      v37 = *((_QWORD *)this + 152);
      if ( !v37 )
        return 0LL;
      v25 = *(void (**)(void))(*(_QWORD *)v37 + 360LL);
      goto LABEL_64;
    }
    if ( v7 <= 0x702D )
    {
      if ( v7 < 0x7029 )
      {
        if ( v7 > 0x701B )
        {
          if ( v7 == 28700 )
            goto LABEL_83;
          if ( v7 <= 0x701D )
            goto LABEL_72;
          if ( v7 <= 0x701F )
          {
            if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
            {
              if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
                || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v74) < 0 )
              {
                return 0LL;
              }
              if ( v7 == 28702 )
              {
                v34 = "copyto";
                v35 = &CLSID_CopyToMenu;
              }
              else
              {
                v34 = "moveto";
                v35 = &CLSID_MoveToMenu;
              }
              _InvokeSpecificContextMenuVerb(v35, v34, *(struct IShellItemArray **)&v74, (struct IUnknown *)this);
              v24 = v74;
              goto LABEL_63;
            }
          }
          else
          {
            if ( v7 != 28704 )
              goto LABEL_72;
            if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
            {
              RedoFromSite((IUnknown *)this + 25);
              return 0LL;
            }
          }
        }
        else
        {
          if ( v7 != 28699 )
          {
            if ( v7 < 0x7010 )
              goto LABEL_72;
            if ( v7 > 0x7011 )
            {
              if ( v7 == 28691 )
              {
                if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
                  return 0LL;
              }
              else if ( v7 <= 0x7017 )
              {
                goto LABEL_72;
              }
            }
LABEL_83:
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
              && !(unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, v7)
              && a3 )
            {
              v32 = 0;
              v33 = dword_1805FD2E0;
              while ( *v33 != v7 )
              {
                ++v32;
                v33 += 2;
                if ( v32 >= 5 )
                  goto LABEL_107;
              }
              v3 = dword_1805FD2E0[2 * v32 + 1];
LABEL_107:
              a3[1].Data1 = v3;
            }
            return 0LL;
          }
          if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
          {
            UndoFromSite((IUnknown *)this + 25);
            return 0LL;
          }
        }
        MessageBeep(0);
        return 0LL;
      }
LABEL_108:
      v36 = *((_QWORD *)this + 152);
      if ( v36 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 336LL))(v36);
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
      CDefView::SetViewModeAndIconSize((HWND *)this + 1, (enum FOLDERVIEWMODE)(v7 - 28712), -1);
      return 0LL;
    }
    if ( v7 != 28718 )
    {
      if ( v7 == 28720 )
        goto LABEL_108;
      if ( v7 != 28721 )
      {
        switch ( v7 )
        {
          case 0x7032u:
            CDefView::_InvokeCustomization(this);
            return 0LL;
          case 0x7033u:
            DoCustomizeColumns(*((HWND *)this + 78), (IUnknown *)this);
            return 0LL;
          case 0x7037u:
            CDefView::ToggleHideFilenames((struct IViewSettings **)this);
            return 0LL;
        }
        if ( v7 - 28747 > 7 )
          goto LABEL_72;
        v11 = *((_QWORD *)this + 152);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 336LL))(v11);
        CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
        v13 = v7 - 28747;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 2;
              if ( v16 )
              {
                v17 = v16 - 1;
                if ( v17 )
                {
                  v18 = v17 - 1;
                  if ( v18 )
                  {
                    if ( v18 == 1 )
                    {
                      v19 = FVM_CONTENT;
                      DPIAdjustedLogicalSize = 32;
                    }
                    else
                    {
                      v19 = FVM_THUMBNAIL;
                      DPIAdjustedLogicalSize = 48;
                    }
                  }
                  else
                  {
                    v19 = FVM_LIST;
                    DPIAdjustedLogicalSize = 16;
                  }
                }
                else
                {
                  v19 = FVM_THUMBNAIL;
                  v12 = (*((_DWORD *)this + 200) & 0x10000000) != 0 ? 0x10 : 0;
                  DPIAdjustedLogicalSize = v12 + 16;
                }
              }
              else
              {
                v19 = FVM_THUMBNAIL;
                DPIAdjustedLogicalSize = 96;
              }
            }
            else
            {
              v19 = FVM_THUMBNAIL;
              if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
                DPIAdjustedLogicalSize = 256;
              else
                DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 78), 256, 0);
            }
LABEL_46:
            if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
            {
              if ( v19 == FVM_THUMBNAIL )
              {
                if ( HIWORD(v74.x) )
                  DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v12);
                else
                  DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v12);
                goto LABEL_51;
              }
            }
            else
            {
LABEL_51:
              CDefView::_SwitchToViewModeAndIconSize(this, v19, DPIAdjustedLogicalSize);
            }
            return 0LL;
          }
          v19 = FVM_TILE;
        }
        else
        {
          v19 = FVM_DETAILS;
        }
        DPIAdjustedLogicalSize = -1;
        goto LABEL_46;
      }
      if ( !a3 )
        return 0LL;
      v21 = *(_QWORD *)a3->Data4;
      if ( !v21 )
        return 0LL;
      v22 = *(LONG **)(v21 + 8);
      if ( !v22 || (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)&Points) < 0 )
        return 0LL;
      if ( GetSystemMetrics(40) )
        v23 = v22[2];
      else
        v23 = *v22;
      v74.x = v23;
      v74.y = v22[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)&Points.left, 0x20u, v74);
      v24 = *(struct tagPOINT *)&Points.left;
LABEL_63:
      v25 = *(void (**)(void))(**(_QWORD **)&v24 + 16LL);
LABEL_64:
      v25();
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
      goto LABEL_108;
    v74 = (struct tagPOINT)28721LL;
  }
  if ( v7 > 0x7104 )
  {
    switch ( v7 )
    {
      case 0x7105u:
        CDefView::SaveViewState(this);
        v69 = *((_QWORD *)this + 78);
        v74 = 0LL;
        if ( !(unsigned int)SHIsRestricted2W(v69, 1610612745LL, 0LL, 0LL)
          && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 78), 1610612738LL, 0LL, 0LL) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
          if ( CDefView::QueryService(
                 (CDefView *)((char *)this + 200),
                 (const struct _GUID *)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 (void **)&v74) >= 0 )
          {
            *(_WORD *)v76.fmtid.Data4 = 0;
            LOWORD(v76.fmtid.Data1) = 11;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))IUnknown_Exec)(
              v74,
              &CGID_Explorer,
              58LL,
              0LL,
              &v76,
              0LL);
            LOWORD(Points.left) = 0;
            BYTE2(Points.left) = 0;
            (*(void (__fastcall **)(struct tagPOINT, struct tagRECT *, __int64))(**(_QWORD **)&v74 + 88LL))(
              v74,
              &Points,
              4098LL);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
        return 0LL;
      case 0x7106u:
        CDefView::_ReloadView((__int64)this, 0x100u);
        return 0LL;
      case 0x7107u:
        wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService((__int64)this, 3u);
        return 0LL;
    }
    if ( v7 != 29698 )
    {
      if ( v7 <= 0x75FF )
        goto LABEL_72;
      if ( v7 <= 0x7601 )
      {
        if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagRECT *))(**((_QWORD **)this + 163) + 24LL))(
               *((_QWORD *)this + 163),
               &v76,
               &Points) < 0 )
          return 0LL;
        v54 = v7 == 30208;
        if ( Points.left == v54 )
          return 0LL;
        CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v73, v53, (unsigned int *)&v74);
        if ( v74.x && (unsigned int)operator==((__int64)&v73, (__int64)&v76) )
        {
          if ( v55 )
          {
            v56 = (int *)&v73.lpVerb + 1;
            v57 = v55;
            do
            {
              v58 = -1;
              if ( *v56 != 1 )
                v58 = 1;
              *v56 = v58;
              v56 += 6;
              --v57;
            }
            while ( v57 );
          }
          v74 = 0LL;
          if ( (int)CreateSortColumnArray(0LL, &v73, v55, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v74) >= 0 )
            CDefView::_ApplyArrangeBy(this, *(struct ISortColumnArray **)&v74, &v76, v54, &PKEY_Null);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v74);
          return 0LL;
        }
        v51 = v7 == 30208;
        v52 = &v76;
      }
      else
      {
        if ( v7 != 30210 )
        {
          if ( v7 - 31488 > 1 )
            goto LABEL_72;
          if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, &Points.left) )
          {
            if ( v7 == 31488 )
            {
              if ( Points.left )
                return 0LL;
            }
            else if ( !Points.left )
            {
              return 0LL;
            }
            v50 = &PKEY_ItemDate;
          }
          else
          {
            if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 1, (__int64)&v76) < 0 )
              return 0LL;
            if ( v7 == 31489 )
            {
              if ( v77 == -1 )
                return 0LL;
            }
            else if ( v77 != -1 )
            {
              return 0LL;
            }
            v50 = &v76;
          }
          CDefView::_DoColumnClicked(this, v50);
          return 0LL;
        }
        v51 = 1LL;
        v52 = (struct _tagpropertykey *)&PKEY_Null;
      }
      (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _BOOL8))(**((_QWORD **)this + 163) + 32LL))(
        *((_QWORD *)this + 163),
        v52,
        v51);
      return 0LL;
    }
LABEL_207:
    IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 0x1000u);
    CDefView::_ShowHideListView(this);
    return 0LL;
  }
  switch ( v7 )
  {
    case 0x7104u:
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 8);
      v49 = *((_QWORD *)this + 105);
      if ( v49 )
        (*(void (__fastcall **)(__int64, __int64, const GUID *))(*(_QWORD *)v49 + 24LL))(
          v49,
          95LL,
          &FOLDERTYPEID_Invalid);
      CDefView::_FireFolderTypeKnownEvent(this);
      v38 = 136;
LABEL_150:
      CDefView::_RefreshView((__int64)this, v38, (__int64)a3);
      return 0LL;
    case 0x7054u:
      v48 = *((_QWORD *)this + 152);
      if ( !v48 )
        return 0LL;
      v25 = *(void (**)(void))(*(_QWORD *)v48 + 368LL);
      goto LABEL_64;
    case 0x7057u:
      if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
        DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
      v47 = 1;
      goto LABEL_144;
    case 0x7058u:
      if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
        DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
      v47 = -1;
LABEL_144:
      CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, v47);
      return 0LL;
    case 0x7073u:
      goto LABEL_207;
    case 0x7083u:
      if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
        IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
      return 0LL;
    case 0x7091u:
      if ( !*((_QWORD *)this + 70) )
      {
        FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
        DesktopWindow = GetDesktopWindow();
        v40 = 260LL;
        v41 = DesktopWindow;
        v42 = pszFile;
        do
        {
          if ( v40 == -2147483386 )
            break;
          v43 = *(WCHAR *)((char *)v42 + (char *)L"windows.chm" - (char *)pszFile);
          if ( !v43 )
            break;
          *v42++ = v43;
          --v40;
        }
        while ( v40 );
        v44 = v42 - 1;
        if ( v40 )
          v44 = v42;
        *v44 = 0;
        v79[0] = 0;
        if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, (__int64)v42, v40, (__int64)pszFile) < 0 )
        {
          v46 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
        }
        else
        {
          if ( !(unsigned int)IsMSHelpTopic(v79) )
          {
            HtmlHelpW(v41, pszFile, v45, (unsigned __int64)v79 & -(__int64)(v79[0] != 0));
            return 0LL;
          }
          v46 = v79;
        }
        LaunchMSHelpTopic(v46);
      }
      return 0LL;
    case 0x7103u:
      v38 = 8;
      goto LABEL_150;
  }
LABEL_72:
  if ( v7 == 28785 )
  {
    v68 = 1;
    goto LABEL_206;
  }
  if ( v7 == 28786 || v7 == 28788 )
  {
    v68 = 4;
LABEL_206:
    IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), v68);
    return 0LL;
  }
  v26 = v7 - 28676;
  if ( !v26 )
  {
    v31 = 3LL;
LABEL_203:
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), v31);
    return 0LL;
  }
  v27 = v26 - 1;
  if ( !v27 )
    return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 4LL);
  v28 = v27 - 13;
  if ( !v28 )
  {
    if ( (unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, 0x7012u) )
      CDefView::DoRename((CDefView *)((char *)this + 8), v66);
    return 0LL;
  }
  v29 = v28 - 15;
  if ( !v29 )
  {
    if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
    {
      v63 = *((_QWORD *)this + 105);
      v64 = v63
          ? (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v63 + 24LL))(v63, 35LL, 0LL)
          : -2147467263;
      if ( v64 != 1 )
      {
        CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v74, *((struct IUnknown **)this + 69));
        v65 = (HWND)*((_QWORD *)this + 80);
        if ( v65 )
          SetFocus(v65);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 1LL);
        CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v74);
      }
    }
    return 0LL;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
      v60 = SetCursor(CursorW);
      v61 = (HWND)*((_QWORD *)this + 80);
      v62 = v60;
      if ( v61 )
        SetFocus(v61);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 2LL);
      SetCursor(v62);
    }
    return 0LL;
  }
  if ( v30 == 1 )
  {
    v31 = 0LL;
    goto LABEL_203;
  }
  return 1LL;
}
