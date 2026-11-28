/*
 * XREFs of ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803BF740
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x18008CE10 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BEAF4 (--0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CSharePointView::QueryService(
        CSharePointView *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  CSharePointViewFVCB *v9; // rax
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  CSharePointViewFVCB *v11; // rdi
  HRESULT Service; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  IUnknown *v15; // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
    if ( !v13 )
      return (unsigned int)QISearch((char *)this - 32, &stru_180507BE0, a3, a4);
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
    if ( v14 )
    {
      v15 = (IUnknown *)*((_QWORD *)this + 233);
      if ( v15 )
      {
        Service = IUnknown_QueryService(v15, a2, a3, a4);
        if ( Service >= 0 )
          return (unsigned int)Service;
      }
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
    }
    else
    {
      return (unsigned int)QISearch((char *)this - 32, &stru_180507BE0, a3, a4);
    }
  }
  v9 = (CSharePointViewFVCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v9 )
    v11 = CSharePointViewFVCB::CSharePointViewFVCB(v9, v10);
  else
    v11 = 0LL;
  if ( v11 )
  {
    Service = QISearch(v11, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a3, a4);
    CBaseShellFolderViewCB::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
