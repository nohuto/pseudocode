/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D9130
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800E660C (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3290 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800E3640 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x180107314 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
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
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT Service; // eax
  char *v30; // rdi
  __int64 (__fastcall ***v31)(_QWORD, const struct _GUID *, void **); // rcx
  char *v32; // rcx
  const QITAB *v33; // rdx
  int Instance; // eax
  char *v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
LABEL_62:
    v17 = Service;
    goto LABEL_63;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_66;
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
      v30 = (char *)this + 624;
      if ( *((_QWORD *)this + 78) )
      {
LABEL_60:
        v31 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v30;
LABEL_61:
        Service = (**v31)(v31, v5, v4);
        goto LABEL_62;
      }
      Instance = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78);
LABEL_80:
      if ( Instance < 0 )
        goto LABEL_28;
      goto LABEL_60;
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
        v32 = (char *)*((_QWORD *)this + 145);
        v33 = &`CPerfTrackProvider::QueryInterface'::`2'::qit;
        a4 = v4;
        a3 = v5;
LABEL_71:
        Service = QISearch(v32, v33, a3, a4);
        goto LABEL_62;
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
        v32 = (char *)this - 48;
        v33 = &stru_180571940;
        goto LABEL_71;
      }
      v30 = (char *)this + 616;
      if ( *((_QWORD *)this + 77) )
        goto LABEL_60;
      Instance = CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 77);
      goto LABEL_80;
    }
    v31 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 144);
  }
  else
  {
LABEL_66:
    v31 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
  }
  if ( v31 )
    goto LABEL_61;
  v17 = -2147467259;
LABEL_63:
  if ( v17 >= 0 )
    return (unsigned int)v17;
LABEL_28:
  *v4 = 0LL;
  v17 = -2147467259;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v18 )
    goto LABEL_75;
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SCommDlgBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SCommDlgBrowser.Revision )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SCommDlgBrowser.SubAuthority;
  if ( !v19 )
    goto LABEL_75;
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v20 )
    goto LABEL_75;
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data4;
  if ( !v21 )
  {
LABEL_75:
    v35 = (char *)this - 48;
    goto LABEL_76;
  }
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v22 )
  {
    if ( (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 48), 0) < 0 )
    {
LABEL_77:
      if ( v17 >= 0 )
        return (unsigned int)v17;
      goto LABEL_43;
    }
LABEL_76:
    v17 = QISearch(v35, &stru_180571940, v5, v4);
    goto LABEL_77;
  }
LABEL_43:
  *v4 = 0LL;
  v23 = 0LL;
  v17 = -2147467263;
  if ( *((_QWORD *)this + 4) )
  {
    v24 = (_QWORD *)*((_QWORD *)this + 3);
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
    v17 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v24 + 24LL))(
            *v24,
            a2,
            v5,
            v4);
  }
LABEL_49:
  if ( v17 < 0 )
  {
    v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
    if ( !v27 )
      v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 39);
    *v4 = 0LL;
    v17 = -2147467262;
    if ( v27 )
    {
      v17 = (**v27)(v27, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v36);
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v36 + 24LL))(
                v36,
                a2,
                v5,
                v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
    }
    if ( v17 < 0 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
  }
  return (unsigned int)v17;
}
