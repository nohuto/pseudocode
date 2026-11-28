/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180326B10
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180128300 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803210C0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x1800931B0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CCategoryProvider_CreateWithParams @ 0x180218B60 (CCategoryProvider_CreateWithParams.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x18032670C (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18032682C (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18032B0A0 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        CMergedFolder *this,
        HWND a2,
        struct _GUID *a3,
        struct IDropTarget **a4)
{
  __int64 v6; // rax
  __int64 v10; // rax
  int Namespace; // ebx
  __int64 v12; // rax
  struct IShellFolderViewCB *v14; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v6 )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance(this, a2, a4);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v10 )
  {
    v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
      v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
    if ( !v12 )
    {
      pcsfv.psfvcb = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      return (unsigned int)CCategoryProvider_CreateWithParams(
                             (__int64)this,
                             (__int64)a2,
                             (__int64)a3,
                             (const struct tagCATLIST *)&pcsfv,
                             (IUnknown *)this,
                             a3,
                             (void **)a4);
    }
    Namespace = CMergedFolder::_FindNamespace(
                  this,
                  0x400u,
                  0x400u,
                  (unsigned int)a4,
                  (struct CMergedFldrNamespace **)&v14);
    if ( Namespace >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, HWND, struct _GUID *, struct IDropTarget **))v14->lpVtbl->MessageSFVCB
                            + 8))(
                             v14->lpVtbl,
                             a2,
                             a3,
                             a4);
  }
  else
  {
    Namespace = CMergedFolderViewCB_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE **)this, &v14);
    if ( Namespace >= 0 )
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      if ( this )
        pcsfv.pshf = (IShellFolder *)((char *)this + 16);
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v14;
      Namespace = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v14->lpVtbl[2].MessageSFVCB)(v14);
    }
  }
  return (unsigned int)Namespace;
}
