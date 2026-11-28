/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180366220
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803ED010 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485964 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18026954C (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HVSIContainerForOffice@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180366D20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HVSIContainerForOffice@@@wil@@CAX_NW.c)
 */

char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  char v2; // si
  char v3; // bl
  int v4; // eax
  int v5; // edx
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // eax
  char v8; // di
  void **p_pv; // [rsp+50h] [rbp-9h]
  void *v11; // [rsp+58h] [rbp-1h] BYREF
  char v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh] BYREF
  int v14; // [rsp+6Ch] [rbp+13h] BYREF
  int v15; // [rsp+70h] [rbp+17h] BYREF
  int v16; // [rsp+74h] [rbp+1Bh]
  LPVOID pv; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int16 *v18; // [rsp+80h] [rbp+27h] BYREF
  LPVOID v19; // [rsp+88h] [rbp+2Fh] BYREF

  v16 = 0;
  v19 = 0LL;
  v2 = 0;
  v3 = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v19,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147909632LL, &v19) >= 0
    && ((int)ZoneCheckUrlExCacheW(v19, &v14, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v14) )
  {
    v3 = 0;
  }
  v18 = 0LL;
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v18,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(a1, &v18) >= 0 )
    {
      if ( v18 )
        v3 = 0;
    }
  }
  pv = 0LL;
  v16 = 0;
  wil::Feature<__WilFeatureTraits_Feature_HVSIContainerForOffice>::ReportUsageToService();
  v13 = 0;
  v4 = IsWDAGEnabledForEdge(&v13);
  v5 = v13;
  if ( v4 < 0 )
    v5 = 0;
  v13 = v5;
  if ( !v3
    || !v16 && !v5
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
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_pv,
      v11);
  if ( v8 )
  {
    v15 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(pv, &v15) )
    {
      wil::Feature<__WilFeatureTraits_Feature_HVSIContainerForOffice>::ReportUsageToService();
      if ( !v15 )
      {
        if ( v13 )
        {
          v14 = 1;
          if ( (int)IsFileTrustedEx(pv, &v14, 0LL, 0LL) >= 0 )
            v3 = v14 != 0 ? v3 : 0;
        }
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v18 )
    CoTaskMemFree(v18);
  if ( v19 )
    CoTaskMemFree(v19);
  return v3;
}
