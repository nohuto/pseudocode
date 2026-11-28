/*
 * XREFs of ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025E360
 * Callers:
 *     ?Invoke@COpenOnlineExplorerCommand@@WEA@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18012E0E0 (-Invoke@COpenOnlineExplorerCommand@@WEA@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$Extension@PEAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAX$$QEAPEAG@Z @ 0x18025A5E8 (--$Extension@PEAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAX$$QEAPEAG@Z.c)
 *     ??$FailedGetContentUri@AEA_N@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXAEA_N@Z @ 0x18025A66C (--$FailedGetContentUri@AEA_N@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXAEA_N@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18025A7C4 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAA@XZ @ 0x18025AB70 (--1OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x18025DB8C (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 *     ?StartActivity@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXXZ @ 0x18026065C (-StartActivity@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026070C (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180262BC0 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall COpenOnlineExplorerCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int SelectedItem; // ebx
  IUnknown *v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  const char *v15; // r9
  int v16; // eax
  void *v17; // rcx
  IUnknown *v18; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int v20; // eax
  void *v21; // rcx
  void *v22; // rcx
  char v24[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v25; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v31; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v33; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v34; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v35[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v36[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OpenOnlineVerbInvoke");
  v36[0] = &DefaultAssocTelemetry::OpenOnlineVerbInvoke::`vftable';
  DefaultAssocTelemetry::OpenOnlineVerbInvoke::StartActivity((DefaultAssocTelemetry::OpenOnlineVerbInvoke *)v36);
  punk = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  SelectedItem = _GetSelectedItem(*(this - 1), (struct IShellItem **)&punk);
  if ( SelectedItem >= 0 )
  {
    v32 = 0LL;
    v5 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
           v5,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v32);
    SelectedItem = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18F5,
        (__int64)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v7);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_34;
    }
    v34 = 0LL;
    v8 = v32;
    v9 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v32 + 136LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v34,
      0LL);
    v10 = v9(v8, &PKEY_ItemType, &v34);
    SelectedItem = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18F9,
        (__int64)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v10);
LABEL_31:
      if ( v34 )
        CoTaskMemFree(v34);
      goto LABEL_33;
    }
    pv = v34;
    DefaultAssocTelemetry::OpenOnlineVerbInvoke::Extension<unsigned short *>((__int64)v36, (__int64 *)&pv);
    v33 = 0LL;
    v11 = v32;
    v12 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v32 + 136LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v33,
      0LL);
    SelectedItem = v12(v11, &PKEY_ContentUri, &v33);
    if ( SelectedItem < 0 )
    {
      v24[0] = IShellItem_IsProviderConnected((struct IShellItem *)punk);
      DefaultAssocTelemetry::OpenOnlineVerbInvoke::FailedGetContentUri<bool &>((__int64)v36, v24);
      v13 = (unsigned int)SelectedItem;
      v14 = 6405LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (__int64)"shell\\shell32\\uitasks.cpp", (const char *)v13);
      goto LABEL_29;
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)v33;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      SelectedItem = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x190D,
                       (__int64)"shell\\shell32\\uitasks.cpp",
                       v15);
      goto LABEL_29;
    }
    v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))punk->lpVtbl[2].QueryInterface)(
            punk,
            536936448LL,
            v35);
    SelectedItem = v16;
    if ( v16 < 0 )
    {
      v13 = (unsigned int)v16;
      v14 = 6417LL;
      goto LABEL_12;
    }
    if ( (v35[0] & 0x20010000) == 0 )
    {
      v31 = 0LL;
      v25 = &v31;
      ppidl = 0LL;
      v27 = 1;
      SelectedItem = SHGetIDListFromObject(punk, &ppidl);
      if ( v27 )
      {
        v17 = *v25;
        *v25 = ppidl;
        if ( v17 )
          CoTaskMemFree(v17);
      }
      if ( SelectedItem < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1915,
          (__int64)"shell\\shell32\\uitasks.cpp",
          (const char *)(unsigned int)SelectedItem);
LABEL_22:
        v21 = v31;
        v31 = 0LL;
        if ( v21 )
          CoTaskMemFree(v21);
        goto LABEL_29;
      }
      pv = 0LL;
      v18 = punk;
      Release = punk->lpVtbl[1].Release;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v20 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(v18, 2147647488LL, &pv);
      SelectedItem = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1918,
          (__int64)"shell\\shell32\\uitasks.cpp",
          (const char *)(unsigned int)v20);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_22;
      }
      STORAGE_AddItemToRecentDocs(v31, pv, 0LL, 0LL, 1, 2, 0, 1);
      if ( pv )
        CoTaskMemFree(pv);
      v22 = v31;
      v31 = 0LL;
      if ( v22 )
        CoTaskMemFree(v22);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36);
    SelectedItem = 0;
LABEL_29:
    if ( v33 )
      CoTaskMemFree(v33);
    goto LABEL_31;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  DefaultAssocTelemetry::OpenOnlineVerbInvoke::~OpenOnlineVerbInvoke((DefaultAssocTelemetry::OpenOnlineVerbInvoke *)v36);
  return (unsigned int)SelectedItem;
}
