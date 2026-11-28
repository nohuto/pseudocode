/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800791B0
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180079C28 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18009DB20 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D3480 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C7600 (-QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **ppv)
{
  __int64 v6; // rdx
  int result; // eax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  CPerfTrackProvider *v25; // rcx
  void **v26; // r8
  __int64 (__fastcall *v27)(CPerfTrackProvider *__hidden, const struct _GUID *, void **); // rax
  const struct _GUID *v28; // rdx
  IUnknown *v29; // rcx
  __int64 v30; // rcx

  *ppv = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Revision;
  result = -2147467259;
  if ( !v6 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.SubAuthority;
  if ( !v6 )
    goto LABEL_7;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v10 )
    goto LABEL_7;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IContextMenuSite.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IContextMenuSite.Data4;
  if ( !v12 )
    goto LABEL_7;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INewMenuClient.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INewMenuClient.Data4;
  if ( !v13 )
    goto LABEL_7;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropController.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropController.Data4;
  if ( !v14 )
    goto LABEL_7;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4;
  if ( !v15 )
    goto LABEL_7;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ItemTranslation.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ItemTranslation.SubAuthority;
  if ( !v16 )
    goto LABEL_7;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority;
  if ( !v17 )
    goto LABEL_7;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1 )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data4;
  if ( !v18 )
  {
LABEL_7:
    v11 = (volatile signed __int32 *)((char *)this - 200);
    result = QISearch((char *)this - 200, &stru_1804E9E20, a3, ppv);
    if ( result < 0 )
    {
      v30 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_CDefView.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_CDefView.Data1 )
        v30 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_CDefView.Data4;
      if ( !v30 )
      {
        *ppv = (void *)v11;
        _InterlockedIncrement(v11 + 113);
        return 0;
      }
    }
    return result;
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumerableView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumerableView.Data4;
  if ( !v19 )
  {
    result = *((_QWORD *)this + 43) != 0LL ? 0x80004001 : 0;
    if ( !*((_QWORD *)this + 43) )
      return CDefView::QueryInterface((CDefView *)((char *)this - 200), a3, ppv);
    return result;
  }
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v20 )
  {
    v25 = (CPerfTrackProvider *)*((_QWORD *)this + 80);
    goto LABEL_61;
  }
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v21 )
  {
    v25 = (CPerfTrackProvider *)*((_QWORD *)this + 138);
    goto LABEL_55;
  }
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ProgressDialog.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1 )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ProgressDialog.Data4;
  if ( !v22 )
    return CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, ppv);
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CollectionAnchor.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CollectionAnchor.Revision )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CollectionAnchor.SubAuthority;
  if ( !v23 )
  {
    v25 = (CPerfTrackProvider *)*((_QWORD *)this + 127);
LABEL_61:
    if ( !v25 )
      return result;
LABEL_55:
    v26 = ppv;
    v28 = a3;
    v27 = **(__int64 (__fastcall ***)(CPerfTrackProvider *__hidden, const struct _GUID *, void **))v25;
    return v27(v25, v28, v26);
  }
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
  if ( v24 )
  {
    v29 = (IUnknown *)*((_QWORD *)this + 44);
    if ( !v29 )
      return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
    result = IUnknown_QueryService(v29, a2, a3, ppv);
    if ( result < 0 )
      return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
  }
  else
  {
    v25 = (CPerfTrackProvider *)*((_QWORD *)this + 136);
    if ( v25 )
    {
      v26 = ppv;
      v27 = **(__int64 (__fastcall ***)(CPerfTrackProvider *__hidden, const struct _GUID *, void **))v25;
      v28 = a3;
      if ( v27 == CPerfTrackProvider::QueryInterface )
        return CPerfTrackProvider::QueryInterface(v25, a3, ppv);
      return v27(v25, v28, v26);
    }
  }
  return result;
}
