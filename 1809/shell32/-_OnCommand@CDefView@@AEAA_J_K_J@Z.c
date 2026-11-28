/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D71DC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x1801BF260 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x1801BF2C0 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x1801CA570 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18003395C (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004CD64 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18004D33C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006A5F0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800869A0 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18008AA08 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18008B520 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18008CB80 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800BBE34 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7AF4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7B50 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800C7C80 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800C908C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801BFDCC (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C0AD0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1801C0B50 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C1B94 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x1801C2CD0 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C4000 (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C4078 (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C4168 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x1801C4F50 (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C5B28 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C60C0 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C8600 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801C94F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801CB124 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801CB750 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1801CD1B8 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801CF6E0 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801CFACC (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x1801CFBA4 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1801D00CC (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D1218 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1801D33EC (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D5D3C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D63C8 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801D6688 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801D67DC (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801DA49C (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801DAA18 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     RedoFromSite @ 0x18029A890 (RedoFromSite.c)
 *     UndoFromSite @ 0x18029A90C (UndoFromSite.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180410A98 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoCustomizeColumns @ 0x180418CC8 (DoCustomizeColumns.c)
 *     HtmlHelpW @ 0x180533FD0 (HtmlHelpW.c)
 */

__int64 __fastcall CDefView::_OnCommand(CDefView *this, int a2, const struct _GUID *a3)
{
  enum FOLDERVIEWMODE v6; // esi
  struct IContextMenu *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int DPIAdjustedLogicalSize; // edi
  int v12; // eax
  __int64 v13; // rdi
  LONG *v14; // rdi
  LONG v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // eax
  _DWORD *v18; // rcx
  const char *v20; // rdx
  IID *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  HWND DesktopWindow; // rax
  __int64 v25; // r8
  HWND v26; // rdi
  WCHAR *v27; // rdx
  WCHAR v28; // cx
  WCHAR *v29; // rax
  UINT v30; // r8d
  unsigned __int16 *v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r8
  unsigned int v37; // r14d
  unsigned int v38; // r11d
  unsigned int v39; // edi
  __m128i si128; // xmm4
  __m128i v41; // xmm5
  unsigned int v42; // r10d
  __int64 v43; // rax
  __m128i v44; // xmm3
  __m128i v45; // xmm0
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  unsigned int *v48; // r9
  __m128i v49; // xmm0
  struct _CMINVOKECOMMANDINFOEX *v50; // r8
  unsigned int *v51; // rdx
  __int64 v52; // rax
  __m128i v53; // xmm3
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  _DWORD *v57; // rdx
  __int64 v58; // rcx
  bool v59; // zf
  int v60; // eax
  HCURSOR CursorW; // rax
  HCURSOR v62; // rax
  HWND v63; // rcx
  HCURSOR v64; // rdi
  __int64 v65; // rcx
  HWND v66; // rcx
  const struct _GUID *v67; // rdx
  __int64 v68; // rcx
  struct IContextMenu *v69; // r14
  const struct _GUID *v70; // rdx
  __int64 v71; // rcx
  int v72; // [rsp+34h] [rbp-D4h]
  struct _CMINVOKECOMMANDINFOEX v73; // [rsp+38h] [rbp-D0h] BYREF
  struct tagPOINT v74; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT Points; // [rsp+B8h] [rbp-50h] BYREF
  struct _tagpropertykey v76; // [rsp+C8h] [rbp-40h] BYREF
  int v77; // [rsp+DCh] [rbp-2Ch]
  WCHAR pszFile[260]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 v79[260]; // [rsp+2F0h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F8h] [rbp+3F0h] BYREF

  v6 = FVM_LIST;
  while ( 1 )
  {
    if ( (unsigned int)(unsigned __int16)a2 - 31492 <= 0xFB || (unsigned int)(unsigned __int16)a2 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, (unsigned __int16)a2);
      return 1LL;
    }
    if ( (unsigned int)(unsigned __int16)a2 - 31744 > 0x2F )
    {
      if ( (unsigned int)(unsigned __int16)a2 - 30464 <= 0x200 )
      {
        v69 = (struct IContextMenu *)*((_QWORD *)this + 71);
        if ( v69 )
        {
          ((void (__fastcall *)(_QWORD))v69->lpVtbl->AddRef)(*((_QWORD *)this + 71));
          ContextMenu_GetCommandStringVerb(v69, (unsigned __int16)a2 - 30464, (char *)pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v73.cbSize = 104;
            memset_0(&v73.fMask, 0, 0x64uLL);
            v71 = *((_QWORD *)this + 152);
            v73.hwnd = (HWND)*((_QWORD *)this + 78);
            v73.nShow = 1;
            v73.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 30464);
            v73.fMask = 0x4000000;
            if ( v71
              && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v71 + 256LL))(
                   v71,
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
              CDefView::_InvokeContextMenu(this, v69, &v73);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8), v70);
          }
          IUnknown_SetSite((IUnknown *)v69, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v69->lpVtbl->Release)(v69);
          SafeRelease<IShellItemArray>((__int64 *)this + 71);
        }
        return 0LL;
      }
      if ( (unsigned int)(unsigned __int16)a2 - 29184 <= 0xFF && *((_QWORD *)this + 105) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v8 = *((_QWORD *)this + 105);
          if ( v8 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(
              v8,
              2LL,
              (unsigned int)(unsigned __int16)a2 - 29184);
        }
        return 0LL;
      }
    }
    else
    {
      v7 = (struct IContextMenu *)*((_QWORD *)this + 173);
      if ( v7 )
      {
        v73.cbSize = 104;
        memset_0(&v73.fMask, 0, 0x64uLL);
        v73.hwnd = (HWND)*((_QWORD *)this + 78);
        v73.fMask = 0x4000000;
        v73.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 31744);
        v73.nShow = 1;
        CDefView::_InvokeContextMenu(this, v7, &v73);
        IUnknown_SetSite(*((IUnknown **)this + 173), 0LL);
        SafeRelease<IShellItemArray>((__int64 *)this + 173);
      }
    }
    if ( (unsigned __int16)a2 > 0x7053u )
    {
      if ( (unsigned __int16)a2 <= 0x7104u )
      {
        switch ( (unsigned __int16)a2 )
        {
          case 0x7104u:
            CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 8);
            v34 = *((_QWORD *)this + 105);
            if ( v34 )
              (*(void (__fastcall **)(__int64, __int64, const GUID *))(*(_QWORD *)v34 + 24LL))(
                v34,
                95LL,
                &FOLDERTYPEID_Invalid);
            CDefView::_FireFolderTypeKnownEvent(this);
            CDefView::_RefreshView((__int64)this, 136, v35);
            return 0LL;
          case 0x7054u:
            v33 = *((_QWORD *)this + 152);
            if ( v33 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 368LL))(v33);
            return 0LL;
          case 0x7057u:
            if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
              DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, 1);
            return 0LL;
          case 0x7058u:
            if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
              DesktopIconLayoutTelemetry::GridSizeChangeFromZoom((__int64)this);
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 41, -1);
            return 0LL;
        }
        if ( (unsigned __int16)a2 != 28787 )
        {
          switch ( (unsigned __int16)a2 )
          {
            case 0x7083u:
              if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
              {
                v32 = *((_QWORD *)this + 69);
                v72 = 0;
                IUnknown_Exec(v32, &CGID_Explorer, 6LL);
              }
              return 0LL;
            case 0x7091u:
              if ( !*((_QWORD *)this + 70) )
              {
                FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
                DesktopWindow = GetDesktopWindow();
                v25 = 260LL;
                v26 = DesktopWindow;
                v27 = pszFile;
                do
                {
                  if ( v25 == -2147483386 )
                    break;
                  v28 = *(WCHAR *)((char *)v27 + (char *)L"windows.chm" - (char *)pszFile);
                  if ( !v28 )
                    break;
                  *v27++ = v28;
                  --v25;
                }
                while ( v25 );
                v29 = v27 - 1;
                if ( v25 )
                  v29 = v27;
                *v29 = 0;
                v79[0] = 0;
                if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, (__int64)v27, v25, (__int64)pszFile) < 0 )
                {
                  LaunchMSHelpTopic(L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
                }
                else if ( (unsigned int)IsMSHelpTopic(v79) )
                {
                  LaunchMSHelpTopic(v79);
                }
                else
                {
                  v31 = v79;
                  if ( !v79[0] )
                    v31 = 0LL;
                  HtmlHelpW(v26, pszFile, v30, (DWORD_PTR)v31);
                }
              }
              return 0LL;
            case 0x7103u:
              CDefView::_RefreshView((__int64)this, 8, (__int64)a3);
              return 0LL;
          }
          goto LABEL_72;
        }
LABEL_204:
        IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 0x1000u);
        CDefView::_ShowHideListView(this);
        return 0LL;
      }
      switch ( (unsigned __int16)a2 )
      {
        case 0x7105u:
          CDefView::SaveViewState(this);
          v68 = *((_QWORD *)this + 78);
          v74 = 0LL;
          if ( !(unsigned int)SHIsRestricted2W(v68, 1610612745LL, 0LL, 0LL)
            && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 78), 1610612738LL, 0LL, 0LL) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v74);
            if ( CDefView::QueryService(
                   (CDefView *)((char *)this + 200),
                   (const struct _GUID *)&SID_STopLevelBrowser,
                   &GUID_000214e2_0000_0000_c000_000000000046,
                   (void **)&v74) >= 0 )
            {
              v72 = 0;
              LOWORD(v76.fmtid.Data1) = 11;
              *(_WORD *)v76.fmtid.Data4 = 0;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))IUnknown_Exec)(v74, &CGID_Explorer, 58LL);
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
        case 0x7402u:
          goto LABEL_204;
        default:
          if ( (unsigned __int16)a2 > 0x75FFu )
          {
            if ( (unsigned __int16)a2 <= 0x7601u )
            {
              if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, struct tagRECT *))(**((_QWORD **)this + 163)
                                                                                             + 24LL))(
                     *((_QWORD *)this + 163),
                     &v76,
                     &Points) >= 0 )
              {
                v37 = (unsigned __int16)a2 == 30208;
                if ( Points.left != v37 )
                {
                  CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v73, v36, (unsigned int *)&v74);
                  if ( v74.x && (unsigned int)operator==((__int64)&v73, (__int64)&v76) )
                  {
                    v39 = 0;
                    if ( v38 )
                    {
                      if ( v38 >= 8 )
                      {
                        si128 = _mm_load_si128((const __m128i *)&_xmm);
                        v41 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
                        v42 = 2;
                        do
                        {
                          v43 = v39;
                          v39 += 8;
                          v44 = _mm_cmpeq_epi32(
                                  _mm_unpacklo_epi32(
                                    _mm_unpacklo_epi32(
                                      _mm_cvtsi32_si128(*((_DWORD *)&v73.lpVerb + 6 * v43 + 1)),
                                      _mm_cvtsi32_si128(*((_DWORD *)&v73.lpVerb + 6 * v42 + 1))),
                                    _mm_unpacklo_epi32(
                                      _mm_cvtsi32_si128(*((_DWORD *)&v73.lpVerb + 6 * v42 - 5)),
                                      _mm_cvtsi32_si128(*(&v73.dwHotKey + 6 * v42)))),
                                  si128);
                          v45 = _mm_or_si128(_mm_and_si128(v41, v44), _mm_andnot_si128(v44, si128));
                          *((_DWORD *)&v73.lpVerb + 6 * v43 + 1) = _mm_cvtsi128_si32(v45);
                          v46 = _mm_srli_si128(v45, 4);
                          *((_DWORD *)&v73.lpVerb + 6 * v42 - 5) = _mm_cvtsi128_si32(v46);
                          v47 = _mm_srli_si128(v46, 4);
                          *((_DWORD *)&v73.lpVerb + 6 * v42 + 1) = _mm_cvtsi128_si32(v47);
                          *(&v73.dwHotKey + 6 * v42) = _mm_cvtsi128_si32(_mm_srli_si128(v47, 4));
                          v48 = (unsigned int *)((char *)&v73 + 24 * v42 + 140);
                          v49 = _mm_cvtsi32_si128(*((_DWORD *)&v73 + 6 * v42 + 29));
                          v50 = (struct _CMINVOKECOMMANDINFOEX *)((char *)&v73 + 24 * v42 + 116);
                          v51 = (unsigned int *)&v73.lpTitleW + 6 * v42 + 1;
                          v52 = 3LL * (v42 + 2);
                          v42 += 8;
                          v53 = _mm_cmpeq_epi32(
                                  _mm_unpacklo_epi32(
                                    _mm_unpacklo_epi32(_mm_cvtsi32_si128(*((_DWORD *)&v73.lpVerb + 2 * v52 + 1)), v49),
                                    _mm_unpacklo_epi32(_mm_cvtsi32_si128(*v51), _mm_cvtsi32_si128(*v48))),
                                  si128);
                          v54 = _mm_or_si128(_mm_and_si128(v41, v53), _mm_andnot_si128(v53, si128));
                          *((_DWORD *)&v73.lpVerb + 2 * v52 + 1) = _mm_cvtsi128_si32(v54);
                          v55 = _mm_srli_si128(v54, 4);
                          *v51 = _mm_cvtsi128_si32(v55);
                          v56 = _mm_srli_si128(v55, 4);
                          v50->cbSize = _mm_cvtsi128_si32(v56);
                          *v48 = _mm_cvtsi128_si32(_mm_srli_si128(v56, 4));
                        }
                        while ( v39 < (v38 & 0xFFFFFFF8) );
                      }
                      if ( v39 < v38 )
                      {
                        v57 = (_DWORD *)&v73.lpVerb + 6 * v39 + 1;
                        v58 = v38 - v39;
                        do
                        {
                          v59 = *v57 == 1;
                          v57 += 6;
                          v60 = -1;
                          if ( !v59 )
                            v60 = 1;
                          *(v57 - 6) = v60;
                          --v58;
                        }
                        while ( v58 );
                      }
                    }
                    v74 = 0LL;
                    if ( (int)CreateSortColumnArray(0LL, &v73, v38, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v74) >= 0 )
                      CDefView::_ApplyArrangeBy(this, *(struct ISortColumnArray **)&v74, &v76, v37, &PKEY_Null);
                    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v74);
                  }
                  else
                  {
                    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, bool))(**((_QWORD **)this + 163) + 32LL))(
                      *((_QWORD *)this + 163),
                      &v76,
                      (unsigned __int16)a2 == 30208);
                  }
                }
              }
              return 0LL;
            }
            if ( (unsigned __int16)a2 == 30210 )
            {
              (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64))(**((_QWORD **)this + 163) + 32LL))(
                *((_QWORD *)this + 163),
                &PKEY_Null,
                1LL);
              return 0LL;
            }
            if ( (unsigned int)(unsigned __int16)a2 - 31488 <= 1 )
            {
              if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, &Points.left) )
              {
                if ( (unsigned __int16)a2 == 31488 )
                {
                  if ( Points.left )
                    return 0LL;
                }
                else if ( !Points.left )
                {
                  return 0LL;
                }
                CDefView::_DoColumnClicked(this, &PKEY_ItemDate);
                return 0LL;
              }
              if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 1, (__int64)&v76) < 0 )
                return 0LL;
              if ( (unsigned __int16)a2 == 31489 )
              {
                if ( v77 == -1 )
                  return 0LL;
              }
              else if ( v77 != -1 )
              {
                return 0LL;
              }
              CDefView::_DoColumnClicked(this, &v76);
              return 0LL;
            }
          }
LABEL_72:
          switch ( (unsigned __int16)a2 )
          {
            case 0x7071u:
              IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 1u);
              return 0LL;
            case 0x7072u:
            case 0x7074u:
              IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 163), 4u);
              return 0LL;
            case 0x7004u:
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                *((_QWORD *)this + 152),
                3LL);
              return 0LL;
            case 0x7005u:
              return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                       *((_QWORD *)this + 152),
                       4LL);
            case 0x7012u:
              if ( (unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, 0x7012u) )
                CDefView::DoRename((CDefView *)((char *)this + 8), v67);
              return 0LL;
            case 0x7021u:
              if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
              {
                v65 = *((_QWORD *)this + 105);
                if ( !v65
                  || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v65 + 24LL))(v65, 35LL, 0LL) != 1 )
                {
                  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v74, *((struct IUnknown **)this + 69));
                  v66 = (HWND)*((_QWORD *)this + 80);
                  if ( v66 )
                    SetFocus(v66);
                  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                    *((_QWORD *)this + 152),
                    1LL);
                  CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v74);
                }
              }
              return 0LL;
            case 0x7022u:
              if ( !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
              {
                CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
                v62 = SetCursor(CursorW);
                v63 = (HWND)*((_QWORD *)this + 80);
                v64 = v62;
                if ( v63 )
                  SetFocus(v63);
                (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 152) + 248LL))(
                  *((_QWORD *)this + 152),
                  2LL);
                SetCursor(v64);
              }
              return 0LL;
            case 0x7023u:
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 0LL);
              return 0LL;
            default:
              return 1LL;
          }
      }
    }
    if ( (unsigned __int16)a2 == 28755 )
    {
      v23 = *((_QWORD *)this + 152);
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 360LL))(v23);
      return 0LL;
    }
    if ( (unsigned __int16)a2 <= 0x702Du )
      break;
    if ( (unsigned __int16)a2 != 28718 )
    {
      if ( (unsigned __int16)a2 != 28720 )
      {
        switch ( (unsigned __int16)a2 )
        {
          case 0x7031u:
            if ( a3 )
            {
              v13 = *(_QWORD *)a3->Data4;
              if ( v13 )
              {
                v14 = *(LONG **)(v13 + 8);
                if ( v14 )
                {
                  if ( (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, a3, (void **)&Points) >= 0 )
                  {
                    if ( GetSystemMetrics(40) )
                      v15 = v14[2];
                    else
                      v15 = *v14;
                    v74.x = v15;
                    v74.y = v14[3];
                    CDefView::DoContextMenuPopup(
                      (CDefView *)((char *)this + 152),
                      *(struct IUnknown **)&Points.left,
                      0x20u,
                      v74);
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&Points.left + 16LL))(*(_QWORD *)&Points.left);
                  }
                }
              }
            }
            return 0LL;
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
        if ( (unsigned int)(unsigned __int16)a2 - 28747 > 7 )
          goto LABEL_72;
        v9 = *((_QWORD *)this + 152);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 336LL))(v9);
        CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
        if ( (unsigned __int16)a2 == 28747 )
        {
          v6 = FVM_DETAILS;
        }
        else
        {
          if ( (unsigned __int16)a2 != 28748 )
          {
            switch ( (unsigned __int16)a2 )
            {
              case 0x704Du:
                v6 = FVM_THUMBNAIL;
                if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
                  DPIAdjustedLogicalSize = 256;
                else
                  DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 78), 256, 0);
                break;
              case 0x704Fu:
                v6 = FVM_THUMBNAIL;
                DPIAdjustedLogicalSize = 96;
                break;
              case 0x7050u:
                v12 = 16;
                v6 = FVM_THUMBNAIL;
                if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
                  v12 = 32;
                DPIAdjustedLogicalSize = v12;
                break;
              case 0x7051u:
                DPIAdjustedLogicalSize = 16;
                break;
              case 0x7052u:
                v6 = FVM_CONTENT;
                DPIAdjustedLogicalSize = 32;
                break;
              default:
                v6 = FVM_THUMBNAIL;
                DPIAdjustedLogicalSize = 48;
                break;
            }
            goto LABEL_48;
          }
          v6 = FVM_TILE;
        }
        DPIAdjustedLogicalSize = -1;
LABEL_48:
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
        {
          if ( v6 != FVM_THUMBNAIL )
            return 0LL;
          if ( HIWORD(a2) )
            DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v10);
          else
            DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v10);
        }
        CDefView::_SwitchToViewModeAndIconSize(this, v6, DPIAdjustedLogicalSize);
        return 0LL;
      }
LABEL_108:
      v22 = *((_QWORD *)this + 152);
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 336LL))(v22);
      CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 2);
      CDefView::SetViewModeAndIconSize((HWND *)this + 1, (enum FOLDERVIEWMODE)((unsigned __int16)a2 - 28712), -1);
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
      goto LABEL_108;
    a2 = 28721;
  }
  if ( (unsigned __int16)a2 >= 0x7029u )
    goto LABEL_108;
  if ( (unsigned __int16)a2 > 0x701Bu )
  {
    if ( (unsigned __int16)a2 == 28700 )
      goto LABEL_83;
    if ( (unsigned __int16)a2 <= 0x701Du )
      goto LABEL_72;
    if ( (unsigned __int16)a2 <= 0x701Fu )
    {
      if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
          && (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v74) >= 0 )
        {
          if ( (unsigned __int16)a2 == 28702 )
          {
            v20 = "copyto";
            v21 = &CLSID_CopyToMenu;
          }
          else
          {
            v20 = "moveto";
            v21 = &CLSID_MoveToMenu;
          }
          _InvokeSpecificContextMenuVerb(v21, v20, *(struct IShellItemArray **)&v74, (struct IUnknown *)this);
          (*(void (__fastcall **)(struct tagPOINT))(**(_QWORD **)&v74 + 16LL))(v74);
        }
        return 0LL;
      }
    }
    else
    {
      if ( (unsigned __int16)a2 != 28704 )
        goto LABEL_72;
      if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
      {
        RedoFromSite((IUnknown *)this + 25);
        return 0LL;
      }
    }
LABEL_97:
    MessageBeep(0);
    return 0LL;
  }
  if ( (unsigned __int16)a2 == 28699 )
  {
    if ( (*((_BYTE *)this + 800) & 0x20) == 0 )
    {
      UndoFromSite((IUnknown *)this + 25);
      return 0LL;
    }
    goto LABEL_97;
  }
  if ( (unsigned __int16)a2 < 0x7010u )
    goto LABEL_72;
  if ( (unsigned __int16)a2 > 0x7011u )
  {
    if ( (unsigned __int16)a2 == 28691 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        return 0LL;
    }
    else if ( (unsigned __int16)a2 <= 0x7017u )
    {
      goto LABEL_72;
    }
  }
LABEL_83:
  if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
    && !(unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, (unsigned __int16)a2)
    && a3 )
  {
    v16 = 0;
    v17 = 0;
    v18 = dword_1805F93C8;
    while ( *v18 != (unsigned __int16)a2 )
    {
      ++v17;
      v18 += 2;
      if ( v17 >= 5 )
        goto LABEL_107;
    }
    v16 = dword_1805F93C8[2 * v17 + 1];
LABEL_107:
    a3[1].Data1 = v16;
  }
  return 0LL;
}
