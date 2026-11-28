/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18040B130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18004E1E0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180066CB8 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180066D34 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18040762C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180407AA8 (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x180407B9C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18040BFB0 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18040C0F0 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180556F2C (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // ebx
  __int64 v10; // rdx
  bool v11; // dl
  int v12; // eax
  unsigned __int64 v13; // r9
  __int16 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  int v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h]
  unsigned int v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v20; // [rsp+58h] [rbp-A8h]
  const char *v21; // [rsp+60h] [rbp-A0h]
  __int16 v22; // [rsp+68h] [rbp-98h]
  _QWORD v23[7]; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+A8h] [rbp-58h] BYREF
  struct DiagnosticsInfo v25; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v26[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v26);
  v16 = 0LL;
  v15 = 1;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v15,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v25);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v25);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 753LL;
LABEL_13:
    v13 = (unsigned int)Items;
    goto LABEL_14;
  }
  v24 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v25 + 24LL))(v25, &v24);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 755LL;
    goto LABEL_13;
  }
  v23[0] = this - 136;
  v23[3] = &v25;
  v23[1] = a4;
  v23[4] = &v24;
  v23[2] = a3;
  v23[6] = v26;
  *(_QWORD *)v19 = retaddr;
  v21 = "PositionSelectedItems DPIAware";
  v22 = 757;
  v23[5] = a2;
  v20 = "shell\\shell32\\listviewhost.cpp";
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v11);
  v12 = lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator()((__int64)v23);
  v9 = v12;
  if ( v12 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (__int64)v17,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v19);
  if ( *(_QWORD *)v17 )
    *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
  if ( v9 >= 0 )
  {
    Items = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v26);
    v9 = Items;
    if ( Items >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 831LL;
    goto LABEL_13;
  }
  v13 = (unsigned int)v9;
  v10 = 828LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v13);
LABEL_16:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v25);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v15);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((DesktopIconLayoutTelemetry::DesktopIconMoves *)v26);
  return (unsigned int)v9;
}
