/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180360B40
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803EDD60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804840B4 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802630F4 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSupportedByWDAG@@YA_NPEBGPEAW4_FileApplicationType@@@Z @ 0x180361498 (-IsFileSupportedByWDAG@@YA_NPEBGPEAW4_FileApplicationType@@@Z.c)
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 */

char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  char v2; // r15
  char v3; // bl
  char v4; // si
  char v5; // di
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // eax
  char v8; // r14
  void **p_pv; // [rsp+50h] [rbp-9h]
  void *v11; // [rsp+58h] [rbp-1h] BYREF
  char v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh] BYREF
  LPVOID pv; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+1Fh] BYREF
  LPVOID v16; // [rsp+80h] [rbp+27h] BYREF

  v13 = 0;
  v16 = 0LL;
  v2 = 0;
  v3 = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v16,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147909632LL, &v16) >= 0
    && ((int)ZoneCheckUrlExCacheW(v16, &v13, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v13) )
  {
    v3 = 0;
  }
  v15 = 0LL;
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v15,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(a1, &v15) >= 0 )
    {
      if ( v15 )
        v3 = 0;
    }
  }
  pv = 0LL;
  v13 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"AppHVSI", L"AllowAppHVSI", &v13) < 0 || (v4 = 1, (v13 & 2) == 0) )
    v4 = 0;
  v13 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"AppHVSI", L"AllowAppHVSI", &v13) < 0 || (v5 = 1, (v13 & 1) == 0) )
    v5 = 0;
  if ( !v3
    || !v4 && !v5
    || (v11 = 0LL,
        p_pv = &pv,
        lpVtbl = a1->lpVtbl,
        v12 = 1,
        v2 = 1,
        v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(
               a1,
               2147844096LL,
               &v11),
        v8 = 1,
        v7 < 0) )
  {
    v8 = 0;
  }
  if ( (v2 & 1) != 0 && v12 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      p_pv,
      v11);
  if ( v8 )
  {
    v13 = 99;
    if ( IsFileSupportedByWDAG((LPCWSTR)pv, (enum _FileApplicationType *)&v13) && (v4 && v13 || v5 && !v13) )
    {
      v13 = 1;
      if ( (int)IsFileTrusted(pv, &v13) >= 0 )
        v3 = v13 != 0 ? v3 : 0;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v15 )
    CoTaskMemFree(v15);
  if ( v16 )
    CoTaskMemFree(v16);
  return v3;
}
