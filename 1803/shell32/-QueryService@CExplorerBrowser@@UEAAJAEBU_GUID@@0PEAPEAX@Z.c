/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800B4370 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A7D0 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C7C0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00 (-QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800B5470 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x1800B5AC0 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D33D0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D3570 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D3600 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8134 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  void **v4; // rsi
  struct _GUID *v5; // r14
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  HRESULT v17; // edi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // r8
  CInfoBarHostModuleInner **v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rax
  CNavigationSite *v27; // rcx
  __int64 (__fastcall *v28)(CNavigationSite *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v30)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  HRESULT Object; // eax
  HRESULT Service; // eax
  char *v34; // rdi
  CWaitCursorManager *v35; // rcx
  void **v36; // r8
  struct _GUID *v37; // rdx
  HRESULT (__fastcall *v38)(CWaitCursorManager *, const struct _GUID *, void **); // rax
  CInfoBarHostModuleInner *v39; // rcx
  __int64 (__fastcall *v40)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **); // rax
  int v41; // eax
  char *v42; // rcx
  const QITAB *v43; // rdx
  char *v44; // rdi
  char *v45; // rcx
  CNavigationSite *v46; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
LABEL_63:
    v17 = Service;
    goto LABEL_64;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_69;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v11 )
    {
      v34 = (char *)this + 624;
      if ( !*((_QWORD *)this + 78)
        && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
      {
        goto LABEL_28;
      }
      v35 = *(CWaitCursorManager **)v34;
      v36 = v4;
      v37 = v5;
      v38 = ***(HRESULT (__fastcall ****)(CWaitCursorManager *, const struct _GUID *, void **))v34;
LABEL_68:
      Service = v38(v35, v37, v36);
      goto LABEL_63;
    }
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
    if ( v12 )
    {
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
      if ( !v13 )
      {
        if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 48)) < 0 )
          goto LABEL_28;
        v42 = (char *)*((_QWORD *)this + 145);
        v43 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
        a4 = v4;
        a3 = v5;
LABEL_76:
        Service = QISearch(v42, v43, a3, a4);
        goto LABEL_63;
      }
      v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
        v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
      if ( v14 )
      {
        v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
          v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
        if ( v15 )
        {
          v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
            v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
          if ( v16 || (*((_DWORD *)this + 61) & 0x200) == 0 )
            goto LABEL_28;
        }
        v42 = (char *)this - 48;
        v43 = &stru_1804E9C00;
        goto LABEL_76;
      }
      v44 = (char *)this + 616;
      if ( !*((_QWORD *)this + 77)
        && CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 77) < 0 )
      {
        goto LABEL_28;
      }
      v35 = *(CWaitCursorManager **)v44;
      v36 = v4;
      v38 = ***(HRESULT (__fastcall ****)(CWaitCursorManager *, const struct _GUID *, void **))v44;
      v37 = v5;
      if ( v38 == CWaitCursorManager::QueryInterface )
      {
        Service = CWaitCursorManager::QueryInterface(v35, v5, v4);
        goto LABEL_63;
      }
      goto LABEL_68;
    }
    v35 = (CWaitCursorManager *)*((_QWORD *)this + 144);
    if ( v35 )
    {
      v36 = a4;
      v38 = **(HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))v35;
      v37 = v5;
      if ( v38 == CBrowserProgressAggregator::QueryInterface )
      {
        Service = CBrowserProgressAggregator::QueryInterface(v35, v5, a4);
        goto LABEL_63;
      }
      goto LABEL_68;
    }
  }
  else
  {
LABEL_69:
    v35 = (CWaitCursorManager *)*((_QWORD *)this + 31);
    if ( v35 )
    {
      v36 = a4;
      v38 = **(HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))v35;
      v37 = v5;
      if ( v38 == CDefView::QueryInterface )
      {
        Service = CDefView::QueryInterface(v35, v5, a4);
        goto LABEL_63;
      }
      goto LABEL_68;
    }
  }
  v17 = -2147467259;
LABEL_64:
  if ( v17 >= 0 )
    return (unsigned int)v17;
LABEL_28:
  *v4 = 0LL;
  v17 = -2147467259;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v18 )
    goto LABEL_85;
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SCommDlgBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SCommDlgBrowser.Revision )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SCommDlgBrowser.SubAuthority;
  if ( !v19 )
    goto LABEL_85;
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v20 )
    goto LABEL_85;
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data4;
  if ( !v21 )
  {
LABEL_85:
    v45 = (char *)this - 48;
LABEL_86:
    v17 = QISearch(v45, &stru_1804E9C00, v5, v4);
    goto LABEL_87;
  }
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( v22 )
    goto LABEL_43;
  if ( (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 48), 0) >= 0 )
    goto LABEL_86;
LABEL_87:
  if ( v17 >= 0 )
    return (unsigned int)v17;
LABEL_43:
  *v4 = 0LL;
  v23 = 0LL;
  v17 = -2147467263;
  if ( *((_QWORD *)this + 4) )
  {
    v24 = (CInfoBarHostModuleInner **)*((_QWORD *)this + 3);
    v25 = v24 + 1;
    while ( 1 )
    {
      v26 = *v25 - *(_QWORD *)&a2->Data1;
      if ( *v25 == *(_QWORD *)&a2->Data1 )
        v26 = v25[1] - *(_QWORD *)a2->Data4;
      if ( !v26 )
        break;
      ++v23;
      v24 += 4;
      v25 += 4;
      if ( v23 >= *((_QWORD *)this + 4) )
        goto LABEL_49;
    }
    v39 = *v24;
    v40 = *(__int64 (__fastcall **)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v39 + 24LL);
    if ( v40 == CInfoBarHostModuleInner::QueryService )
    {
      v41 = CInfoBarHostModuleInner::QueryService(v39, a2, v5, v4);
    }
    else if ( (char *)v40 == (char *)TelemetryCorrelationVectorServiceProvider::QueryService )
    {
      v41 = TelemetryCorrelationVectorServiceProvider::QueryService(v39, a2, v5, v4);
    }
    else
    {
      v41 = v40(v39, a2, v5, v4);
    }
    v17 = v41;
  }
LABEL_49:
  if ( v17 < 0 )
  {
    v27 = (CNavigationSite *)*((_QWORD *)this + 40);
    if ( !v27 )
      v27 = (CNavigationSite *)*((_QWORD *)this + 39);
    *v4 = 0LL;
    v17 = -2147467262;
    if ( v27 )
    {
      v28 = **(__int64 (__fastcall ***)(CNavigationSite *__hidden, const struct _GUID *, void **))v27;
      if ( v28 == CNavigationSite::QueryInterface )
        Interface = CNavigationSite::QueryInterface(v27, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v46);
      else
        Interface = v28(v27, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v46);
      if ( Interface < 0 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
      v30 = *(__int64 (__fastcall **)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v46 + 24LL);
      if ( v30 == CNavigationSite::QueryObject )
        Object = CNavigationSite::QueryObject(v46, a2, v5, v4);
      else
        Object = v30(v46, a2, v5, v4);
      v17 = Object;
      (*(void (__fastcall **)(CNavigationSite *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    if ( v17 < 0 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
  }
  return (unsigned int)v17;
}
