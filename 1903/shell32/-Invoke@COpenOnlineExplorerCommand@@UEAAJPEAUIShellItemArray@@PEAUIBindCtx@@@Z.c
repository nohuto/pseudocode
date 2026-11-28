/*
 * XREFs of ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A1E54 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A4AE4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$Extension@PEAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAX$$QEAPEAG@Z @ 0x180234628 (--$Extension@PEAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAX$$QEAPEAG@Z.c)
 *     ??1OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802348E0 (--1OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?GetCloudFileContentUri@COpenOnlineExplorerCommand@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180236608 (-GetCloudFileContentUri@COpenOnlineExplorerCommand@@AEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?StartActivity@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXXZ @ 0x180239D4C (-StartActivity@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x18023C20C (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenOnlineExplorerCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int SelectedItem; // ebx
  COpenOnlineExplorerCommand *v5; // rcx
  IUnknown *v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  void *v12; // rcx
  IUnknown *v13; // rbx
  int v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  char v19; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v23; // [rsp+E0h] [rbp-20h]
  LPVOID v24; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v26; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v27[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v28[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"OpenOnlineVerbInvoke");
  v28[0] = &DefaultAssocTelemetry::OpenOnlineVerbInvoke::`vftable';
  DefaultAssocTelemetry::OpenOnlineVerbInvoke::StartActivity((DefaultAssocTelemetry::OpenOnlineVerbInvoke *)v28);
  punk = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  SelectedItem = _GetSelectedItem(*(this - 1), (struct IShellItem **)&punk);
  if ( SelectedItem < 0 )
    goto LABEL_33;
  v26 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v26,
    0LL);
  SelectedItem = COpenOnlineExplorerCommand::GetCloudFileContentUri(v5, (struct IShellItem *)punk, &v26);
  if ( SelectedItem >= 0 )
  {
    v25 = 0LL;
    v6 = punk;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v6->lpVtbl->QueryInterface)(
           v6,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v25);
    SelectedItem = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1926,
        (__int64)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v7);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_31;
    }
    v24 = 0LL;
    v8 = v25;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v24,
      0LL);
    v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v8 + 136LL))(
           v8,
           &PKEY_ItemType,
           &v24);
    SelectedItem = v9;
    if ( v9 < 0 )
    {
      v10 = 6442LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_28;
    }
    pv = v24;
    DefaultAssocTelemetry::OpenOnlineVerbInvoke::Extension<unsigned short *>((__int64)v28, (LPCWSTR *)&pv);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = v26;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      SelectedItem = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x1932,
                       (__int64)"shell\\shell32\\uitasks.cpp",
                       v11);
      goto LABEL_28;
    }
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, v27);
    SelectedItem = v9;
    if ( v9 < 0 )
    {
      v10 = 6454LL;
      goto LABEL_11;
    }
    if ( (v27[0] & 0x20010000) == 0 )
    {
      v23 = 0LL;
      ppidl = 0LL;
      v19 = 1;
      SelectedItem = SHGetIDListFromObject(punk, &ppidl);
      if ( v19 )
      {
        v12 = v23;
        v23 = ppidl;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( SelectedItem < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193A,
          (__int64)"shell\\shell32\\uitasks.cpp",
          (const char *)(unsigned int)SelectedItem);
LABEL_21:
        v15 = v23;
        v23 = 0LL;
        if ( v15 )
          CoTaskMemFree(v15);
        goto LABEL_28;
      }
      pv = 0LL;
      v13 = punk;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))v13->lpVtbl[1].Release)(v13, 2147647488LL, &pv);
      SelectedItem = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193D,
          (__int64)"shell\\shell32\\uitasks.cpp",
          (const char *)(unsigned int)v14);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_21;
      }
      STORAGE_AddItemToRecentDocs(v23, pv, 0LL, 0LL, 1, 2, 0, 1);
      if ( pv )
        CoTaskMemFree(pv);
      v16 = v23;
      v23 = 0LL;
      if ( v16 )
        CoTaskMemFree(v16);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v28);
    SelectedItem = 0;
LABEL_28:
    if ( v24 )
      CoTaskMemFree(v24);
    goto LABEL_30;
  }
LABEL_31:
  if ( v26 )
    CoTaskMemFree(v26);
LABEL_33:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  DefaultAssocTelemetry::OpenOnlineVerbInvoke::~OpenOnlineVerbInvoke((DefaultAssocTelemetry::OpenOnlineVerbInvoke *)v28);
  return (unsigned int)SelectedItem;
}
