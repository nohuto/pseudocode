/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801DD1DC
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800AB4E8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801DA044 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18002EAA4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18002EAC8 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180036ACC (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180036B10 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039A14 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180039AB8 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180039B34 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800E6B7C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C138C (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801C2988 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801CF368 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CF5C8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801D1D08 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D3BA0 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D4580 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r15
  struct _ITEMIDLIST_ABSOLUTE *v3; // rdi
  char *v4; // rbx
  IUnknown *v5; // rdx
  int SearchOnAnyFolder; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[40]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)v15, (__int64)v2);
  v3 = v15[0];
  v4 = 0LL;
  pv = 0LL;
  if ( v15[0] )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((struct _ITEMIDLIST_ABSOLUTE *)((char *)v3 + 48), (char **)&pv);
    v4 = (char *)pv;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v16,
    (__int64)"DefViewSearchNavigate");
  v16[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v16,
    v4);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (IUnknown *)*((_QWORD *)this + 91);
  LODWORD(v12) = *((_DWORD *)this + 278);
  *(_OWORD *)&v14[1] = *((_OWORD *)this + 26);
  SearchOnAnyFolder = CDefView::_CreateSearchOnAnyFolder((__int64)this, v5, &v14[1], (__int64)&PKEY_Null, v12, v15);
  if ( SearchOnAnyFolder >= 0 )
  {
    SearchOnAnyFolder = CDefView::_AddTextFilterToLocation(this, (const ITEMIDLIST *)v15[0], (const ITEMIDLIST *)&pv);
    if ( SearchOnAnyFolder >= 0 )
    {
      v7 = CDefView::_BrowseToIDList((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 524544);
      *((_DWORD *)this + 218) = 1;
      SearchOnAnyFolder = v7;
      if ( v7 >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite(&v14[1], v3, v2);
        if ( FileExplorerTelemetry::IsEnabled(v8) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v9,
            (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithIDList_(v10, 0x25u, v14[1], (const ITEMIDLIST *)pv);
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v14[1]);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v15[0]);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v16,
    SearchOnAnyFolder);
  v16[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v3);
  return (unsigned int)SearchOnAnyFolder;
}
