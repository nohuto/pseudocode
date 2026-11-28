/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180399A7C
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180410A90 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804AC894 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180297558 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  char v2; // r14
  char v3; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v5; // eax
  int v6; // ecx
  struct IShellItemVtbl *lpVtbl; // rax
  char v8; // bl
  void **p_pv; // [rsp+58h] [rbp-9h]
  void *v11; // [rsp+60h] [rbp-1h] BYREF
  char v12; // [rsp+68h] [rbp+7h]
  int v13; // [rsp+70h] [rbp+Fh] BYREF
  int v14; // [rsp+74h] [rbp+13h] BYREF
  int v15; // [rsp+78h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+27h] BYREF
  LPVOID v18; // [rsp+90h] [rbp+2Fh] BYREF

  v2 = 0;
  v13 = 0;
  v3 = 1;
  v18 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v18,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a1, 2147909632LL, &v18) >= 0
    && ((int)ZoneCheckUrlExCacheW(v18, &v13, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v13) )
  {
    v3 = 0;
  }
  v17 = 0LL;
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v17,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(a1, &v17) >= 0 )
    {
      if ( v17 )
        v3 = 0;
    }
  }
  pv = 0LL;
  v14 = 0;
  v5 = IsWDAGEnabledForEdge(&v14);
  v6 = v14;
  if ( v5 < 0 )
    v6 = 0;
  v14 = v6;
  if ( !v3
    || !v6
    || (lpVtbl = a1->lpVtbl,
        p_pv = &pv,
        v11 = 0LL,
        v12 = 1,
        v2 = 1,
        v13 = 1,
        v8 = 1,
        ((int (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a1, 2147844096LL, &v11) < 0) )
  {
    v8 = 0;
  }
  if ( (v2 & 1) != 0 && v12 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_pv,
      v11);
  if ( v8 )
  {
    v15 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(pv, &v15) )
    {
      if ( !v15 )
      {
        if ( v14 )
        {
          v13 = 1;
          if ( (int)IsFileTrustedEx(pv, &v13, 0LL, 0LL) >= 0 )
            v3 = v13 != 0 ? v3 : 0;
        }
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v17 )
    CoTaskMemFree(v17);
  if ( v18 )
    CoTaskMemFree(v18);
  return v3;
}
