/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180078FC0
 * Callers:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018E7AC (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018FC14 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  const struct _GUID *v4; // r11
  __int64 v6; // r10
  int result; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  CSharePointViewFVCB *v10; // rcx
  __int64 (__fastcall *v11)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // r10
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 (__fastcall **v20)(_QWORD, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***v21)(_QWORD, const struct _GUID *, void **); // rcx
  struct IUnknown *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx

  *a4 = 0LL;
  v4 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  result = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  if ( !v6 )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTargetHelper.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTargetHelper.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTargetHelper.Data4;
  if ( !v8 )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v9 )
  {
    v10 = (CSharePointViewFVCB *)*((_QWORD *)this + 93);
    if ( v10 )
    {
      v11 = **(__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))v10;
      if ( v11 == CSharePointViewFVCB::QueryInterface )
      {
        return CSharePointViewFVCB::QueryInterface(v10, a3, a4);
      }
      else if ( (char *)v11 == (char *)CDrivesViewCallback::QueryInterface )
      {
        return CDrivesViewCallback::QueryInterface(v10, a3, a4);
      }
      else
      {
        return v11(v10, a3, a4);
      }
    }
    return result;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemFilter.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemFilter.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemFilter.Data4;
  if ( !v12 )
  {
    v21 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 108);
LABEL_46:
    v20 = *v21;
    return (*v20)(v21, v4, a4);
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v13 )
    goto LABEL_40;
  v14 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v14 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v14 )
    goto LABEL_40;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( !v15 )
  {
LABEL_40:
    v22 = (struct IUnknown *)*((_QWORD *)this + 142);
    return IUnknown_QueryObject(v22, a2, a3, a4);
  }
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ItemCollection.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ItemCollection.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ItemCollection.Data4;
  if ( !v16 )
  {
    v21 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 142);
    if ( !v21 )
      return result;
    goto LABEL_46;
  }
  v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 140);
  if ( v17 )
  {
    v18 = *(_QWORD *)&a2->Data1 - OID_ListView;
    if ( *(_QWORD *)&a2->Data1 == OID_ListView )
      v18 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
    if ( !v18 )
    {
      a3 = (struct _GUID *)v4;
      v22 = (struct IUnknown *)*((_QWORD *)this + 140);
      return IUnknown_QueryObject(v22, a2, a3, a4);
    }
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
  if ( !v19 )
  {
    if ( !v17 )
      return result;
    v20 = *v17;
    v21 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 140);
    return (*v20)(v21, v4, a4);
  }
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
  if ( !v23 )
    return CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), v4, a4);
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v24 )
  {
    v21 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 151);
    goto LABEL_46;
  }
  return result;
}
