/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180498C34
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180498B20 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathGetPathDisplayName @ 0x18024D9D0 (PathGetPathDisplayName.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180251C94 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, char *a2)
{
  int IdentityItemName; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // bl
  int v8; // eax
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v10; // eax
  size_t v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  int v15[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_WORD *)a2 = 0;
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath);
  v5 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v6 = 25LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_26;
  }
  v7 = 1;
  if ( PathIsNetworkPathW(pszPath) )
    goto LABEL_16;
  *(_QWORD *)v15 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v15);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         v15) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v15 + 48LL))(
         *(_QWORD *)v15,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    v5 = -2147467259;
LABEL_11:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v15);
    goto LABEL_26;
  }
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPVOID *))a1->lpVtbl[2].AddRef)(
         a1,
         &PKEY_ItemPathDisplayNarrow,
         &pv) >= 0 )
  {
    v8 = StringCchCopyW(a2, 260LL, (char *)pv);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
        (const char *)(unsigned int)v8);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_11;
    }
    v7 = 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v15);
  if ( v7 )
  {
LABEL_16:
    lpVtbl = (struct IShellItem2Vtbl *)a1->lpVtbl;
    LODWORD(pv) = 0;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetAttributes)(a1, 0x20000000LL, &pv);
    if ( v10 >= 0 )
    {
      if ( ((unsigned int)pv & 0x20000000) == 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pszPath[v11] );
        PathCchRemoveExtension((PWSTR)pszPath, v11);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        49LL,
        (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
        (const char *)(unsigned int)v10);
    }
    IdentityItemName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
    v5 = IdentityItemName;
    if ( IdentityItemName < 0 )
    {
      v6 = 58LL;
      goto LABEL_24;
    }
  }
  v5 = 0;
LABEL_26:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v5;
}
