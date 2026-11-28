/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180326270
 * Callers:
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801282C0 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180320F50 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032196C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180036A04 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801F33DC (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateRelatedItemFromIDList @ 0x18026FF70 (SHCreateRelatedItemFromIDList.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1803260B0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x180327870 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1803294B8 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032A3C8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18032BCC4 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18032C4E4 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x18032C670 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x18032CA74 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  LPITEMIDLIST v5; // r14
  struct _GUID *v8; // r13
  signed int FolderTargetIDList; // ebx
  _WORD *v10; // rsi
  bool v11; // zf
  __int64 v12; // rax
  signed int v13; // edi
  struct _ITEMID_CHILD *v14; // r12
  void *v15; // rcx
  LPVOID v16; // rsi
  int v17; // r13d
  struct _DPA *v18; // rcx
  _QWORD *Ptr; // r14
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  char *DropFolder; // rax
  signed int v24; // eax
  signed int v25; // eax
  struct _ITEMID_CHILD *v27; // [rsp+40h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-39h] BYREF
  struct CMergedFldrNamespace *v29; // [rsp+50h] [rbp-31h] BYREF
  _WORD *v30; // [rsp+58h] [rbp-29h]
  struct IShellFolder2 *v31; // [rsp+60h] [rbp-21h] BYREF
  struct _ITEMID_CHILD *v32; // [rsp+68h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-11h] BYREF
  struct IShellFolder *v34; // [rsp+78h] [rbp-9h] BYREF

  v5 = (LPITEMIDLIST)a5;
  v29 = (struct CMergedFldrNamespace *)a4;
  pv = a3;
  ppidl = (LPITEMIDLIST)a5;
  *a5 = 0LL;
  v8 = a4;
  FolderTargetIDList = SHILCloneFirst(a2, &v32);
  if ( FolderTargetIDList >= 0 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, &v32);
    v10 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
    v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    v11 = *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1;
    v30 = v10;
    if ( v11 )
      v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    v13 = 0;
    if ( v12 || v10 && *v10 )
    {
      v14 = v32;
      FolderTargetIDList = CMergedFolder::_New((CMergedFolder *)this, v32, (struct CMergedFolder **)&v31);
      if ( FolderTargetIDList >= 0 )
      {
        v16 = pv;
        v17 = 0;
        LODWORD(v32) = 0;
        do
        {
          v18 = this[12];
          if ( v18 )
            Ptr = g_pfn_DPA_GetPtr(v18, v13);
          else
            Ptr = 0LL;
          if ( !Ptr )
            break;
          if ( (int)CMergedFolder::_GetSubPidlForNamespace((CMergedFolder *)this, v14, v13, &v27) >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, GUID *, struct IShellFolder **))(*(_QWORD *)*Ptr + 40LL))(
                   *Ptr,
                   v27,
                   v16,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v34) >= 0 )
            {
              v20 = DirectUI::HAllocAndZero((DirectUI *)0x450);
              v21 = 0LL;
              v22 = v20;
              if ( v20 )
              {
                v11 = *((_DWORD *)this + 40) == 0;
                *v20 = 0LL;
                v20[3] = 0LL;
                *((_DWORD *)v20 + 272) = -1;
                *((_DWORD *)v20 + 10) = v11;
              }
              else
              {
                v22 = 0LL;
              }
              FolderTargetIDList = v22 == 0LL ? 0x8007000E : 0;
              if ( v22 )
              {
                FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                                       (void **)v22,
                                       v31,
                                       (const struct _GUID *)(Ptr + 1),
                                       v34,
                                       0LL,
                                       *((_DWORD *)Ptr + 8),
                                       *((_DWORD *)Ptr + 9));
                if ( FolderTargetIDList >= 0 )
                {
                  DropFolder = (char *)CMergedFldrNamespace::GetDropFolder((CMergedFldrNamespace *)Ptr);
                  FolderTargetIDList = StringCchCopyW((char *)v22 + 564, 260LL, DropFolder);
                  if ( FolderTargetIDList >= 0 )
                  {
                    FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                           (CMergedFolder *)v31,
                                           (struct CMergedFldrNamespace *)v22);
                    if ( FolderTargetIDList >= 0 )
                    {
                      v22 = 0LL;
                      v17 = 1;
                    }
                  }
                }
                if ( v22 )
                  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v22);
              }
              ((void (__fastcall *)(struct IShellFolder *, __int64))v34->lpVtbl->Release)(v34, v21);
              v13 = (int)v32;
            }
            CoTaskMemFree(v27);
          }
          LODWORD(v32) = ++v13;
        }
        while ( FolderTargetIDList >= 0 );
        v10 = v30;
        v11 = v17 == 0;
        v8 = (struct _GUID *)v29;
        if ( v11 )
        {
          v5 = ppidl;
          FolderTargetIDList = -2147467259;
        }
        else
        {
          if ( v30 && *v30 )
          {
            v5 = ppidl;
            v24 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _WORD *, LPVOID, struct CMergedFldrNamespace *, LPITEMIDLIST))v31->lpVtbl->BindToObject)(
                    v31,
                    v30,
                    pv,
                    v29,
                    ppidl);
          }
          else
          {
            v5 = ppidl;
            v24 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct CMergedFldrNamespace *, LPITEMIDLIST))v31->lpVtbl->QueryInterface)(
                    v31,
                    v29,
                    ppidl);
          }
          FolderTargetIDList = v24;
        }
        ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->Release)(v31);
        if ( FolderTargetIDList >= 0 )
          goto LABEL_47;
      }
      if ( v10 && *v10 )
        goto LABEL_47;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v14,
                             0x100u,
                             0x100u,
                             0LL,
                             &v27,
                             &v29,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_47;
      v25 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, struct _GUID *, LPITEMIDLIST))(**(_QWORD **)v29 + 40LL))(
              *(_QWORD *)v29,
              v27,
              pv,
              v8,
              v5);
      v15 = v27;
      FolderTargetIDList = v25;
    }
    else
    {
      v14 = v32;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             (CMergedFolder *)this,
                             v32,
                             0x100u,
                             0x100u,
                             0LL,
                             (struct _ITEMID_CHILD **)&v31,
                             &v27,
                             0);
      if ( FolderTargetIDList < 0 )
      {
LABEL_47:
        CoTaskMemFree(v14);
        return (unsigned int)FolderTargetIDList;
      }
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v27, &ppidl);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = SHILCombine(ppidl, (const ITEMIDLIST *)v31, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList((__int64)pv, v8, a5);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      v15 = v31;
    }
    CoTaskMemFree(v15);
    goto LABEL_47;
  }
  return (unsigned int)FolderTargetIDList;
}
